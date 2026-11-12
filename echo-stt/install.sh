#!/usr/bin/env bash
# Installs or updates echo-stt on the N5050 (Arch). Run from the unpacked release folder:
#   sudo ./install.sh                     # Moonshine base (default)
#   sudo MOONSHINE=tiny ./install.sh      # Moonshine tiny: faster, a bit less accurate
#   sudo ENGINE=whisper ./install.sh      # back to whisper.cpp (base.en)
# Safe to run again: it updates the files and restarts the services.
set -euo pipefail

ENGINE="${ENGINE:-moonshine}"
MOONSHINE="${MOONSHINE:-base}"
MODEL="${MODEL:-base.en}"            # whisper model, used when ENGINE=whisper
LANGUAGE="${LANGUAGE:-en}"
THREADS="${THREADS:-2}"
HERE="$(cd "$(dirname "$0")" && pwd)"
DEST=/opt/echo-stt
MOONSHINE_DIR="moonshine-$MOONSHINE-en"
MOONSHINE_URL="https://github.com/k2-fsa/sherpa-onnx/releases/download/asr-models/sherpa-onnx-moonshine-$MOONSHINE-en-quantized-2026-02-27.tar.bz2"

if [ "$(id -u)" -ne 0 ]; then echo "Run with sudo."; exit 1; fi
case "$ENGINE" in moonshine|whisper) ;; *) echo "ENGINE must be moonshine or whisper"; exit 1;; esac
case "$MOONSHINE" in base|tiny) ;; *) echo "MOONSHINE must be base or tiny"; exit 1;; esac

echo "== CPU check"
grep -qw avx /proc/cpuinfo || { echo "This CPU has no AVX; this build needs it."; exit 1; }

echo "== User and folders"
id echo-stt >/dev/null 2>&1 || useradd --system --no-create-home --shell /usr/bin/nologin echo-stt
install -d "$DEST/bin" "$DEST/models" "$DEST/wheels"
install -m 755 "$HERE/whisper-server" "$HERE/whisper-cli" "$DEST/bin/"
install -m 644 "$HERE/bridge.py" "$HERE/test_client.py" "$HERE/jfk.wav" "$DEST/"
rm -f "$DEST"/wheels/*.whl
install -m 644 "$HERE"/wheels/*.whl "$DEST/wheels/"

echo "== Python environment"
command -v python3 >/dev/null || pacman -S --needed --noconfirm python
PYVER="$(python3 -c 'import sys;print(f"{sys.version_info[0]}{sys.version_info[1]}")')"
if ! ls "$DEST"/wheels/sherpa_onnx_core-*-cp"$PYVER"-*.whl >/dev/null 2>&1 \
   && ! ls "$DEST"/wheels/sherpa_onnx-*-cp"$PYVER"-*.whl >/dev/null 2>&1; then
  echo "   This package has no sherpa-onnx wheel for Python $PYVER:"; ls "$DEST/wheels"
  echo "   Rebuild it for this Python (PYTHON_VERSION in the workflow) or use ENGINE=whisper."
  [ "$ENGINE" = moonshine ] && exit 1
fi
# A Python upgrade leaves the old venv pointing at a missing interpreter: rebuild it then.
if ! "$DEST/venv/bin/python" -c 'import sys; sys.exit(0)' 2>/dev/null \
   || [ "$("$DEST/venv/bin/python" -c 'import sys;print(f"{sys.version_info[0]}{sys.version_info[1]}")')" != "$PYVER" ]; then
  rm -rf "$DEST/venv"
  python3 -m venv "$DEST/venv"
fi
"$DEST/venv/bin/pip" install --quiet --no-index --find-links "$DEST/wheels" --upgrade wyoming
if [ "$ENGINE" = moonshine ]; then
  "$DEST/venv/bin/pip" install --quiet --no-index --find-links "$DEST/wheels" --upgrade sherpa-onnx
  echo "== Checking sherpa-onnx loads on this CPU (a crash here = wrong build)"
  "$DEST/venv/bin/python" -c 'import sherpa_onnx; print("   sherpa-onnx", getattr(sherpa_onnx, "__version__", "?"), "OK")'
fi

if [ "$ENGINE" = moonshine ]; then
  echo "== Model $MOONSHINE_DIR"
  if [ ! -s "$DEST/models/$MOONSHINE_DIR/encoder_model.ort" ]; then
    tmp="$(mktemp -d)"
    curl -fL --retry 3 -o "$tmp/model.tar.bz2" "$MOONSHINE_URL"
    tar -xjf "$tmp/model.tar.bz2" -C "$tmp"
    rm -rf "$DEST/models/$MOONSHINE_DIR"
    mv "$tmp"/sherpa-onnx-moonshine-*/ "$DEST/models/$MOONSHINE_DIR"
    rm -rf "$tmp"
  fi
else
  echo "== Model ggml-$MODEL.bin"
  if [ ! -s "$DEST/models/ggml-$MODEL.bin" ]; then
    curl -fL --retry 3 -o "$DEST/models/ggml-$MODEL.bin.part" \
      "https://huggingface.co/ggerganov/whisper.cpp/resolve/main/ggml-$MODEL.bin"
    mv "$DEST/models/ggml-$MODEL.bin.part" "$DEST/models/ggml-$MODEL.bin"
  fi
fi
chown -R echo-stt:echo-stt "$DEST"

echo "== Services"
printf 'ENGINE=%s\nMOONSHINE_DIR=%s\nMODEL=%s\nLANGUAGE=%s\nTHREADS=%s\n' \
  "$ENGINE" "$DEST/models/$MOONSHINE_DIR" "$MODEL" "$LANGUAGE" "$THREADS" > /etc/echo-stt.conf
install -m 644 "$HERE"/systemd/echo-stt-*.service /etc/systemd/system/
systemctl daemon-reload
if [ "$ENGINE" = whisper ]; then
  systemctl enable echo-stt-whisper.service
  systemctl restart echo-stt-whisper.service
else
  # Not needed with Moonshine; stopping it frees its memory.
  systemctl disable --now echo-stt-whisper.service 2>/dev/null || true
fi
systemctl enable echo-stt-bridge.service
systemctl restart echo-stt-bridge.service

echo "== Waiting for the bridge to load the model"
for i in $(seq 1 60); do
  (exec 3<>/dev/tcp/127.0.0.1/10300) 2>/dev/null && break
  sleep 1
done

echo "== Test: transcribing jfk.wav through the bridge"
sudo -u echo-stt "$DEST/venv/bin/python" "$DEST/test_client.py" "$DEST/jfk.wav" || {
  echo "   Test failed. Logs:"; journalctl -u echo-stt-bridge -n 30 --no-pager; exit 1; }

echo
echo "Done ($ENGINE). Home Assistant keeps using the same Wyoming entry (192.168.122.1:10300);"
echo "if it still names the old engine, reload the Wyoming integration."
echo "Logs: journalctl -u echo-stt-bridge -f"
