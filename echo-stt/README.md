# echo-stt

Speech to text for the rooted Echo Dot (hassmic, ESPHome satellite), running
on the N5050 laptop next to the Home Assistant VM.

## Why

Home Assistant's Whisper app crashes on the N5050 with signal 4 (illegal
instruction): its engines are built for AVX2/FMA, and the i3-2330M (Sandy
Bridge) only has AVX. This is [whisper.cpp](https://github.com/ggml-org/whisper.cpp),
the same engine Slopitect runs on the Quest, compiled with AVX2, FMA, F16C,
BMI2 and AVX-512 switched off.

## How it fits together

```
Echo --ESPHome--> HA VM (192.168.122.93) --Wyoming, TCP 10300--> bridge.py (laptop)
                                                                   | HTTP 127.0.0.1:8910
                                                                 whisper-server (model kept loaded)
```

- `whisper-server`: whisper.cpp's HTTP server. Only listens on 127.0.0.1.
- `bridge.py`: Wyoming server for Home Assistant. Collects the audio, sends
  it to whisper-server as one WAV, returns the text.
- Port 10300 is reachable from the VM (ufw allows `virbr0`) and not from Wi-Fi
  (ufw's default deny).

## Build

GitHub Actions (`.github/workflows/echo-stt.yml`) builds on every push that
touches `echo-stt/`, then:

1. fails if the binaries contain any FMA, F16C, BMI or AVX2/AVX-512
   instructions (objdump);
2. runs whisper-cli and whisper-server + bridge under `qemu-x86_64 -cpu
   SandyBridge`, the N5050's CPU, and checks the transcript of `jfk.wav`.

Artifact: `echo-stt-N` with `echo-stt-N.tar.gz`.

## Install on the N5050

Copy the tarball over (from the PC: `scp echo-stt-N.tar.gz isaac@192.168.1.222:~`), then on the laptop:

```bash
tar xzf echo-stt-*.tar.gz && cd echo-stt
sudo ./install.sh                  # model base.en (default)
# sudo MODEL=tiny.en ./install.sh  # faster, less accurate
```

It creates an `echo-stt` system user, puts everything in `/opt/echo-stt`,
downloads the model, runs a crash test on the CPU, and enables
`echo-stt-whisper` and `echo-stt-bridge` at boot. Settings live in
`/etc/echo-stt.conf` (`MODEL`, `LANGUAGE`, `THREADS`). Run it again to update.

Test it on the laptop (no Home Assistant needed):

```bash
/opt/echo-stt/venv/bin/python test_client.py jfk.wav
```

## Home Assistant

1. Settings > Devices & services > Add integration > Wyoming Protocol:
   host `192.168.122.1` (the laptop as the VM sees it), port `10300`.
2. Settings > Voice assistants > the assistant > Speech-to-text: whisper.cpp.

## Logs

```bash
journalctl -u echo-stt-bridge -f     # each request: seconds of audio -> seconds taken: text
journalctl -u echo-stt-whisper -f
```

## Undo

```bash
sudo systemctl disable --now echo-stt-bridge echo-stt-whisper
sudo rm -rf /opt/echo-stt /etc/echo-stt.conf /etc/systemd/system/echo-stt-*.service
sudo userdel echo-stt
```
