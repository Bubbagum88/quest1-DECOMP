# How 6DoF tracking works on the stock Quest 1 (monterey)

Written 2026-11-30 as groundwork for route 3 of the LineageOS plan (open VR on
Monado, on LineageOS 17.1). Builds on [meta-framework-map.md](../meta-os/meta-framework-map.md)
and [lineageos-meta-vr-stack.md](../meta-os/lineageos-meta-vr-stack.md).

Sources: the stock firmware 49845030443200410 (`system.img` read with
`debugfs`; the stock `boot.img` kernel and its appended device trees), read
with `readelf`, `strings` and the HIDL symbol tables. Only names, paths and
behaviour are written here: no Meta code or binaries are in this repo.
The headset itself was **not** reachable this time (the session's shell could
not reach the headset), so nothing here was checked on a running device.

Each claim is marked **[read]** (seen directly in a file) or **[inferred]**
(deduced from names, or general knowledge of the hardware).

## The short version

```
 4 mono cameras ──MIPI CSI──> Qualcomm camera_v2 (CCI, CSIPHY, CSID, ISPIF, VFE) ──V4L2──┐
 headset IMU ──┐                                                                         │
 controllers ──radio──> SyncBoss MCU ──SPI12──> syncboss kernel driver ──/dev/syncboss_*─┤
 IPD slider ──PMIC ADC──> /sys/.../ipd_sensor ───────────────────────────────────────────┤
                                                                                         v
                     vendor.oculus.hardware.sensors@1.0-service  (Meta vendor HAL, HIDL + FMQ)
                       ICameraProvider · IImu · IControllerProvider · IIad · IMag · IZapper
                                                                                         │
                                                                                         v
                     trackingservice  (+ libtrackingengines.so: InsideOut / Constellation /
                                       HandTracking / ObjectTracking engines)
                                                                                         │
                     shared memory + binder (ITrackingService) ──> VrDriver runtime ──> apps
```

The parts an open stack has to replace sit in **userspace**. The kernel side
(camera_v2, the syncboss driver) is in the stock kernel and can stay as is.

## 1. Sensors

