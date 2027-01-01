#!/bin/sh
# Build the known-answer test library (stripped and unstripped) and the named libc++
# reference used to score FunctionID, BSim and BinDiff.
# usage: make_testbuild.sh <android-ndk-r20b dir> <out dir>
set -eu
NDK=$1; OUT=$2
HERE=$(cd "$(dirname "$0")" && pwd)
T=$NDK/toolchains/llvm/prebuilt/linux-x86_64/bin
S=$NDK/sources/cxx-stl/llvm-libc++/libs/armeabi-v7a
mkdir -p "$OUT"
"$T/armv7a-linux-androideabi24-clang++" -mthumb -O2 -fPIC -shared -ffunction-sections \
  -fdata-sections -fvisibility=hidden -static-libstdc++ -Wl,--gc-sections \
  -Wl,--exclude-libs,ALL "$HERE/testbuild.cpp" -o "$OUT/libgt_full.so"
"$T/arm-linux-androideabi-strip" --strip-all -o "$OUT/libgt.so" "$OUT/libgt_full.so"
"$T/armv7a-linux-androideabi24-clang++" -mthumb -shared -fPIC -nostdlib++ \
  -Wl,--whole-archive "$S/libc++_static.a" "$S/libc++abi.a" -Wl,--no-whole-archive \
  "$S/libunwind.a" -lm -ldl -o "$OUT/libcxxref_dwarf.so"
# BinExport cannot export the DWARF stack variables, so keep symbols only.
"$T/arm-linux-androideabi-strip" --strip-debug -o "$OUT/libcxxref.so" "$OUT/libcxxref_dwarf.so"
"$T/arm-linux-androideabi-nm" -C --defined-only "$OUT/libgt_full.so" > "$OUT/gt.nm.txt"
