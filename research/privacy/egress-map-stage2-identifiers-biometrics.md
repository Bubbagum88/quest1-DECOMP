# Egress map, stage 2: identifiers/fingerprinting attached to uploads, and biometric capture

Written 2026-12-29. Read-only decompile of Meta v50
(`user-49845030443200410`) from `meta-apps/`. **Nothing run on a headset.**
Continues `egress-map.md` (pass 1). Tags: **[read]** / **[inferred]** /
**[unread]**. Severity: **S** sensitive content, **M** identifiers/metadata,
**L** minor.

Two of the maintainer's widened categories: (A) the stable identifiers that
make an "anonymous" upload linkable, and (B) sensor/biometric capture and
whether derived signals leave the device.

---

## A. Identifiers & fingerprinting attached to uploads  ·  Sev M

### A1. [new] `NetworkHeaders` stamps the hardware serial + android_id on every request

`com.oculus.systemux/.../com/oculus/device/NetworkHeaders.java:42-51`
(`getHeaderMap`) builds the HTTP header map used by the shared Oculus HTTP
stack. On **every** outbound request it attaches [read]:

| Header | Value | Source |
|---|---|---|
| `X-OC-Selected-Headset-Serial` | **hardware serial** | `DeviceEnvironmentLib.getDeviceSerial()` → `Build.getSerial()` |
| `X-ANDROID-ID` | `Settings.Secure` **android_id** | `DeviceEnvironmentLib.getDeviceId()` |
| `X-Build-Model` | device model | |
| `X-Build-Number` / `X-Build-Version-Incremental` | build id | |
| `X-OC-VrShell-Build-Name` | VrShell version | |
| `User-Agent` | app name + version + package + locale | `UserAgentBuilder` |

**Users of `NetworkHeaders` (grep):** `com.oculus.explore`,
`com.oculus.firsttimenux`, `com.oculus.fitnesstracker`,
`com.oculus.gamingactivity`, `com.oculus.systemsearch`,
`com.oculus.systemutilities`, `com.oculus.systemux`, `com.oculus.vrshell.home`.
[read]

So those apps' requests carry the **physical headset serial** as a header
**regardless of whether an account is signed in** — a stable cross-request,
cross-session fingerprint. This is the single most linkable identifier found:
the serial is a permanent hardware id, unlike the resettable `android_id`.
Severity M, but it de-anonymises everything else those apps send.

### A2. [new] Hardware serial written into specific upload payloads

Beyond the header, `Build.getSerial()` is put directly into request bodies [read]:

- **Voice history management** (SystemUX Settings → Assistant):
  `panelapp/settings/sections/assistant/VoiceActivityGraphQLUtil.java:53,95,123`
  and `VoiceStorageStrategyGraphQLUtil.java:27,56` put `device_serial_number`
  into the GraphQL mutation that manages/deletes stored voice recordings — i.e.
  stored voice activity is keyed to the hardware serial.
- **PTC** (public test channel) settings:
  `panelapp/settings/sections/ptc/PTCSettingsGraphQLUtil.java:31,61`
  (`device_serial`).
- **Device cert / attestation:** `devicecertservice/DeviceCert.java:92,100,114,133`
  (`serial` in the registration challenge — expected for attestation).
- **Casting:** `metacam/localhttpsignaling/LocalHttpSignalingTransport` (serial),
  `metacam/casting/CastingService.java:511` (android_id).
- **Updater:** `updater/device/DeviceInfo.java:84` (serial in OTA request — see
  remote-control-map §9).

### A3. [new] `android_id` attached to crash reports

The bundled Facebook crash stack (ACRA / lacrima) stamps `android_id` into
every crash report: `com/facebook/acra/ErrorReporter.java:945,1736`,
`com/facebook/errorreporting/lacrima/common/ReportField.java:20` (`ANDROID_ID`),
`CreateIdHelper.java:40`. Combined with the crash-upload path already mapped
(`privacy-block-modules.md` / crash-reporter), crash uploads are device-linked.
[read]

### A4. [new] `family_device_id` — Meta's cross-app device id (native)

`com.facebook.mobileconfig.MobileConfigManagerHolderImpl` exposes native
`getFamilyDeviceId()` / `setFamilyDeviceId()`
(`:50,90`), and `com.facebook.msys.mci.AuthData.getFamilyDeviceID()`. This is
Meta's **cross-app family device id (FDID)** — a single id shared across Meta
apps on the device, managed in the native MobileConfig library (`libmobileconfig`,
not in this Java dump). It links activity across Horizon, Store, socialplatform,
etc. Payload keys seen across the dump: `device_id` (47 files), `machine_id`
(37), `hmd_serial` (5), `FAMILY_DEVICE_ID` (4), `ad_id` (1). [read names;
generation body native/unread]

### A5. Block points (identifiers)

