# VR power HAL (power@1.3-service-libperfmgr, libovrperfmgr)

Behaviour reference for Meta's power HAL. It is Google's libperfmgr design
(the open-source Pixel power HAL), with a Meta reading of the `VR_MODE` hint
that sets per-domain performance levels, plus a small clocks HAL. This is the
part that holds the CPU and GPU frequency floors in VR on stock. Replacement on
Lineage: stream 8 (perf levels as a service).

## Source

- Firmware `user-49845030443200410` (v50).
  `/vendor/bin/hw/android.hardware.power@1.3-service-libperfmgr`,
  `/vendor/lib64/libovrperfmgr.so`.
- **Read:** Ghidra C in `meta-native/` (names from MiniDebugInfo).
- **Not read:** the stock `/vendor/etc/powerhint.json`. It is not in this repo,
  and it holds the actual node paths and frequency tables. Also not read: the
  callers that send `VR_MODE` hints (in the VR runtime). No headset capture of
  stock.

## Process (read)

- Loads `/vendor/etc/powerhint.json`. If that fails the service exits, so with
  no config there is no power HAL.
- Registers two HIDL services:
  - `android.hardware.power@1.3::IPower`
  - `vendor.oculus.hardware.clocks@1.0::IClocks`
- Hints that arrive before start-up has finished are logged and dropped.
- `setInteractive` does nothing.
- Low-power stats calls answer "not supported, use IPowerStats".

## Hints (read)

Standard AOSP `PowerHint` numbers, three of them handled:

| Hint | Value | Data | Effect |
|---|---|---|---|
| SUSTAINED_PERFORMANCE | 6 | bit 16 set = VR request; bit 0 = on/off | VR requests start or end the `SUSTAINED_PERFORMANCE` action. Non-VR requests are ignored. |
| VR_MODE | 7 | `domain × 10 + level` | Sets a performance level for one clock domain (below) |
| LAUNCH | 8 | non-zero = start, 0 = end | `LAUNCH` action (app start boost). system_server sends this for VR panel services too (framework-services-jar.md §4). |

### VR_MODE levels (read; domain names inferred)

| Domain digit | Domain | Levels |
|---|---|---|
| 0 | CPU | 0-7 |
| 1 | GPU | 0-5 |
| 4 | CPU_PRIME | 0-4 |

- Data `domain×10 + level` applies the action `VR_MODE_<DOMAIN>_<level>` from
  powerhint.json, then ends the domain's previous level if it was different.
- Level **8** ends the domain's current action (back to the defaults).
- A level above the domain's maximum, any other domain digit, or negative data
  is ignored and logged.
- The domain names come from the dump text ("Active CPU hint", "Active CPU
  Prime hint", "Active GPU hint") and the string `CPU_PRIME` in the handler.
  The digit-to-name pairing for 0 and 1 is inferred.

Each action in powerhint.json writes values to sysfs nodes, for example the
minimum frequency of each CPU cluster and of the GPU. So a level is in effect a
set of frequency floors.

## Clocks HAL (read)

`vendor.oculus.hardware.clocks@1.0::IClocks`:

- `getAvailableCpuFrequencies`: the values of the `CPUBigClusterMinFreq` node,
  sorted.
- `getAvailableGpuFrequencies`: the values of the `GPUMinFreq` node, sorted.

These report the frequency steps the VR levels can pick from. They do not read
the kernel's own frequency tables.

## Config format (read)

libovrperfmgr reads the libperfmgr JSON format:

- **Nodes:** `Name`, `Path`, `Values` (list), `DefaultIndex`, `ResetOnInit`,
  `HoldFd`, `Type` (`File` by default, or `Property` for a system property).
- **Actions:** `PowerHint` (the action name), `Node`, `Value`, `Duration`.

Several requests on one node are resolved by priority, the lowest value index
winning, on a looper thread. Timed requests expire on their own (libperfmgr
behaviour, matching the strings read).

## Why it matters on Lineage

Without this HAL, or without its VR actions, nothing raises the frequency
floors. On 2026-12-16 the Lineage build measured the big cores at 300 MHz and
the GPU at 257 MHz in VR. Setting the floors by hand (big cluster min 1574400,
little cluster min 1478400, GPU min 596 MHz) gave a steady 72 fps Home.
Those numbers come from that headset test, not from the stock JSON.

## What a Lineage replacement needs

1. A power HAL that loads a powerhint.json. AOSP's libperfmgr builds as is,
   and stock's is the same design.
2. `VR_MODE_CPU_0..7`, `VR_MODE_GPU_0..5` and `VR_MODE_CPU_PRIME_0..4` actions
   with frequency floors. Take the values from the stock powerhint.json, which
   is config data rather than art (needs the stock file from the PC dump).
3. A caller. On stock the VR runtime sends `VR_MODE` hints when an app asks
   for CPU and GPU levels. On Lineage, Monado or a Betta perf service has to
   send them, or set a fixed VR default at boot.
4. Optionally the IClocks HAL, for apps that query the frequency steps through
   the VR API.
