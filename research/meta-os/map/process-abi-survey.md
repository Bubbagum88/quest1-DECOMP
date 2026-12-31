# Process ABI survey: what is 32-bit vs 64-bit on the Quest 1

Device survey of isaac's Quest 1, stock slot A (firmware v50, system apps
50.0.0.198.257), taken 2026-12-31 over `adb -s 192.168.1.95:5555`. This is a
**live device reading**, not decomp: everything below was observed on the
running headset.

## Why this exists

Project notes had started to say "most Meta system apps are 32-bit." That is
wrong. A full listing of every installed package plus every live process shows
**VrShell is the only 32-bit Meta app**; everything else that was seen running
is 64-bit. This file is the corrected, evidence-backed record.

## How it was read (and the method's limits)

Three independent signals, so no single misleading source is trusted:

1. **Set-to** — `dumpsys package <pkg> | grep -i abi` → `primaryCpuAbi`.
   This is the ABI Android has resolved for the package. `armeabi-v7a` = 32-bit,
   `arm64-v8a` = 64-bit, `null` = no native code resolved (the process runs
   64-bit under `zygote64`).
2. **Running-as** — the live process's `/proc/<pid>/exe` symlink: `app_process64`
   = 64-bit, `app_process32` = 32-bit. This is the real proof of what is
   executing; files on disk are not.
3. **Libraries** — what ABI folders the code actually ships
   (`.../lib/<abi>/`, and `unzip -l <apk> | grep lib/` for libs packed inside an
   APK).

**Limits of this capture.** A package marked "not seen" simply was not running
at capture time — it is not evidence of its runtime bitness, only of its
set-to ABI. Native daemons forked from `init` (tracking, sensors, DSP, HAL
helpers) are **not** `app_process`; they are covered in their own section
below, read by `/proc/<pid>/exe` + the mapped linker (a few short-lived or
statically-linked ones read "unknown", meaning unresolved — not 32-bit). The
bare `lib/` folder scan cannot see libraries packed inside an APK; for VrShell
that gap was closed with `unzip -l`.

## VrShell — the one 32-bit Meta app (proven 3 ways)

| Signal | Value |
|---|---|
| `primaryCpuAbi` | `armeabi-v7a` (secondary `null`) |
| Live process | `app_process32` |
| APK libraries | **only** `lib/armeabi-v7a/` — `libshell.so` (6.77 MB) and ~43 others; no `arm64-v8a` at all |

So `com.oculus.vrshell` genuinely runs 32-bit. (`com.oculus.vrshell.home` and
`com.oculus.vrshell.desktop` are set to `arm64-v8a` and were not running.)

## Meta/system apps seen running — all 64-bit

Each of these was live as `app_process64` at capture time:

`com.android.bluetooth`, `com.android.permissioncontroller`,
`com.facebook.spatial_persistence_service`, `com.jarjarblinkz.EvolveLauncher`,
`com.oculus.assistant`, `com.oculus.backuptransportservice`,
`com.oculus.companion.server`, `com.oculus.deviceauthserver`,
`com.oculus.gatekeeperservice`, `com.oculus.horizon`,
`com.oculus.identitymanagement.service`, `com.oculus.location.geocoder`,
`com.oculus.metacam`, `com.oculus.mrservice`, `com.oculus.ocms`,
`com.oculus.os.vrlockscreen`, `com.oculus.presence`, `com.oculus.shellenv`,
`com.oculus.socialplatform`, `com.oculus.statscollector`,
`com.oculus.systemutilities`, `com.oculus.systemux`, `com.oculus.userserver2`,
`com.singularity.magisk`, `oculus.platform` — **25 processes, all 64-bit.**

## Renamed / framework processes (name ≠ package) — bitness

These run as `app_process` under a name that is not a package id:

| Process | Bits | What it is |
|---|---|---|
| `system_server` | 64 | Android framework server |
| `zygote64` | 64 | 64-bit app spawner (forks all the apps above) |
| `zygote` | **32** | 32-bit app spawner — the only other 32-bit process |
| `com.oculus.vrruntimeservice` | 64 | VR runtime service |
| `com.oculus.vrguardianservice` | 64 | Guardian runtime service |
| `com.oculus.micservice_notificationproxy` | 64 | owned by `com.oculus.micservice` |
| `android.process.media` | 64 | media provider process |
| `vectord` | 64 | the Vector (LSPosed-variant) root daemon |
| `app_process` | 64 | transient spawn |

