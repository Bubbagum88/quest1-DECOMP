#!/usr/bin/env bash
# Compile a matching-candidate .cpp with the exact NDK r20b toolchain and the
# linker/compiler flags read from the target VrShell libraries.
#
# Usage:
#   NDK=/path/to/android-ndk-r20b tools/match/build_candidate.sh <src.cpp> [out_dir] [opt]
#
# opt defaults to Oz (the tiny .text + --gc-sections on the originals points at
# a size-optimised build). Produces <out_dir>/<name>.o (relocatable, for
# object-level matching) and prints the disassembly of its .text.
set -euo pipefail

SRC="${1:?need a .cpp}"
OUT="${2:-/tmp/match-out}"
OPT="${3:-Oz}"
NDK="${NDK:?set NDK to the android-ndk-r20b root}"

BIN="$NDK/toolchains/llvm/prebuilt/linux-x86_64/bin"
CXX="$BIN/armv7a-linux-androideabi24-clang++"
OBJDUMP="$BIN/arm-linux-androideabi-objdump"

mkdir -p "$OUT"
name="$(basename "${SRC%.*}")"
obj="$OUT/$name.o"

# Flags chosen to mirror the shipped objects:
#   -target armv7a...24  : armeabi-v7a, API 24 (from .note.android.ident)
#   -std=c++14           : NDK r20 default dialect for Meta-era code
#   -f(function|data)-sections : one section per symbol, matches --gc-sections output
#   -fno-exceptions? NO  : the target has _Unwind_Resume/__gxx_personality -> EH is ON
#   -fno-rtti? NO        : the target emits a vtable+typeinfo -> RTTI on
#   -fvisibility=hidden  : only the JNI symbol is exported in the original
#   -fPIC                : shared-object code
#   -O$OPT               : size vs speed (iterate: Oz, O2, O3, Os)
"$CXX" \
  --target=armv7a-linux-androideabi24 \
  -mthumb \
  -std=c++14 \
  -fPIC \
  -"$OPT" \
  -ffunction-sections -fdata-sections \
  -fvisibility=hidden \
  -fomit-frame-pointer \
  -c "$SRC" -o "$obj"

echo "### built: $obj  (opt=$OPT)"
echo "### .text disassembly:"
"$OBJDUMP" -dr "$obj" | sed -n '/Disassembly/,$p'
