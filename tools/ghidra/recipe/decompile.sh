#!/bin/sh
# Decompile one Meta native library with the measured recipe (see
# research/tooling/ghidra-tooling-assessment.md).
# First run, once: python3 tools/ghidra/patch_ghidra.py <ghidra dir> (two class recovery crashes)
# usage: decompile.sh <ghidra dir> <lib.so> <out dir>
# Large arm64 libraries need: export MAXMEM=10G
# (launch.sh is used because support/analyzeHeadless hardcodes MAXMEM=2G)
set -eu
G=$1; LIB=$2; OUT=$3
HERE=$(cd "$(dirname "$0")" && pwd)
mkdir -p "$OUT"
PROJ=$(mktemp -d)
trap 'rm -rf "$PROJ"' EXIT
"$G/support/launch.sh" fg jdk Ghidra-Headless "${MAXMEM:-4G}" \
  "-XX:ParallelGCThreads=2 -XX:CICompilerCount=2 -Djava.awt.headless=true" \
  ghidra.app.util.headless.AnalyzeHeadless "$PROJ" p -import "$LIB" \
  -scriptPath "$HERE" \
  -preScript Unwrap.java \
  -preScript SetParamID.java \
  -postScript MarkGcc.java \
  -postScript RecoverClassesFromRTTIScript.java \
  -postScript NameFromAsserts.java \
  -postScript DecompAll.java "$OUT" "$(basename "$LIB")" \
  -deleteProject
