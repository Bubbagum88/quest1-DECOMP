# Map: Meta's native daemons, HALs and firmware (Quest 1, v50)

Firmware `user-49845030443200410` (v50). Written in our own words from Ghidra
decompiles of the stock binaries (function names from MiniDebugInfo where the file
has it, plus the strings each function uses). The function indexes are in
[../native-index/](../native-index/) (one folder per file: `functions-index.tsv`,
`README.txt`). The decompiled C is not in this repo; rebuild it with
[tools/decompile_firmware.sh](../../../tools/decompile_firmware.sh).

Nothing here was run or traced on the headset. Binder service names, file paths,
properties and permissions are copied as-is because a replacement has to answer to
them.

## VR runtime and hardware

The runtime path end to end (VrDriver's own libraries, trackingservice, Guardian,
display, perf, with the Lineage/Monado stand-in for each) is in
[vr-runtime-stack.md](vr-runtime-stack.md).

**vrapiserver** (`/system/bin`). Hosts the `VrApiService` binder service: CPU/GPU
performance locks for VR apps (`SET_PERF_LEVEL`), thread scheduling priority
(`SET_THREAD_POLICY`), display brightness, refresh rate (reports changes to
telemetry), device properties from `/system/etc/device_props.json`, display
parameters from `/system/etc/display.conf`, thermal status and colour temperature.
Talks to the power and thermal HALs and Meta's clocks and composer HALs. Lineage:
needed; replace with our own service (perf levels and refresh rate are what apps use).

**libvrapi.so + libopenxr_forwardloader.oculus.so** (`/system/lib64`). Both are
loaders only: they find the `com.oculus.systemdriver` package (VrDriver), load its
runtime through `com.oculus.systemdriver.DriverLoader`, and forward every call. The
VrApi loader is API level 39 and shows a "fail menu" JSON when the driver can't
load. Lineage: point the OpenXR loader at Monado instead; the VrApi loader is only
for old apps.

**mrsystemservice** + **libmrengine.so**. Mixed-reality camera pipeline: streams
the tracking cameras by frame type, sets exposure and gain, applies gamma, and runs
the playspace scan (stereo depth, Guardian playspace data) inside `libmrengine`
(6144 functions, 153 named). Uses the camera mux mode service and the sensors HAL.
Lineage: passthrough and playspace scan; replace late.

**cameramuxmodeservice** + **libcameramuxmodemonitor.so**. Chooses which camera
frame types (tracking, controllers, hands, passthrough) the cameras produce and at
which exposure algorithm, from modes in `/system/etc/cameramuxmode/config.json`;
clients register to hear mode changes. Lineage: needed by any tracking stack that
uses the stock camera path (see tracking-camera-capture spec).

**calibrationserver**. Serves the headset calibration files (`camera_calibration.json`,
`imu_calibration.json`, `mag_calibration.json`, `online_calibration.json`) through
`oculus.internal.ICalibrationService`, reading through `libcalibrationstore`; read and
write of online calibration are behind `READ_ONLINE_CALIBRATION` /
`WRITE_ONLINE_CALIBRATION`. Lineage: needed; tracking needs these numbers.

**vrfocusserver**. Decides which app has VR focus: watches the top activity,
foreground processes and Meta's window layout, keeps an allow-list (VrShell and
ShellEnv always), and serves `oculus.internal.IVrFocusService` (listener interface in
`libvrfocus_interface-cpp.so`). `debug.ovr.vrfocus.permissive` relaxes it. Lineage:
replace (one rule: the foreground immersive app has focus).

**runtimeipcbroker**. Hands file descriptors and binders between the VR runtime
and its clients, keyed by client id, uid, pid and package (`runtimeipcbroker`
service); `libruntimeipcservice.so` is the runtime side (JNI for VrDriver). Lineage:
replace together with the runtime.

**settingsserver** + **libpreferencesservice.so**. Meta's settings store (the
`oculuspreferences` command talks to it): `PreferencesService`, SQLite key-value
stores under `/data/oculus/preferences/` (`system.db`, `user<N>.db`; the old store was `/data/oculus/settings/`, see specs/interfaces/settings-store-native.md), defaults
from `persist.ovr.prefs_default.*`, per-key owner, scope and read/write
permissions (`READ_SETTINGS`/`WRITE_SETTINGS`). Keys seen: `local_account_mode_enabled`,
`managed_device`, `device_ent_id`, `telemetry_state`. Keep on stock; Lineage needs an
equivalent store for the settings apps read.

**xrspd** + **libxrspdhelper.so**. Air Link / Link: pairs with the PC (certificate
fingerprints, pairing confirmation), mDNS discovery, USB or Wi-Fi transport, RTT
measurement, an AUI4A advertisement, and a Wi-Fi telemetry thread
(`persist.ovr.xrs.disable_wifi_tel` turns it off). Keep.

**vr_bootanimation**. Boot animation in VR: plays `/system/etc/startup.wav`
(`persist.sys.bootanim.play_sound`), draws a splash and a loading animation (straight to SurfaceFlinger with GLES, not VrApi, and with mura correction; see specs/interfaces/vr-bootanimation.md),
exits once `service.bootanim.exit` is set. Mostly a statically linked image library
(10,024 functions). Replace (we already change boot logos).

