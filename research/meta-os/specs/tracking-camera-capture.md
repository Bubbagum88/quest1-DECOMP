# Tracking-camera capture (Quest 1), clean-room spec

Read from: our private Ghidra pass of `libqcameraoculushal.so`,
`libqcameradriver.so`, `libqcamerahal.so` and `libcamerahal.so` (firmware
49845030443200410), Meta's GPL kernel (`syncboss_camera.c`), and the
SyncBoss spec next to this file. No decompiled code is in this repo. **read** /
**inferred** as marked.

## Summary

The four OV7251 sensors (640x480 mono, per Quest1-SteamOS's
`docs/tracking-6dof.md`) are programmed by the SyncBoss MCU, not by the
application processor. There is no Qualcomm sensor library. Android only
runs the Qualcomm receive path (CSIPHY → CSID → ISPIF → ISP/VFE write-out)
and gets frames into ION buffers. (read)

## Layers

| Layer | Role |
|---|---|
| kernel `syncboss_camera.c` | sensor power: regulators, GPIOs, clocks (read) |
| SyncBoss MCU | sensor register setup, start/stop, exposure, frame rate, bpp (read, see syncboss-protocol.md commands `0x28`-`0x33`, registers `0x89`, `0x8c`, `0x8d`) |
| `libqcameradriver` | a small mm-camera style driver: opens `/dev/media%d`, finds the CSIPHY, CSID, ISPIF and ISP subdevs, configures them with the standard msm camera ioctls (CSIPHY/CSID/ISPIF config, ISP stream request and config, buffer request/enqueue), allocates ION buffers (read) |
| `libqcameraoculushal` | public C API (below) (read) |
| `libqcamerahal`, `libcamerahal` | wrappers used by the tracking service (read) |

## Discovery

- Camera count: `/sys/devices/virtual/misc/syncboss0/spi/control/num_cameras`.
- Per-camera device-tree props:
  `/sys/devices/soc/ca0c000.qcom,cci/ca0c000.qcom,cci:oculus,camera@%d/of_node/%s`.
- 2, 3 or 4 cameras are supported, each count with its own fixed table of
  CSI lanes and pipes. (read; the table contents are not yet copied out)

## Pixel formats

| bpp setting | V4L2 fourcc | CSI data type |
|---|---|---|
| 0 | `GREY` (8-bit) | 0x2a (RAW8) |
| 1 | `Y10 ` (10-bit) | 0x2b (RAW10) |

(read)

## C API (libqcameraoculushal)

open, number of sensors, get a sensor, start one sensor, start all sensors
(sent to all sensors at once, logged as an "I2C broadcast"), dequeue a frame,
enqueue it back, stop, close, read sensor temperature; plus ION cache
clean/invalidate helpers. (read)

Start-all exists so the four sensors start on the same frame; frame timing then
comes from SyncBoss shutter packets (`0x56` / `0xe0`). (inferred)

## For a native LineageOS / Monado driver

1. Power the sensors (kernel driver already does this).
2. Ask SyncBoss to init/start the cameras and set fps and bpp.
3. Configure CSIPHY/CSID/ISPIF/VFE for RAW8 or RAW10 on the right lanes.
4. Read frames from the VFE buffers, match to shutter timestamps.

Quest1-SteamOS's `src/qcam` already does native 4-camera capture; compare
before writing our own. (read, their repo at af2708a)

## Still open

- Per-count lane/pipe tables.
- Exposure/gain units in the SyncBoss registers.
