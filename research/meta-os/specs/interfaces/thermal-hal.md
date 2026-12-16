# Thermal HAL (thermal@2.0-service.monterey)

Behaviour reference for the Quest 1 thermal HAL. It follows the open-source
Pixel thermal HAL design: a JSON config of sensors and cooling devices read from
sysfs. Meta's changes are a VR throttling threshold and a status-polling thread.
Its clients on stock are system_server's ThermalManagerService
(framework-services-jar.md §4: overheat broadcasts) and FanMonitorService
(framework-system-services.md §9). Replacement on Lineage: the AOSP Pixel
thermal HAL with our own config. The tracker row "thermal@2.0-service.monterey + power libperfmgr" plans for
the AOSP source plus the stock JSON configs.

## Source

- Firmware `user-49845030443200410` (v50).
  `/vendor/bin/hw/android.hardware.thermal@2.0-service.monterey`,
  `/vendor/lib64/libthermalutils.so` (config parser).
- **Read:** Ghidra C of both in `meta-native/`.
- **Not read:** the stock `/vendor/etc/thermal_info_config.json` (not in this
  repo). The poll interval was not found in the decompile. No headset capture.

## Config (read)

- File: `/vendor/etc/<name>`, where `<name>` is the property
  `vendor.thermal.config` (default `thermal_info_config.json`).
- **Sensors:** `Name`, `Type`, `HotThreshold` / `HotHysteresis`,
  `ColdThreshold` / `ColdHysteresis` (one value per throttling level),
  `VrThreshold`, `Multiplier` (scales the raw sysfs reading), `Monitor`
  (default false; whether the sensor is watched for status changes).
- Sensor types: `CPU`, `GPU`, `BATTERY`, `SKIN`, `USB_PORT`,
  `POWER_AMPLIFIER`, `BCL_VOLTAGE`, `BCL_CURRENT`, `BCL_PERCENTAGE`, `NPU`,
  `UNKNOWN`.
- **CoolingDevices:** `Name`, `Type` (`FAN`, `BATTERY`, `CPU`, `GPU`, `MODEM`,
  `NPU`, `COMPONENT`).
- Sensors and cooling devices are found by name under
  `/sys/devices/virtual/thermal` (`thermal_zone*` / `cooling_device*`). A
  cooling device's value is its `cur_state`; its range comes from `max_state`.

## Behaviour (read)

- Serves `android.hardware.thermal@2.0::IThermal`: temperatures, thresholds,
  cooling devices, CPU usage (from `/proc/stat` and each CPU's `online`), and
  change callbacks (optionally filtered by sensor type). Dead callbacks are
  removed.
- Throttling levels: LIGHT, MODERATE, SEVERE, CRITICAL, EMERGENCY, SHUTDOWN.
- A poll thread reads the current temperatures and works out each sensor's
  throttling status. When the overall status changes, it notifies the
  registered callbacks. The dump shows each sensor's throttling, shutdown and
  **VR throttling** thresholds.
- The fan is a cooling device of type FAN. FanMonitorService reads it every
  2 s, and stock treats a negative value as a fan failure
  (framework-system-services.md §9).

## What a Lineage replacement needs

1. The AOSP Pixel thermal HAL (same JSON design), with the stock
   `thermal_info_config.json` values (config data, not art).
2. `VrThreshold` support. AOSP's HAL has no VR threshold, so either fold VR
   limits into the hot thresholds or add the field.
3. A FAN cooling device, so Betta's service-alerts fan monitor has a source.
   Its docs note that the Lineage build has no fan source yet.
