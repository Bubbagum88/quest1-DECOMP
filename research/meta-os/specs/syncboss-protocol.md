# SyncBoss MCU protocol (Quest 1), clean-room spec

Read from: our private Ghidra pass of `/vendor/lib64/libsyncboss.so` (firmware
49845030443200410, MiniDebugInfo gives 386 local function names), plus Meta's
GPL kernel (facebookincubator/oculus-linux-kernel, branch
oculus-quest-kernel-master, `drivers/staging/oculus/mcu/syncboss`).
No decompiled code is in this repo. Identifiers below (command numbers,
props, env vars) are carried as-is for interop.

Marking: **read** = seen in the binary or kernel source. **inferred** = our
reading of how pieces fit, not seen directly.

## Who talks to whom

The SyncBoss is a microcontroller on SPI that owns the IMU, magnetometer,
proximity sensor, Touch controller radio ("pulsar"), the tracking-camera
sensors and display-frame timing. The kernel driver (`/dev/syncboss_*`) moves
raw transactions; `libsyncboss` builds commands and decodes the stream; the
sensors HAL and tracking service sit on top. (read)

## Framing

- Kernel transaction: a 4-byte magic, a 1-byte checksum, then packets; at most
  512 bytes per transaction. (read, kernel)
- Each packet: `type` (u8), `seq` (u8), `len` (u8), then `len` bytes of data. (read)
- Replies to commands come back as packet type `0x7d` (call status). (read)

## Two generic calls

| Call | Command type | Payload | Reply |
|---|---|---|---|
| get | `2` | `[register id, args...]` | packet whose type = the register id |
| set | `3` | `[register id, data...]` | `0x7d` call status |

Plain commands (below) are sent as their own packet type and reply `0x7d`. (read)

## Commands

| Id | Meaning | Extra bytes |
|---|---|---|
| `0x05` | host interface loopback | |
| `0x28` | camera probe (reply type `0x46`) | |
| `0x29` | camera release | |
| `0x2c` | camera start streaming | 1 |
| `0x2d` | camera stop streaming | |
| `0x2e` | camera init | 1 |
| `0x2f` | camera deinit | |
| `0x33` | camera register read (reply `0x48`) | |
| `0x6e` / `0x6f` | IMU enable / disable | |
| `0x72` | display enable (disable likely `0x73`, inferred) | |
| `0x74` | magnetometer enable | 1 |
| `0x85` / `0x86` | pulsar beacon mode start / stop | |
| `0x8a` / `0x8b` | DMM start / stop | |
| `0xc8` / `0xc9` | DMM connect / disconnect | |
| `0xca` | input (controller) pair | 9 |
| `0xd1` | input unpair | 8 |
| `0xe4` | reset CPU-load counters | |

## Get registers

`0x22` radio stats, `0x40` firmware version, `0x47` camera serial, `0x4a`
camera parameters, `0x5b` system status, `0x5c` system stats, `0x79` pulsar
device perf, `0x7a` network id, `0x7b` active radio frequencies, `0x7c` input
enumerate, `0x7e` connected devices, `0x7f` frequency blocklist, `0x8f` pulsar
data, `0xce` raw proximity, `0xcf` proximity state, `0xd2` input started,
`0xd3` sensor info, `0xd6` die temperature, `0xd7` debug counter, `0xd8`/`0xee`
assert report, `0xf1`-`0xf3` crash dump, `0xf4` wakeup reason, `0xe5` CPU load. (read)

## Set registers

`0x87` controller exposure+gain, `0x88` controller exposure, `0x89` camera
frame rate (4 bytes), `0x8c` camera bits per pixel (1 byte), `0x8d` frame tag
mode (1 byte), `0x8f`/`0xe2` pulsar write, `0x96` and `0xd5` input start,
`0xda` wireless stats interval. (read)

## Stream packets (MCU to host)

| Type | Content | Handled as |
|---|---|---|
| `0x50` | IMU sample | IMU record |
| `0x51` | magnetometer | mag record |
| `0x55` | display frame | display-frame record |
| `0x56` | camera shutter (old) | shutter record |
| `0xe0` | camera shutter v2 | shutter v2 record |
| `0x8f` | pulsar data | controller data |
| `0x90` | pulsar advertisement | pairing |
| `0x92` | telemetry | log |
| `0x93` | pulsar devices changed | controller list |
| `0xcf` | proximity state | logged as coming from an old driver |
| `0xd8` | assert | log |
| `0xd9` | wireless device stats | stats |

Unknown types are logged and dropped; `0x7d` arriving on the stream is treated
as an invalid call status. (read)

## Records handed upward

| Record | Size | Fields |
|---|---|---|
| IMU (kind 0) | 0x30 | u64 timestamp; accel converted from g to m/s² (×9.80665); gyro from deg/s to rad/s (×π/180); then aux/temperature. A sample with the same timestamp as the last is dropped. A double-tap event is sent as kind 0xc. |
| Magnetometer (kind 6) | 0x18 | timestamp + 3 axes (inferred layout) |
| Display frame (kind 2) | 0x10 | u64 timestamp + u32 counter (counter name inferred) |
| Camera shutter v2 (kind 0xe) | 0x28 | one byte, a u64 timestamp, then 5 bytes (meaning of the bytes not yet traced) |

(sizes and conversions read; field meanings past those noted are inferred)

## Firmware version check

The library refuses mismatched MCU firmware unless env
`SYNCBOSS_DISABLE_FW_VERSION_CHECK=1` or prop
`persist.vendor.syncbosshal.disable_fw_version_check` is set. (read)

## Still open

- Controller (pulsar) payload layout: buttons, sticks, IMU, LED constellation timing.
- Display disable command id (`0x73` is a guess).
- Shutter v2 trailing bytes.
- Quest1-SteamOS (github.com/nicolas-riera/Quest1-SteamOS, MIT) reaches SyncBoss
  through libhybris and Meta's own library; this spec is what a native driver
  would need instead.