| Sensor | What was found | How sure |
|---|---|---|
| Cameras | Four nodes `oculus,camera@0` .. `@3` under the camera I2C controller `qcom,cci@ca0c000` in the device tree | **[read]** DT |
| Camera type | Mono, global shutter, 640x480 class (widely reported as OmniVision OV7251) | **[inferred]**: no sensor name is in the kernel or HAL strings; the HAL reads the sensor setup from the DT node (`.../oculus,camera@%d/of_node/%s`) |
| Camera exposures | Frames are interleaved by purpose: `HEADSET` frames (exposure set by `InsideOutTracking`) and `CONTROLLER` frames (short exposure set by `ConstellationTracking`, to see the controllers' IR LEDs). Hand tracking mode swaps `CONTROLLER` for `HAND` frames. | **[read]** `/system/etc/cameramuxmode/config.json` |
| Camera sync | `setCameraSyncMode`, `setPhaseOffset`, `te_timestamp` from the display (`/sys/bus/spi/devices/spi12.0/control/te_timestamp`) | **[read]** HAL symbols and strings; **[inferred]** that exposures are timed to the display |
| Headset IMU | Behind SyncBoss: DT has `oculus,imu-core-supply` and `oculus,imu-core-voltage-level`; userspace reads it through `IImu` from the sensors HAL | **[read]** DT, HAL interface; **[inferred]** that the IMU samples arrive over the SyncBoss SPI stream (no separate IMU device node was found) |
| Magnetometer | `IMag` interface, `mag_calibration.json` | **[read]** |
| Controllers | Touch controllers talk by radio to SyncBoss. Controller IMU, buttons, capacitive touch, haptics and battery come through `IControllerProvider`. Firmware archives for controllers and MCU: `jedi_archive.bin`, `ruby_archive.bin`, `lcon_archive.bin`, `jeffers_archive.bin` | **[read]** strings; **[inferred]** which codename is which device |
| Controller LEDs | `getLedConfig` / `setLedConfig` on the controller streaming client; constellation engine reads the short-exposure camera frames | **[read]** symbols; **[inferred]** LED model and blink pattern details live in the controller calibration |
| IPD slider | PMIC ADC: `/sys/devices/soc/800f000.qcom,spmi/.../vadc@3100/ipd_sensor`, limits in `/persist/IAD_MIN`, `IAD_MAX`, `IPD_MIN`, `IPD_MAX` | **[read]** `vendor.oculus.hardware.sensors@1.0-iad` strings |
| Proximity | DT flags `oculus,syncboss-has-prox`, `-has-no-prox-cal` | **[read]** kernel strings |

## 2. Kernel side

| Piece | Where | How sure |
|---|---|---|
| SyncBoss MCU driver | `drivers/staging/oculus/mcu/syncboss/syncboss_spi.c`, `syncboss_sysfs.c`; firmware update over SWD in `drivers/staging/oculus/mcu/swd/`; `drivers/staging/oculus/miscfifo.c` | **[read]** source paths compiled into the stock kernel `4.4.205-perf+` (Jul 31 2024) |
| SyncBoss bus | SPI controller `blsp_spi12`; GPIOs for reset, wakeup, timesync, nsync IRQ, SWD clock/data; UART pins also defined | **[read]** DT and kernel strings |
| SyncBoss device nodes | `/dev/syncboss0`, `/dev/syncboss_control0`, `/dev/syncboss_stream0`, `/dev/syncboss_powerstate0`; sysfs under `/sys/devices/virtual/misc/syncboss0/spi/control/` (`transaction_length`, `transaction_period_us`, `spi_max_clk_rate`, `reset`, `num_cameras`, `te_timestamp`) | **[read]** `libsyncboss.so` strings |
| MCU firmware | `/vendor/firmware/syncboss.bin`, flashed by the kernel over SWD when needed | **[read]** file present; kernel `oculus,fw-path`, `fwupdate_manager.c` |
| Cameras | Stock Qualcomm `drivers/media/platform/msm/camera_v2/` (CCI, CSIPHY, CSID, ISPIF, VFE/ISP), used through V4L2 subdevices (`/dev/media%d`, `/dev/v4l-subdev*`) and ION buffers | **[read]** kernel source paths; HAL uses `VIDIOC_MSM_CSID_IO_CFG`, `VIDIOC_MSM_ISPIF_CFG`, `VIDIOC_MSM_ISP_CFG_STREAM`, `/dev/ion` |
| Camera sensor driver | No Meta camera sensor driver path appears in the kernel strings. Meta's userspace driver (`libqcameradriver.so`) programs the sensors over CCI itself and starts all four with one I2C broadcast | **[read]** HAL strings ("Qcamera starting all sensors with I2C broadcast") |
| `drivers/staging/oculus/internal` | Not referenced anywhere in the stock kernel's strings. The earlier note says Meta's source release lacks it; whether the release has `mcu/syncboss` was **not re-checked** this time (the Meta kernel repo is outside this session's GitHub scope) | **[read]** absence in strings; **[open]** source release contents |

**What this means for LineageOS:** the stock prebuilt kernel (already used by
the device tree) has everything tracking needs at the kernel level. Only a
rebuilt kernel would depend on Meta's source release being complete; for that,
`drivers/staging/oculus/mcu/` is the part to check first.

## 3. Vendor HAL (Meta, in `/vendor`, kept as blobs)

`vendor.oculus.hardware.sensors@1.0-service` **[read: .rc file]**:
- registers `android.hardware.sensors@2.0::ISensors` plus Meta's
  `ICameraProvider`, `IControllerProvider`, `IImu`, `IMag`, and
  `sensors_java@1.0::IPowerstate`
- runs as `system`, in cpuset `tracking`; restarting it restarts
  `calibration_svr`, `mrsystemservice`, `sensorproxy` and `trackingservice`
- links `libsyncboss.so` (the userspace SyncBoss protocol), `libcamerahal.so`
  → `libqcamerahal.so` → `libqcameraoculushal.so` → `libqcameradriver.so`
  (the V4L2 camera path), `libcalibrationstore.so`, FMQ
  (`libfmq.so`) **[read: NEEDED]**

`vendor.oculus.hardware.sensors@1.0-iad` registers `IIad` (the IPD slider)
**[read]**.

Methods of the interfaces **[read: HIDL proxy symbols]** (the `.hal` files are
not published; this is the list to reconstruct them from):

| Interface | Methods |
|---|---|
| `ICameraProvider` | getProperties, getCalibrationData, getChannels, setChannels, getStream, setFrameRate, getRawImageMode, get/setUtilityFrequency |
| `ICameraStream` | prepareStream, streamControl, getConfiguration, getFrameRate, getMetadata, setResolution, setExposureGain, start/stopOverridingExposureSettings, setCameraSyncMode, setPhaseOffset, writeSessionOcalData |
| `IImu`, `IMag`, `IIad` | getProperties, prepareStream, streamControl |
| `IControllerProvider` | getHostInfo, getPairedControllers, allowDevice, getManagementClient, getStreamingClient, prepare{Input,Imu,Pose,State,Stats,Curl,InputADC,MultiTouch,PrecisionPad,Stylus,CollisionEvent}Stream, get/set/clearWirelessFreqBlocklist |
| `IControllerStreamingClient` | enable, disable, wake/sleepController, getCalibrationData, get/setLedConfig, haptics (simple, multi, buffered, PCM), thumbstick deadzone/range, setTransmitPowerBoost, controlInputADCStreaming |
| `IControllerManagementClient` | pairController, unpairController, getAdvertisingControllers, updateFirmware, enter/exitDMM |
| `IControllerStateProvider` | pairing info, pose output stream (poses sent back to the controllers), haptics state, battery, wireless state, setPulsarEnabled |
| `IZapper` | prepareStream, streamControl, getTimeTranslation, Pulsar RPC client calls |
| Others present | `IEventHaptics`, `IExternalTimingProvider`, `IFlickerSensor`, `IStructuredLightProjector`, `IFaceEyeTrackingLed` (shared with later headsets; **[inferred]** unused on Quest 1) |

The pattern **[read: method names; inferred: details]**: `prepareXStream`
returns an FMQ (fast message queue) descriptor, and `streamControl` starts and
stops it. Camera frames come as buffers, IMU and controller data as FMQ
records. `getTimeTranslation` (`IZapper`) maps SyncBoss time to Android time.

## 4. Native services (Meta, in `/system`)

| Service | Role | How sure |
|---|---|---|
| `trackingservice` (`class late_start`, user system, groups `uhid inet`, cpuset `tracking`, `ioprio rt 4`) | Runs every tracking engine; serves poses to clients | **[read]** .rc |
| `libtrackingengines.so` (25 MB) | Engines named `InsideOutTrackingEngine` (head SLAM), `ConstellationTrackingEngine` (controllers), `HandTrackingEngine`, `ObjectTrackingEngine`, `InsideOutBodyTrackingEngine`. Contains a PyTorch-mobile runtime (`monterey_tracker_torch_ops`) and a Hexagon NN model class | **[read]** strings; it links only libc/libm/libdl/liblog, so it is self-contained |
| Hand-tracking models | `/system/etc/handtracking/...` (detection, `jlp`, `dpe`, `.torch` weights) | **[read]** file list |
| `cameramuxmodeservice` | Picks the camera mode (default / HandTracking / HandTrackingUseIOT) and which consumer gets which frames | **[read]** .rc and config.json |
| `calibrationserver` | Factory calibration from `/system/etc/calibration/` and `/persist/`; online (refined) calibration in `/persist/calibration/online/`. File names: `camera_calibration.json`, `imu_calibration.json`, `mag_calibration.json`, `online_calibration.json`; controller calibration in `/data/vendor/misc/sensors/controllercal/` | **[read]** strings; **[inferred]** format is JSON (from the names; not opened yet) |
| `syncboss_consumers_ctl` | Stops/starts, in order: sensors HAL, `trackingservice`, `wifisighelper`, `calibration_svr`, `mrsystemservice`, `sensorproxy` | **[read]** script |
| Debug tools on the image | `trackinginterface_cli`, `tracked_object_ctl`, `trackingservice_ctl`, `calibration_manager_ctl`, `controller_input_settings`, `/vendor/bin/syncboss_input_tool` | **[read]** file list; **[open]** what they print (needs the headset) |

How poses leave `trackingservice` **[read: strings; inferred: layout]**: a
binder interface (`ITrackingService`, register/unregister client) hands each
client a read-only shared-memory region (`TrackingEnvironmentSharedMemory`,
"Controller SharedMemory (ossdk)"). The VrDriver runtime
(`libtrackingservicehost.so`) reads poses from there. Controller buttons also
go out through `/dev/uinput` (input events for 2D apps).

## 5. Data flow, sensor to pose

1. SyncBoss MCU collects the headset IMU, controller radio packets (IMU,
   buttons, touch) and the proximity sensor, and timestamps them in its own
   clock. **[read: names; inferred: what runs on the MCU]**
2. The kernel's syncboss driver polls it over SPI12 at a set period
   (`transaction_period_us`) and exposes the stream on `/dev/syncboss_stream0`.
   **[read]**
3. The sensors HAL (`libsyncboss.so`) parses the stream and publishes IMU and
   controller FMQs; it converts MCU time to Android time. **[read: libs;
   inferred: exact split]**
4. The four cameras run synced, alternating long exposures (headset SLAM) and
   short exposures (controller LEDs). The HAL drives them through camera_v2 and
   publishes frame buffers. **[read]**
5. `trackingservice` feeds HEADSET frames + IMU to the inside-out engine (head
   pose), CONTROLLER frames + controller IMU to the constellation engine
   (controller pose), HAND frames to hand tracking. **[read: config.json and
   engine names]**
6. Poses go to the runtime through shared memory; controller poses also go
   back to SyncBoss (`poseOutputStreamControl`). **[read: names; inferred:
   purpose]**

## 6. Open-source counterparts and what is missing

| Need | Open-source today | Gap on a Quest 1 |
|---|---|---|
| OpenXR runtime + compositor | **Monado** builds for Android, but its Android support is phone 3DoF (Cardboard style); FOSDEM 2026 lists Android SLAM, controller tracking and hand tracking as still to do | A Quest 1 driver: display path (composer/SurfaceFlinger), timing, and a way into the sensors |
| Head 6DoF (SLAM) | **Basalt** VIO, integrated in Monado for WMR, Rift S, Index, North Star, RealSense | Never run on a Quest 1 or a Snapdragon 835; FOSDEM 2026 calls Basalt "CPU heavy". Needs camera + IMU calibration converted from Meta's JSON |
| Controller 6DoF (LED constellation) | Rift S controller LED tracking exists only in out-of-tree branches (Jan Schmidt's `dev-constellation-controller-tracking`); Monado's main Rift S driver gives 3DoF controllers. openquest PR #2 (draft) produced no valid optical poses in its last test | Quest 1 LED model and blink pattern, plus the short-exposure frame timing |
| Hand tracking | Monado's hand tracker (used with WMR, Rift S) | Untested here; low priority on Quest 1 |
| Camera access | Nothing open: needs either Meta's sensors HAL (blob) or our own V4L2 camera_v2 client | Our own client means reproducing the sensor setup over CCI |
| SyncBoss / IMU / controller radio | Nothing open. The kernel driver is in Meta's tree; the SPI protocol (`libsyncboss.so`) is not documented | Either use the HAL blob, or reverse the SyncBoss stream format |
| Calibration | Nothing; Monado/Basalt take Kalibr-style or their own JSON | A converter from Meta's `camera_calibration.json` / `imu_calibration.json` |
| libsurvive | Lighthouse (SteamVR base station) tracking only | **Not relevant** to the Quest 1's inside-out tracking |

## 7. Suggested order for route 3

1. **Read-only checks on the running headset** (next time it is reachable):
   `ls -l /dev/syncboss* /dev/video* /dev/v4l-subdev* /dev/media*`,
   `lshal | grep oculus`, `ls /persist/calibration /persist`, and the help
   output of `trackinginterface_cli` and `syncboss_input_tool`. No reboot and
   no camera captures needed.
2. **Reconstruct the `vendor.oculus.hardware.sensors@1.0` `.hal` files** from
   the method list above plus the proxy's parcel reads. This lets us write an
   open test client that takes IMU and camera data from Meta's HAL (the HAL
   stays as a blob; nothing of Meta's is copied).
3. **Record a dataset** (IMU + HEADSET frames) with that client and run Basalt
   offline on a PC. This answers whether Basalt can track a Quest 1 before any
   on-device work. Camera frames show the room, so recordings stay on the maintainer's
   PC, never in a repo or chat.
4. **Calibration converter** from Meta's JSON to Basalt's format.
5. **Monado Quest 1 driver** on the HAL client: head pose first, controllers
   3DoF (IMU only), then constellation tracking later.

## Open questions

- Is `drivers/staging/oculus/mcu/` in Meta's published kernel source? (Only
  matters for a rebuilt kernel.)
- The calibration files' exact format (they live on the headset in `/persist`).
- Whether the cameras are OV7251 (no name found in the image).
- What runs on the Hexagon DSP (a Hexagon NN model class is present). Answered in [binary-survey.md](binary-survey.md): image pyramids, Harris corners, ORB descriptors, patch search and the hand networks.
