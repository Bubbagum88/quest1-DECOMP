# Map: Meta's Oculus kernel drivers (Quest 1 / Monterey, msm8998)

What Meta adds to the stock MSM8998 kernel for the Quest 1, in our own words.
Unlike the rest of this folder, the kernel is **not** decompiled: Meta publishes
the source under the GPL, so this map is read straight from that source.

- Source: `facebookincubator/oculus-linux-kernel`, branch
  `oculus-quest-kernel-master`, commit `6929f734` (2026-07-08).
- Device: Quest 1 is **Monterey** (`arch/arm64/configs/monterey_defconfig`,
  `arch/arm64/boot/dts/oculus/`). The published tree is a superset that also
  carries later Meta devices (Seacliff, Molokini, Nautilus, Hubert, Pegatron
  VS1); only the parts below belong to the Quest 1 hardware.
- Caveat: this is the *published* tree, not the exact kernel binary in the v50
  `boot.img`. Which config options the shipped kernel sets, and any
  out-of-tree deltas, are **not verified here** — confirm against the headset's
  `/proc/config.gz` and shipped modules before relying on an exact option set.
  Everything below is "what the GPL source does", named as the source names it.

The matching user-space and firmware sides are mapped elsewhere:
the SyncBoss MCU image in [native.md](native.md) (Firmware) and
[../specs/syncboss-protocol.md](../specs/syncboss-protocol.md); `libsyncboss`
in [native.md](native.md); the display compositor / CAC / mura in
[../specs/display-cac-and-compositor-surface.md](../specs/display-cac-and-compositor-surface.md).

All of Meta's own kernel code lives under `drivers/staging/oculus/`
(`menuconfig OCULUS_MCU`, plus a set of board-support drivers). The Quest 1
cares about the MCU stack, the sensor-transport layer, the tracking-camera
bring-up, and the display panel.

## 1. The SyncBoss MCU driver (`mcu/syncboss/`)

The SyncBoss is the nRF microcontroller that owns the real-time sensor hardware
(IMU, magnetometer, proximity sensor, camera sync). The kernel talks to it over
SPI and exposes it to user space as a set of misc character devices and sysfs
files. This is the kernel counterpart of the `syncboss.bin` MCU image and of
`libsyncboss` in user space.

