#!/bin/sh
# Decompile one Meta native library with the measured recipe (see
# research/tooling/ghidra-tooling-assessment.md).
# usage: decompile.sh <ghidra dir> <lib.so> <out dir>
# Large arm64 libraries need: export MAXMEM=10G
set -eu
G=$1; LIB=$2; OUT=$3
HERE=$(cd "$(dirname "$0")" && pwd)
mkdir -p "$OUT"
PROJ=$(mktemp -d)
trap 'rm -rf "$PROJ"' EXIT
"$G/support/analyzeHeadless" "$PROJ" p -import "$LIB" \
  -scriptPath "$HERE;$HERE/.." \
  -preScript Unwrap.java \
  -preScript SetParamID.java \
  -postScript MarkGcc.java \
  -postScript RecoverClassesFromRTTIScript.java \
  -postScript NameFromAsserts.java \
  -postScript DecompAll.java "$OUT" "$(basename "$LIB")" \
  -deleteProject
