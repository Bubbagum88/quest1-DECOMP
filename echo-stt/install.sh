#!/usr/bin/env bash
# Installs echo-stt on the N5050 (Arch). Run from the unpacked release folder:
#   sudo ./install.sh            # base.en model (default)
#   sudo MODEL=tiny.en ./install.sh
# Safe to run again: it updates the files and restarts the services.
set -euo pipefail

MODEL="${MODEL:-base.en}"
LANGUAGE="${LANGUAGE:-en}"
THREADS="${THREADS:-2}"
HERE="$(cd "$(dirname "$0")" && pwd)"
DEST=/opt/echo-stt

if [ "$(id -u)" -ne 0 ]; then echo "Run with sudo."; exit 1; fi

echo "== CPU check"
grep -qw avx /proc/cpuinfo || { echo "This CPU has no AVX; this build needs it."; exit 1; }

echo "== User and folders"
id echo-stt >/dev/null 2>&1 || useradd --system --no-create-home --shell /usr/bin/nologin echo-stt
install -d "$DEST/bin" "$DEST/models" "$DEST/wheels"
install -m 755 "$HERE/whisper-server" "$HERE/whisper-cli" "$DEST/bin/"
install -m 644 "$HERE/bridge.py" "$DEST/bridge.py"
install -m 644 "$HERE"/wheels/*.whl "$DEST/wheels/"

echo "== Python environment"
command -v python3 >/dev/null || pacman -S --needed --noconfirm python
[ -x "$DEST/venv/bin/python" ] || python3 -m venv "$DEST/venv"
"$DEST/venv/bin/pip" install --quiet --no-index --upgrade "$DEST"/wheels/*.whl

echo "== Model ggml-$MODEL.bin"
if [ ! -s "$DEST/models/ggml-$MODEL.bin" ]; then
  curl -fL --retry 3 -o "$DEST/models/ggml-$MODEL.bin.part" \
    "https://huggingface.co/ggerganov/whisper.cpp/resolve/main/ggml-$MODEL.bin"
  mv "$DEST/models/ggml-$MODEL.bin.part" "$DEST/models/ggml-$MODEL.bin"
fi
chown -R echo-stt:echo-stt "$DEST"

echo "== Quick test (whisper-cli on silence; a crash here means the CPU build is wrong)"
python3 -c "import wave;w=wave.open('/tmp/echo-stt-test.wav','wb');w.setnchannels(1);w.setsampwidth(2);w.setframerate(16000);w.writeframes(b'\0\0'*16000);w.close()"
"$DEST/bin/whisper-cli" -m "$DEST/models/ggml-$MODEL.bin" -t "$THREADS" -nt -np -f /tmp/echo-stt-test.wav >/dev/null
echo "   whisper-cli ran fine on this CPU"

echo "== Services"
printf 'MODEL=%s\nLANGUAGE=%s\nTHREADS=%s\n' "$MODEL" "$LANGUAGE" "$THREADS" > /etc/echo-stt.conf
install -m 644 "$HERE"/systemd/*.service /etc/systemd/system/
systemctl daemon-reload
systemctl enable echo-stt-whisper.service echo-stt-bridge.service
systemctl restart echo-stt-whisper.service echo-stt-bridge.service
sleep 4
systemctl --no-pager --lines=5 status echo-stt-whisper.service echo-stt-bridge.service || true

echo
echo "Done. In Home Assistant: Settings > Devices & services > Add integration >"
echo "Wyoming Protocol, host 192.168.122.1, port 10300."
echo "Logs: journalctl -u echo-stt-bridge -f"