## Native daemons / services (init-spawned, not app_process)

Read 2026-12-31 by `/proc/<pid>/exe` + the mapped linker (whole-word `linker64`
= 64-bit, `linker` = 32-bit). A few short-lived or statically-linked processes
resolve to **unknown** — unresolved, *not* 32-bit.

**32-bit (6)** — five are the stock AOSP media/DRM stack (`/system/bin/drmserver`,
`/system/bin/mediaserver`, and the HAL services `android.hardware.audio@2.0`,
`android.hardware.cas@1.1`, `android.hardware.media.omx@1.0`); the sixth,
`/system/bin/ovr_crashreporter`, is **Meta's** crash reporter (its 64-bit
siblings `ovr_crashreporter64` / `ovr_crashuploader64` run alongside it).
Nothing in the VR runtime is 32-bit.

**64-bit** — everything else, including the **entire VR/Oculus runtime**:
`trackingservice`, `vrapiserver`, `vrfocusserver`, `runtimeipcbroker`,
`mrsystemservice`, `xrspd`, `calibrationserver`, `cameramuxmodeservice`,
`cdxserver`, `perfstream`, `telemetry`, and the Oculus sensor / devicecert /
catty / telemetry HALs — plus `init`, `surfaceflinger`, `netd`, `vold`,
`keystore`, the Qualcomm vendor daemons (`qseecomd`, `adsprpcd`, `pd-mapper`,
`rmt_storage`, `time_daemon`…), and the graphics/health/power/sensor HALs.

**Unknown**: only some `/sbin/magisk` and `/system/bin/sh` instances, which
also appear as 64-bit — unresolved transient reads, not 32-bit.

### Zygisk provider (live state)

The injection layer actually running is **ReZygisk**
(`/data/adb/modules/rezygisk/bin/zygiskd64` + `zygisk-ptrace64`), **64-bit
only** — there is no 32-bit zygisk daemon present. That is a second reason
VrShell's 32-bit process gets no QE injection. The Xposed-module side
(`vectord`, seen in the app-process list) runs on top of it.

Note: project memory [quest-zygisk-32bit-blocker] (2026-12-04) said ReZygisk had
been rolled back to built-in Zygisk. The device shows ReZygisk live again,
consistent with the 2026-12-29/30 magisk-health notes — the rollback was
reversed since. The record here is the live state.

## Apps installed but not running at capture (set-to only)

Of **every** installed package, only **two** are set to the 32-bit
`armeabi-v7a`: `com.oculus.vrshell` (above) and `com.android.webview`. Every
other package is set to `arm64-v8a` or `null` (no native code → runs 64-bit).
So nothing in the not-running set is 32-bit except `com.android.webview`.

A lib-folder scan across `/system`, `/product`, `/vendor` and `/data/app`
found 23 app `lib/` folders and **no** `lib/arm` (32-bit) folder — consistent
with the above.

## Plain answer: what 32-bit actually blocks

**Real, but narrow.** The 32-bit issue matters for exactly one thing: loading
QE / Zygisk / Xposed hooks **inside VrShell**. VrShell is 32-bit *and* its
32-bit `zygote` is spawned off Meta's stub-zygote chain that Zygisk's monitor
does not watch, so QE code is never injected into it. That is why the
VrShell-internal hooks (shell-debug unlock, in-VrShell panel log, Dogfood)
never ran. See [quest-zygisk-32bit-blocker] in project memory for the chain.

**What it does NOT block:**

- The other 25 live Meta apps are 64-bit; QE/Zygisk injects into them normally
  (confirmed: SystemUX, OCMS, Horizon, mrservice, shellenv… all 64-bit).
- The **dock/panel trust** goal — the main reason we wanted into VrShell — was
  solved **without** 32-bit injection, by hooking 64-bit `system_server`
  (`PackageManagerService.getPackageInfo`, QE PR #69, shipped in beta.6). The
  32-bit process never had to be reached.

**Items still genuinely blocked by it** (need an in-VrShell hook): shell-debug
settings unlock, the in-VrShell panel log, Dogfood. Options remain a 64-bit
injection point, a systemless file patch of the trust chokepoint, or the
VrShell rewrite — none of which the wrong "most apps are 32-bit" framing should
have made look mandatory.

## Pending

- A capture taken **during a cast** to catch `com.oculus.vrcast` live (set to
  `arm64-v8a`, ships only `lib/arm64/`, but not yet observed running).
