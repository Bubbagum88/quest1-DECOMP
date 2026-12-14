#!/bin/bash
# Decompile your own copy of the Quest 1 stock firmware (system.img, ext4).
# Output stays on your machine (default ./work/decomp-v50): Meta's decompiled
# code is never committed to this repository. Only our own write-ups,
# function indexes and the tracker go in the repo.
#
#   tools/decompile_firmware.sh system.img [out_dir]
#
# Needs: debugfs (e2fsprogs), readelf, xz, python3, Java 17+,
# jadx 1.5.1 and Ghidra 11.4.2 (set JADX and GHIDRA, or have them on PATH).
# The list of files comes from tools/decompile-list.txt (one /system path per line;
# a path ending in / is an app folder: its .apk is run through jadx).
set -euo pipefail
IMG=$1; OUT=${2:-work/decomp-v50}
HERE=$(cd "$(dirname "$0")" && pwd)
JADX=${JADX:-jadx}
GHIDRA=${GHIDRA:-$(dirname "$(command -v ghidraRun)")}
mkdir -p "$OUT/bins" "$OUT/java" "$OUT/native" "$OUT/syms" "$OUT/proj"
grep -vE '^\s*(#|$)' "$HERE/decompile-list.txt" | while read -r p; do
  n=$(echo "${p#/system/}" | sed 's|/$||; s|/|_|g')
  if [[ $p == */ ]]; then
    debugfs -R "rdump ${p%/} $OUT/bins" "$IMG" 2>/dev/null
    apk=$(ls "$OUT/bins/$(basename "$p")"/*.apk | head -1)
    [ -d "$OUT/java/$n" ] || "$JADX" -j 2 -q -d "$OUT/java/$n" "$apk" || true
  elif [[ $p == *.jar || $p == *.apk ]]; then
    debugfs -R "dump $p $OUT/bins/$n" "$IMG" 2>/dev/null
    [ -d "$OUT/java/$n" ] || "$JADX" -j 2 -q -d "$OUT/java/$n" "$OUT/bins/$n" || true
  else
    debugfs -R "dump $p $OUT/bins/$n" "$IMG" 2>/dev/null
    python3 -I "$HERE/mdi_symbols.py" "$OUT/bins/$n" "$OUT/syms/$n.tsv"
    [ -f "$OUT/native/$n/functions-index.tsv" ] && continue
    rm -rf "$OUT/proj/$n"; mkdir -p "$OUT/proj/$n"
    "$GHIDRA/support/analyzeHeadless" "$OUT/proj/$n" p -import "$OUT/bins/$n" \
      -scriptPath "$HERE/ghidra" -postScript FullDump.java "$OUT/syms/$n.tsv" "$OUT/native/$n" "$p" \
      -deleteProject > "$OUT/native/$n.log" 2>&1
  fi
done
echo "OK: $OUT"