- **SPI link (`syncboss_spi.c`, ~2500 lines).** Drives a fixed-length,
  fixed-period SPI transaction loop: every period it clocks one
  `SYNCBOSS_MAX_TRANSACTION_LENGTH` (512-byte) transaction to the MCU and reads
  one back. A wire packet is a `transaction_header` followed by one or more
  `syncboss_data` records (type + sequence + length + payload). Transaction
  length, period (`transaction_period_us`), minimum gap, and SPI clock rate are
  all tunable and must not change while a stream is active. `spi_fastpath.c`
  is the low-latency path (Meta's `CONFIG_WLAN_FASTPATH`-style hot loop); the
  poll thread runs at a configurable CPU affinity and RT priority.
- **Streams out to user space via `miscfifo`.** Three misc devices:
  `misc_stream` (sensor sample stream), `misc_powerstate` (power-state events),
  and `misc_nsync` (hardware sync / "nsync" timestamp events). Each is backed by
  a `miscfifo` (the generic kernel FIFO helper in `drivers/staging/oculus/
  miscfifo.c`) so several readers each get their own copy. A client picks which
  sample types it wants with `SYNCBOSS_SET_STREAMFILTER_IOCTL` (up to 16 types);
  the driver stamps each sample's `rx_ctr` and start/end timestamps.
- **Power-state and proximity.** Power-state events are
  `SYSTEM_UP`/`SYSTEM_DOWN`/`PROX_ON`/`PROX_OFF`
  (`SYNCBOSS_DRIVER_MESSAGE_POWERSTATE_MSG`). If the board has a prox sensor the
  driver carries its calibration (`prox_canc`, `prox_thdl`, `prox_thdh`) and a
  prox config version, and can be told to swallow spurious `prox_on` events or
  silence power-state events entirely. Prox is how the headset knows it is being
  worn (don/doff) — the same don/doff the MR service and mic service react to.
- **Wake / nsync GPIOs.** A wakeup GPIO + IRQ lets the MCU wake the host; an
  nsync GPIO + IRQ delivers the camera/display sync pulse, whose timestamp and
  count the driver records (`nsync_irq_timestamp`, `nsync_irq_count`) and
  streams on `misc_nsync`. Capability flags on the device (`has_prox`,
  `has_wake_reasons`, `has_wake_on_spi`, …) gate these.
- **sysfs control surface (`syncboss_sysfs.c`).** Writable:
  `reset` (reset the MCU), `spi_max_clk_rate`, `transaction_period_us`,
  `minimum_time_between_transactions_us`, `transaction_length`, `cpu_affinity`,
  `poll_prio`, `stats`, `enable_fastpath`. Read-only: `next_avail_seq_num`,
  `te_timestamp` (display tearing-effect timestamp), `num_cameras`. A
  replacement sensor stack either drives this surface or stands in for it.

Kconfig: `CONFIG_SYNCBOSS` (SPI + sysfs + fastpath),
`CONFIG_SYNCBOSS_CAMERA_CONTROL` (the camera driver below).

## 2. MCU firmware flashing over SWD (`mcu/swd/`)

`swd.c` is a bit-banged ARM Serial-Wire-Debug master (per ARM ADIv5.2; the
comment notes it was lifted from the CV1 "HMD_Main" firmware). On top of it
`swd_driver.c` + `fwupdate_manager.c` implement a generic "flash the
microcontroller's app region" flow driven from sysfs (`update_firmware`): erase
(per-page or whole chip), skip a configurable number of protected bootloader
pages, write the firmware image page by page, keep "retained" pages. Per-target
register maps and erase/program ops are provided for each MCU family:
SyncBoss/nRF (`syncboss_swd_ops.c`, `swd_registers_nrf.h`), plus Hubert, QM35,
SafetyBoss, SAMD and STM32G0 variants for other devices. On the Quest 1 this is
the SyncBoss (nRF) path — the kernel-side counterpart to the `lcon`/`lcon-dev`
SPL updaters in the controller firmware archive.

## 3. Tracking-camera bring-up (`mcu/syncboss/syncboss_camera.c`)

A Qualcomm-style V4L2 sensor sub-device driver (`msm_cam_sensor`,
`soc/qcom/camera2`) for the headset tracking cameras, whose power and reset are
routed through the SyncBoss. It:

- reads regulators and a GPIO table from the device tree
  (`syncboss_camera_get_dt_vreg_data`), including a specially-handled `cam_vdig`
  digital supply and a `VS1_GPIO_ALLOC` tagging scheme so it only frees GPIOs it
  actually claimed;
- sequences camera power (`syncboss_camera_power_enable`), clocks
  (`msm_camera_get_clk_info` / `msm_camera_clk_enable`), and a separate
  temperature-sensor supply (`enable_camera_temp_sensor_power`);
- registers each sensor as a V4L2 sub-device (`camera_init_v4l2`) and handles
  suspend/resume by cutting clocks and power.

This is the kernel half of the tracking-camera capture path; the frame-type /
exposure muxing above it is the user-space `cameramuxmodeservice` (see
[native.md](native.md) and
[../specs/tracking-camera-capture.md](../specs/tracking-camera-capture.md)).
A charger-mode check (`androidboot.mode=charger`) keeps the cameras off when the
device booted only to charge.

## 4. STP — SyncBoss Transport Protocol (`stp/`)

A layered SPI transport (`stp/driver`, `stp/device`, `stp/common`, `stp/stp`)
that runs its own RT kernel thread (`STP_PRIORITY_THREAD`) to move framed
messages to and from the MCU with error mapping and per-device logging. It is
the generic message-framing layer some MCU builds use under the raw SPI loop;
`CONFIG_MISCFIFO` (enabled in `monterey_defconfig`) is the FIFO primitive both
STP and the SyncBoss stream devices sit on.

## 5. Board-support drivers (`drivers/staging/oculus/`, device-by-device)

The staging directory also carries a grab-bag of board drivers. Several are for
later headsets, but the Quest 1 uses the generic ones:
`miscfifo.c` (the multi-reader FIFO used above), plus power/thermal/USB-PD
helpers (`charging_dock.c`, `charging_thermal_controller.c`,
`battery_virtual_sensor.c`, `cypd3177.c` / `cypd_policy_engine.c` USB-C PD,
`aw37504.c` display bias regulator, `as5510.c` Hall sensor). `pwm-tach-fan.c`
and the Seacliff/Molokini/Nautilus files are later-device hardware. Treat the
device-named files as not-Quest-1 unless the Monterey DTS references them.

## 6. Display panel (`arch/arm64/boot/dts/oculus/`)

The Quest 1 panels are described by device tree, not a driver: AUO and SDC
"lightman" DSI panels (`dsi-panel-auo-lightman-video.dtsi`, `-dsc-`, `-spr-`,
`dsi-panel-sdc-lightman-video.dtsi`). The AUO panel is a **dual** DSI panel,
**960×1600 per eye, 72 Hz** (`qcom,mdss-dsi-panel-name = "Dual AUO video mode
dsi panel"`). Battery profiles for Monterey (Scud/Sony cells) are DTSI data too.
The colour-accuracy (CAC) and mura corrections are **not** here — they live in
Meta's patched MDP/SDM display hardware compositor and SurfaceFlinger, mapped in
[../specs/display-cac-and-compositor-surface.md](../specs/display-cac-and-compositor-surface.md).

## For Lineage

- The MCU stack (`drivers/staging/oculus/mcu/*`) and `miscfifo` must be built
  into any Lineage kernel that wants the stock IMU/mag/prox/camera-sync path;
  the SyncBoss is the only route to the IMU on this hardware. A Monado/OpenXR
  tracking stack consumes the same `misc_stream` / `misc_nsync` devices.
- The panel DTS and camera bring-up are needed verbatim (same hardware).
- SWD flashing is only needed to re-flash the MCU; normal boot does not use it.
- CAC/mura are a display-pipeline concern, not a kernel-driver one — see the
  compositor spec.