- The serial/android_id in `NetworkHeaders` is injected by a shared lib; there
  is no per-app toggle. Options: (a) accept it as inherent to those apps and
  disable the apps you don't want (`explore`, `gamingactivity`, `systemsearch`
  are the non-essential ones); (b) the serial header rides requests to
  `graph.oculus.com`/`www.oculus.com`, so a host block stops it but is
  high-collateral. There is **no clean "strip the serial" hook** short of a
  native/Xposed patch of `NetworkHeaders.getHeaderMap`. [inferred]
- `device_serial_number` in voice-activity GraphQL only runs when you open the
  Assistant voice-history settings; not a background upload.
- FDID is native — not resettable from the Java layer; the only local lever is
  blocking the apps/hosts that send it.
- Headset read-only confirmation (owner runs; nothing here runs it): §C.

---

## B. Sensor / biometric capture — where derived signals go  ·  Sev S if egress

The reassuring (and important) finding: on the **Quest 1**, raw biometric/sensor
streams do **not** leave the device through the Java system apps. Detail:

### B1. [new] `com.oculus.bodyapiservice` is local-only (no INTERNET)

The body/hand/head pose API service declares
`ACCESS_BACKGROUND_HEAD_TRACKING`, `ACCESS_BACKGROUND_INPUT_TRACKING`,
`EYE_TRACKING`, `FACE_TRACKING`, `USE_RESERVED_CORE` — but **no
`android.permission.INTERNET`** (manifest [read]). It is a local provider/binder
that serves pose to apps; it cannot upload. The eye/face-tracking permissions
exist for forward-compat with newer headsets; the **Quest 1 has no eye- or
face-tracking sensors**, so those code paths are dormant on this hardware.
Raw hand/head/body pose stays on-device. [read manifest / hardware fact]

### B2. Derived signals that DO leave the device

- **Input-device *type*** (hands vs. controllers) appears as a telemetry/GraphQL
  enum (`com/oculus/graphql/oculus/enums/GraphQLInputDeviceEnum.java`), i.e.
  "was hand-tracking in use" can be logged — a derived flag, not pose data.
  [read enum; log-site enumeration deferred]
- **Heart rate** (from a BLE strap) → fitness upload — see `egress-map.md` §4.
- **Voice** → assistant — see `egress-map.md` §3.
- Everything on the camera/SLAM/perception side was already shown local-only
  except cloud spatial anchors — see `perception-upload-audit.md`.

### B3. Still to trace (native, needs Ghidra or a headset pull)

The native perception/telemetry daemons (`trackingservice`, `mrservice`,
`bin_telemetry`) could in principle emit **derived** tracking-quality metrics
(e.g. tracking-loss counts, play-area size, guardian events) to the telemetry
daemon. The Java dump shows the pipeline but not the native payload contents.
This overlaps the separate "tracking math / Ghidra" thread; for the privacy
question specifically, the open item is **which derived metrics the telemetry
daemon uploads**, which needs the native lib (§C).

---

## C. Read-only headset confirmations (owner runs these — nothing here does)

```sh
cd ~/platform-tools   # PowerShell: cd to the folder holding adb; prefix .\adb

# A: what the shared HTTP stack would attach (serial + android_id are readable)
.\adb -s 192.168.1.95:5555 shell getprop ro.boot.serialno
.\adb -s 192.168.1.95:5555 shell settings get secure android_id

# A4: is a family device id set? (native MobileConfig store)
.\adb -s 192.168.1.95:5555 shell "run-as com.oculus.horizon ls -la files 2>/dev/null; su -c 'find /data/data/com.oculus.horizon -iname \"*mobileconfig*\" 2>/dev/null'"

# B3: pull the native telemetry daemon for Ghidra (stays local, not in public repo)
.\adb -s 192.168.1.95:5555 shell su -c 'ls -la /system/bin/telemetry /vendor/bin/telemetry 2>/dev/null'
# then: .\adb pull <path> to a local-only folder
```

(Headset at `192.168.1.95:5555` per project notes; adjust if the wireless adb
port changed after a restart. No reboot involved; all read-only.)

## D. Sources
`com.oculus.systemux/.../com/oculus/device/NetworkHeaders.java`,
`DeviceEnvironmentLib.java`; `.../panelapp/settings/sections/assistant/Voice*GraphQLUtil.java`,
`.../ptc/PTCSettingsGraphQLUtil.java`; `com/oculus/devicecertservice/DeviceCert.java`;
`com/facebook/acra/ErrorReporter.java`, `com/facebook/errorreporting/lacrima/common/`;
`com/facebook/mobileconfig/MobileConfigManagerHolderImpl.java`,
`com/facebook/msys/mci/AuthData.java`;
`com.oculus.bodyapiservice/decompiled/resources/AndroidManifest.xml`.
Cross-refs: `egress-map.md`, `telemetry-map.md`, `perception-upload-audit.md`.