**cdxserver** + **libcdxservice.so**. Shared-memory data exchange between
processes: sessions, categories with sources and sinks, dispatch threads
(`oculus.internal.cdx.ICdxService`). Undecided: study who uses it first. (2026-12-16: no Java client among the decompiled apps; the platform
library's CdxClientManager is never called. Native clients not checked.)

**gpuprofserver** + **libgpuprofilingservice.so**. GPU profiling for developers
(Snapdragon profiler library, render-stage and draw-call traces, realtime counters,
Perfetto). Keep for developers; not needed to run.

**voiceassistantserver** + **libvoiceassistantnativeservice.so** + **libwakeword.so**.
Wake-word listening for the assistant ("Hey Facebook" models from
`/vendor/etc/assistant/kwsEngine*.json`), microphone capture through AAudio, near-miss
and interaction telemetry. Replace with nothing (assistant unneeded).

## Telemetry

**telemetry** daemon + **libtelemetry*.so** (20 libraries). The native telemetry
service: hosts `TelemetryService`, `TelemetrySystemNotificationService`,
`TelemetryUploadScheduleService`, `TelemetryDynamicConfigFetchService`,
`TelemetryEventSchemaFetchService`. Events come in (`REPORT_EVENTS`), are throttled,
filtered, stamped with device id, build, app, consent state and session, kept in a
local SQLite store and handed to `libffloggerwrapper.so` (Meta's logger) for upload.
Dynamic config is fetched from `https://www.oculus.com/dynamic_telemetry_config/`
with an offline fallback in `/system/etc/dynamicTelemetryOfflineConfig.json`.
Replace with a stub that accepts and drops events.

**perfstream** + **libperfstreamcore/provider.so** + **libexternalbattery.so**.
Performance and battery logging: collectors for battery, CPU residency, storage,
thermal, threads, memory and swap, triggered by system events (boot, don/doff,
power, screen, thermal throttle), config in `/system/etc/perfstream/device.cfg`,
output to telemetry. `libexternalbattery` reads an external battery pack HAL (`vendor.oculus.hardware.battery@1.0::IBattery`, the Molokini pack: isChargerPlugged, getBatteryLevel, getStatus; not the headset's own battery)
(`vendor.oculus.hardware.battery@1.0`). Replace with a stub.

## Vendor HALs

**vendor.oculus.hardware.sensors@1.0-iad** + **libiad.so**. Lens spacing (IPD/IAD)
sensor: reads the raw ADC from the PMIC `ipd_sensor` sysfs node, scales it with
`/persist/IAD_MIN`, `IPD_MIN`, `IPD_MAX`, and streams values over a fast message
queue to clients; `vendor.ovr.mock_iad` fakes it. Keep (blob) or rewrite (small).

**vendor.oculus.hardware.catty@1.0** (+ `catty` CLI). A log pipe service: reads
pipes from `/vendor/etc/catty.cfg` (TOML) and prints device log lines to registered
clients. Debug only. Keep or drop.

**vendor.oculus.hardware.devicecert@1.0** + **libdevicecertservice(impl).so**.
Device certificates in TrustZone: starts a TZ app, generates and checks RSA keys,
signs, stores certificates, nonces, OVRTZ attestation and keybox provisioning, reads
the bootloader lock state. Only Meta's servers care. Keep on stock; Lineage drops it.

**adjust_panel_colorspace** (`/vendor/bin`). The binary is not in the v50
system image (checked with debugfs), so there is nothing to decompile; only the
init script references it. From init: run as service `adjust_color` with the panel white point
(`ovr.panel.white_point.x/y`, default D65 0.3127/0.3290) and black level when
`ovr.panel.adjust_colorspace=1`, or with `-1` (service `default_color`) when 0.

**audio.primary.msm8998** (CAF audio HAL). Qualcomm's audio HAL with Meta's
additions: power hints for streaming and low latency, gain-dependent calibration,
QDSP parameters. Keep (blob). The CM7104 codec firmware (`CM710X.bin`) is DSP code
and was not decompiled.

**android.hardware.thermal@2.0-service.monterey** + **libthermalutils.so**. Thermal
HAL: sensors and cooling devices from a JSON config (`thermal_info_config.json`),
hot/cold thresholds with hysteresis, throttling callbacks. Keep (Lineage can use it
as is).

**android.hardware.power@1.3-service-libperfmgr** + **libovrperfmgr.so**. Power HAL
from Google's libperfmgr with Meta's VR mode hints: per-domain VR performance levels
(CPU, CPU prime, GPU) mapped to frequencies, launch and sustained performance hints,
config `powerhint.json`. Keep.

## Firmware

**SyncBoss MCU** (`/vendor/firmware/syncboss.bin`, nRF, 923 functions). RTOS image
with threads for console, host interface, I2C, scheduler, SPI, telemetry and
wireless. It reads the IMU (LSM6DSL) and magnetometer and timestamps samples,
drives the camera sync and frame tags, the proximity sensor, power stats, flash
updates, and the "pulsar" link to the controllers (paired-device whitelist). The
host side is libsyncboss (meta-native/) and the kernel's syncboss driver. Keep (blob);
the spec is research/meta-os/specs/syncboss-protocol.md.

**Controller firmware** (`/vendor/firmware/lcon_archive.bin`, a tar of `lcon.bin`,
`lcon-dev.bin` and two SPL updaters; also `lcon-downgrade.bin`). Decompiled with an
inferred load address; its strings did not resolve, so only control flow is
usable so far. Keep (blob).

**Kernel**. Not decompiled: Meta publishes the GPL source
(facebookincubator/oculus-linux-kernel, branch oculus-quest-kernel-master, commit
6929f734), which has the SyncBoss MCU, SWD flashing, tracking-camera and STP
drivers under `drivers/staging/oculus/`, plus the Monterey panel and battery
device trees. Our-words map of the Oculus-specific drivers:
[kernel-oculus-drivers.md](kernel-oculus-drivers.md).
