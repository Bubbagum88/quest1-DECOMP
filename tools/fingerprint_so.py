#!/usr/bin/env python3
"""Toolchain fingerprint for a stripped Android ELF shared object.

Reads the build metadata an Android .so carries even when stripped, so we can
tell which NDK / Clang built it and which linker settings were used. This is
the first input to any byte-for-byte ("matching") rebuild: you cannot match
bytes without first matching the compiler.

What it reports, all from public ELF structures (no Meta source involved):
  * .note.android.ident  -> target API level, NDK version, NDK build number
  * .note.gnu.build-id    -> the build-id hash
  * ELF header flags      -> EABI version, soft/hard-float ABI
  * .ARM.attributes       -> CPU arch / FP model the object actually needs
  * .comment              -> compiler version string, if not stripped
  * DT_FLAGS / DT_FLAGS_1 -> SYMBOLIC, BIND_NOW (link-time settings)
  * DT_NEEDED / DT_SONAME
  * dynamic symbols       -> exported FUNC count, and a summary of the
                            undefined imports (the __wrap_* ones reveal
                            Meta's allocator-interposition --wrap flags)

Usage:
    python3 tools/fingerprint_so.py <path-to.so> [<path-to.so> ...]
    python3 tools/fingerprint_so.py --apk <app.apk>   # fingerprints every lib/*/*.so

Requires `readelf` (binutils or llvm) on PATH. No third-party Python deps.
This script never reads or writes anything under the current directory's
imports path concerns; run it with -I if you pass untrusted inputs:
    python3 -I tools/fingerprint_so.py <file>
"""

import argparse
import re
import shutil
import subprocess
import sys
import tempfile
import zipfile
from pathlib import Path

READELF = shutil.which("readelf") or shutil.which("llvm-readelf")


def _run(args):
    return subprocess.run(
        [READELF, *args], capture_output=True, text=True, check=False
    ).stdout


def android_ident(path):
    """Decode .note.android.ident: (api_level:int, ndk_version:str, ndk_build:str)."""
    out = _run(["-x", ".note.android.ident", str(path)])
    hexbytes = bytearray()
    for line in out.splitlines():
        m = re.match(r"\s*0x[0-9a-f]+\s+((?:[0-9a-f]{8}\s+){1,4})", line)
        if m:
            for word in m.group(1).split():
                # readelf -x prints the raw bytes in file order (verified
                # against the ASCII column), so take them as-is.
                hexbytes += bytes.fromhex(word)
    if not hexbytes:
        return None
    # Note layout: namesz(4) descsz(4) type(4) name("Android\0" padded to 8)
    # desc: int32 api_level; char ndk_version[64]; char ndk_build_number[64]
    try:
        name_end = hexbytes.index(b"Android\0")
        desc = bytes(hexbytes[name_end + 8:])
        api = int.from_bytes(desc[0:4], "little")
        ndk_ver = desc[4:68].split(b"\0", 1)[0].decode("ascii", "replace")
        ndk_build = desc[68:132].split(b"\0", 1)[0].decode("ascii", "replace")
        return api, ndk_ver, ndk_build
    except (ValueError, IndexError):
        return None


def build_id(path):
    out = _run(["-n", str(path)])
    m = re.search(r"Build ID:\s*([0-9a-f]+)", out)
    return m.group(1) if m else None


def header_flags(path):
    out = _run(["-h", str(path)])
    m = re.search(r"Flags:\s*(.+)", out)
    return m.group(1).strip() if m else None


def arm_attrs(path):
    out = _run(["-A", str(path)])
    wanted = ("Tag_CPU_name", "Tag_CPU_arch", "Tag_ARM_ISA_use",
              "Tag_THUMB_ISA_use", "Tag_ABI_VFP_args", "Tag_ABI_FP_number_model")
    return [ln.strip() for ln in out.splitlines()
            if any(w in ln for w in wanted)]


def comment(path):
    out = _run(["-p", ".comment", str(path)]).strip()
    strings = re.findall(r"\]\s+(.*)", out)
    return [s for s in strings if s.strip()]


def dynamic(path):
    out = _run(["-d", str(path)])
    needed = re.findall(r"\(NEEDED\).*\[(.+?)\]", out)
    soname = re.search(r"\(SONAME\).*\[(.+?)\]", out)
    flags = re.findall(r"\(FLAGS(?:_1)?\)\s*(?:Flags:)?\s*(.+)", out)
    return needed, (soname.group(1) if soname else None), [f.strip() for f in flags]


def symbols(path):
    out = _run(["--dyn-syms", "-W", str(path)])
    exported, undef = [], []
    for ln in out.splitlines():
        parts = ln.split()
        if len(parts) < 8 or parts[3] != "FUNC":
            continue
        name = parts[7]
        if parts[6] == "UND":
            undef.append(name)
        else:
            exported.append(name)
    return exported, undef


def fingerprint(path):
    path = Path(path)
    print(f"\n########## {path.name}")
    ident = android_ident(path)
    if ident:
        api, ver, build = ident
        print(f"  NDK ident      : API {api}  |  NDK {ver}  |  build {build}")
    else:
        print("  NDK ident      : (.note.android.ident absent)")
    print(f"  build-id       : {build_id(path)}")
    print(f"  ELF flags      : {header_flags(path)}")
    for a in arm_attrs(path):
        print(f"  {a}")
    c = comment(path)
    print(f"  .comment       : {c if c else '(stripped)'}")
    needed, soname, flags = dynamic(path)
    print(f"  SONAME         : {soname}")
    print(f"  NEEDED         : {', '.join(needed)}")
    print(f"  dyn FLAGS      : {', '.join(flags) if flags else '(none)'}")
    exported, undef = symbols(path)
    print(f"  exported FUNC  : {len(exported)}")
    for e in exported[:12]:
        print(f"      + {e}")
    if len(exported) > 12:
        print(f"      + ... (+{len(exported) - 12} more)")
    wraps = sorted(u for u in undef if u.startswith("__wrap_"))
    print(f"  undef FUNC     : {len(undef)}  (of which {len(wraps)} __wrap_* allocator interposers)")
    for w in wraps:
        print(f"      ~ {w}")


def main(argv=None):
    if READELF is None:
        sys.exit("error: need `readelf` (binutils) or `llvm-readelf` on PATH")
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("inputs", nargs="+", help=".so files, or an .apk with --apk")
    ap.add_argument("--apk", action="store_true",
                    help="treat inputs as APKs and fingerprint every lib/*/*.so inside")
    args = ap.parse_args(argv)

    if args.apk:
        for apk in args.inputs:
            with zipfile.ZipFile(apk) as z:
                sos = [n for n in z.namelist()
                       if n.startswith("lib/") and n.endswith(".so")]
                with tempfile.TemporaryDirectory() as td:
                    for n in sorted(sos):
                        dest = Path(td) / Path(n).name
                        dest.write_bytes(z.read(n))
                        fingerprint(dest)
    else:
        for p in args.inputs:
            fingerprint(p)


if __name__ == "__main__":
    main()
