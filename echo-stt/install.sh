#!/usr/bin/env bash
# Installs or updates echo-stt on the N5050 (Arch). Run from the unpacked release folder:
#   sudo ./install.sh                     # Parakeet TDT-CTC 110M (default): fast, ~300-400 MB
#   sudo ENGINE=parakeet ./install.sh     # Parakeet TDT 0.6B v3: most accurate, ~1 GB, slower
# Safe to run again: it updates the files and restarts the service.
set -euo pipefail

ENGINE="${ENGINE:-parakeet110m}"
LANGUAGE="${LANGUAGE:-en}"
THREADS="${THREADS:-2}"
HERE="$(cd "$(dirname "$0")" && pwd)"
DEST=/opt/echo-stt
ASR=https://github.com/k2-fsa/sherpa-onnx/releases/download/asr-models
P110_DIR=parakeet-110m
P110_URL="$ASR/sherpa-onnx-nemo-parakeet_tdt_ctc_110m-en-36000-int8.tar.bz2"
PARAKEET_DIR=parakeet-v3
PARAKEET_URL="$ASR/sherpa-onnx-nemo-parakeet-tdt-0.6b-v3-int8.tar.bz2"

if [ "$(id -u)" -ne 0 ]; then echo "Run with sudo."; exit 1; fi
case "$ENGINE" in parakeet110m|parakeet) ;; *) echo "ENGINE must be parakeet110m or parakeet"; exit 1;; esac

echo "== CPU check"
grep -qw avx /proc/cpuinfo || { echo "This CPU has no AVX; this build needs it."; exit 1; }

echo "== Earlier versions"
# whisper.cpp's server (echo-stt v1-v3) and Moonshine are no longer used: stop and remove them.
if [ -f /etc/systemd/system/echo-stt-whisper.service ]; then
  systemctl disable --now echo-stt-whisper.service 2>/dev/null || true
  rm -f /etc/systemd/system/echo-stt-whisper.service
fi
rm -rf "$DEST/bin" "$DEST/models/moonshine-base-en" "$DEST/models/moonshine-tiny-en"
rm -f "$DEST"/models/ggml-*.bin

echo "== User and folders"
id echo-stt >/dev/null 2>&1 || useradd --system --no-create-home --shell /usr/bin/nologin echo-stt
install -d "$DEST/models" "$DEST/wheels"
install -m 644 "$HERE/bridge.py" "$HERE/test_client.py" "$HERE/jfk.wav" "$DEST/"
rm -f "$DEST"/wheels/*.whl
install -m 644 "$HERE"/wheels/*.whl "$DEST/wheels/"

echo "== Python environment"
command -v python3 >/dev/null || pacman -S --needed --noconfirm python
PYVER="$(python3 -c 'import sys;print(f"{sys.version_info[0]}{sys.version_info[1]}")')"
if ! ls "$DEST"/wheels/sherpa_onnx-*-cp"$PYVER"-*.whl >/dev/null 2>&1; then
  echo "   This package has no sherpa-onnx wheel for Python $PYVER:"; ls "$DEST/wheels"
  echo "   Rebuild it with PYTHON_VERSION set to this Python in the workflow."
  exit 1
fi
# A Python upgrade leaves the old venv pointing at a missing interpreter: rebuild it then.
if ! "$DEST/venv/bin/python" -c 'import sys' 2>/dev/null \
   || [ "$("$DEST/venv/bin/python" -c 'import sys;print(f"{sys.version_info[0]}{sys.version_info[1]}")')" != "$PYVER" ]; then
  rm -rf "$DEST/venv"
  python3 -m venv "$DEST/venv"
fi
"$DEST/venv/bin/pip" install --quiet --no-index --find-links "$DEST/wheels" --upgrade wyoming sherpa-onnx
echo "== Checking sherpa-onnx loads on this CPU (a crash here = wrong build)"
"$DEST/venv/bin/python" -c 'import sherpa_onnx; print("   sherpa-onnx", getattr(sherpa_onnx, "__version__", "?"), "OK")'

fetch_model() {   # url, folder name under models/, a file that must be inside
  if [ ! -s "$DEST/models/$2/$3" ]; then
    tmp="$(mktemp -d)"
    curl -fL --retry 3 -o "$tmp/model.tar.bz2" "$1"
    echo "   unpacking (can take a few minutes on this CPU)"
    tar -xjf "$tmp/model.tar.bz2" -C "$tmp"
    rm -rf "$DEST/models/$2"
    src="$(ls -d "$tmp"/sherpa-onnx-*/ "$tmp"/*/sherpa-onnx-*/ 2>/dev/null | head -1 || true)"
    [ -n "$src" ] || { echo "   unexpected archive layout"; ls -R "$tmp" | head; exit 1; }
    mv "$src" "$DEST/models/$2"
    rm -rf "$tmp"
  fi
}
avail_mb=$(awk '/MemAvailable/ {print int($2/1024)}' /proc/meminfo)
if [ "$ENGINE" = parakeet ]; then
  echo "== Memory check (Parakeet 0.6B needs about 1 GB free): ${avail_mb} MB available"
  if [ "$avail_mb" -lt 1100 ] && [ "${FORCE:-0}" != 1 ]; then
    echo "   Not enough free memory. Free some up, or run with FORCE=1 to try anyway."
    exit 1
  fi
  echo "== Model $PARAKEET_DIR (about 460 MB download)"
  fetch_model "$PARAKEET_URL" "$PARAKEET_DIR" encoder.int8.onnx
else
  echo "== Memory: ${avail_mb} MB available (Parakeet 110M needs about 400 MB)"
  echo "== Model $P110_DIR (about 100 MB download)"
  fetch_model "$P110_URL" "$P110_DIR" tokens.txt
fi
chown -R echo-stt:echo-stt "$DEST"

echo "== Service"
printf 'ENGINE=%s\nPARAKEET_DIR=%s\nP110_DIR=%s\nLANGUAGE=%s\nTHREADS=%s\n' \
  "$ENGINE" "$DEST/models/$PARAKEET_DIR" "$DEST/models/$P110_DIR" "$LANGUAGE" "$THREADS" > /etc/echo-stt.conf
install -m 644 "$HERE/systemd/echo-stt-bridge.service" /etc/systemd/system/
systemctl daemon-reload
systemctl enable echo-stt-bridge.service
systemctl restart echo-stt-bridge.service

echo "== Waiting for the bridge to load the model"
for i in $(seq 1 120); do
  (exec 3<>/dev/tcp/127.0.0.1/10300) 2>/dev/null && break
  sleep 1
done

echo "== Test: transcribing jfk.wav through the bridge"
sudo -u echo-stt "$DEST/venv/bin/python" "$DEST/test_client.py" "$DEST/jfk.wav" || {
  echo "   Test failed. Logs:"; journalctl -u echo-stt-bridge -n 30 --no-pager; exit 1; }

echo
echo "Done ($ENGINE). Home Assistant keeps using the same Wyoming entry (192.168.122.1:10300);"
echo "if it still names the old engine, reload the Wyoming integration."
echo "Text fixes: /etc/echo-stt-fixes.txt   Logs: journalctl -u echo-stt-bridge -f"
