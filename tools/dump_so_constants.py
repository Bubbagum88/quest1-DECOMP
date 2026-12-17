#!/usr/bin/env python3
"""Dump the values at Ghidra DAT_ addresses from an ELF shared library.

The decompiles in this repo show read-only constants as DAT_<address>
without their values. This prints each address's bytes as u32, float and
double, so the numbers can be added to the specs.

    python dump_so_constants.py libguardian.so addresses.txt > constants.tsv

The image base is found by locating a known string (--anchor, default the
first Guardian symbol string at 0x13510d in Ghidra's numbering); it falls
back to 0x100000 (Ghidra's default for shared objects), then 0.
Standard library only.
"""
import struct
import sys
import argparse


def load_segments(data):
    if data[:4] != b"\x7fELF" or data[4] != 2:
        sys.exit("not a 64-bit ELF file")
    phoff, = struct.unpack_from("<Q", data, 0x20)
    phentsize, phnum = struct.unpack_from("<HH", data, 0x36)
    segs = []
    for i in range(phnum):
        off = phoff + i * phentsize
        p_type, _flags, p_offset, p_vaddr, _paddr, p_filesz = struct.unpack_from("<IIQQQQ", data, off)
        if p_type == 1:  # PT_LOAD
            segs.append((p_vaddr, p_offset, p_filesz))
    return segs


def read_at(data, segs, vaddr, n):
    for v, o, sz in segs:
        if v <= vaddr and vaddr + n <= v + sz:
            return data[o + vaddr - v:o + vaddr - v + n]
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("so")
    ap.add_argument("addresses")
    ap.add_argument("--anchor", default="13510d:_ZN3OVR8Guardian12GuardianData14SetPolygonData")
    a = ap.parse_args()
    data = open(a.so, "rb").read()
    segs = load_segments(data)
    anchor_addr, anchor_text = a.anchor.split(":", 1)
    anchor_addr = int(anchor_addr, 16)
    base = None
    for cand in (0x100000, 0):
        b = read_at(data, segs, anchor_addr - cand, len(anchor_text))
        if b == anchor_text.encode():
            base = cand
            break
    if base is None:
        found = data.find(anchor_text.encode())
        sys.exit("anchor string not found at the expected place (file offset %#x); wrong library?" % found)
    print("# image base %#x" % base)
    print("address\tu32\tfloat\tdouble")
    for line in open(a.addresses):
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        addr = int(line, 16)
        b = read_at(data, segs, addr - base, 8)
        if b is None:
            b4 = read_at(data, segs, addr - base, 4)
            if b4 is None:
                print("%08x\t(not in a loaded segment: .bss or out of range)" % addr)
                continue
            b = b4 + b"\0\0\0\0"
        u32, = struct.unpack_from("<I", b)
        f, = struct.unpack_from("<f", b)
        d, = struct.unpack_from("<d", b)
        print("%08x\t%08x\t%.9g\t%.17g" % (addr, u32, f, d))


if __name__ == "__main__":
    main()
