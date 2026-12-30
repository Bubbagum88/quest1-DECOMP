# Egress map, stage 3: adjacent-data harvest (nearby WiFi/BT, clipboard, contacts) + metrics/spool note

Written 2026-12-29. Read-only decompile of Meta v50
(`user-49845030443200410`) from `meta-apps/`. **Nothing run on a headset.**
Continues `egress-map.md` (pass 1) and `egress-map-stage2-identifiers-biometrics.md`.
Tags: **[read]** / **[inferred]** / **[unread]**. Severity: **S** sensitive,
**M** metadata, **L** minor.

Covers the maintainer's remaining widened categories: harvest of *adjacent*
data (not the user's own content but the surroundings — nearby WiFi/BT, floor,
clipboard, contacts), plus a note on batching/spool stores and metrics pipelines
(mostly already mapped by the telemetry audits).

---

## 1. [new, headline] Nearby-WiFi harvest for geolocation — OCMS "WPS"  ·  Sev M→S

`com.oculus.ocms` runs a **WiFi Positioning System** that scans the WiFi radio,
collects **every neighbouring access point** (not just the one the headset is
joined to), and uploads the list to Meta's location backend to resolve
latitude/longitude. This is the path `com.oculus.location.geocoder` relays to
(named but not detailed in `telemetry-audit-gaps-part2 §4`); here is the full
chain. [read]

- **Scan / what is collected:**
  `locationservices/wps/OcmsWpsWifiSignalProvider.java:94-117` (`A01()`) reads
  `WifiManager.getScanResults()` and for each result keeps
  **`BSSID` (the router's MAC), `level` (signal strength), `frequency`**, and a
  flag for whether it is the connected AP (`:105-114`). So the **MAC addresses
  of all nearby routers** — including neighbours' — are gathered. It registers a
  `SCAN_RESULTS` receiver and can trigger a "high power scan"
  (`LocationService.java:225,242`). [read]
- **Bundle:** `LocationService.java:371-399` builds a JSON `OculusSignals` with
  `WIFI_SCAN_OBJECTS` (the AP array), `COARSE_LOCATION` flag, and an
  `IP_SIGNALS` object (`LocationWifiGraphQLParams`). Cell signals can be added
  too (`:267` "empty wifi and cell signals"). [read]
- **Egress (WiFi):** `LocationService.java:410` →
  `ApiDispatcher.getLocationFromUrsa(...)` — a GraphQL POST (host
  `graph.oculus.com`, the OCMS dispatcher) running
  `GraphQLQuery.URSA_LOCATION_QUERY` =
  `wireless_positioning_oculus(signals: OculusSignals!)` which returns
  `latitude, longitude, accuracy, confidence, floor, country, altitude`
  (+ `timezone` in the `_WITH_TIMEZONE_` variant). "Ursa" is Meta's wireless-
  positioning service; it uses the shared `com.facebook.location.platform.wps`
  library. So the nearby-AP MAC list leaves the device and Meta returns a
  precise fix. [read]
- **Side effect:** the `NetworkLocationProvider` that drives this also
  force-sets `Settings.Secure location_mode` to precise (recorded in
  `remote-control-map.md §12`, GK `oculus_coremobileservices_location`). [read]
- **Gate:** GK `oculus_coremobileservices_location` + an account/USER token for
  the GraphQL call. The timezone variant is how the headset learns its timezone
  without GPS. [read/inferred]
- **Local block (no server deception):** force GK
  `oculus_coremobileservices_location` off and/or `pm disable` the OCMS
  `locationservices` component; neuter the `location_mode` force-on. Host block
  `graph.oculus.com` stops it but is high-collateral. Accountless headsets can't
  make the USER-token GraphQL call, so the upload is inert there (but the scan +
  timezone fallback path should be confirmed on-device, §4). [inferred]

> The `com.facebook.wearable.system.location.service` flagged in pass 1 §6 links
> the same `com.facebook.location.platform.wps` core; it is the second consumer
> of the WPS library and is the remaining location-egress item to body-trace.

---

## 2. Bluetooth — nearby/bonded device enumeration  ·  Sev L→M

BT scanning (`startDiscovery`/`getBondedDevices`/`BluetoothLeScanner`) appears in
`companion.server`, `horizon`, `presence`, `userserver2`, `fitnesstracker`,
`systemux`, `socialplatform` (grep). On inspection these are **functional**, not
harvest:

- `companion.server` — phone-link pairing + the wireless-pairing server
  (remote-control-map §4). BT addresses stay in the pairing session. [read]
- `fitnesstracker` — pairs the BLE heart-rate strap (egress of the *reading* is
  in pass 1 §4; the BT address itself is not shown uploaded). [read]
- `presence`/`socialplatform` — "nearby"/co-presence features (account-gated).
- No code was found that scans surrounding BT devices and uploads the device
  list as a location/fingerprint signal (contrast the WiFi WPS path, which
  does). [read — negative result, within the Java dump]

## 3. Clipboard & contacts — triage

- **Clipboard:** `ClipboardManager` use in `updater`, `store`, `presence`,
  `vrshell`, `systemux`, `guardian`, `systemdriver` — each is a local
  paste/copy affordance (e.g. copy a code, paste into a field). **No
  clipboard-contents upload or background `addPrimaryClipChangedListener`
  harvester** was found. [read — negative result]
- **Contacts / account graph:** heaviest in `socialplatform` (29 files),
  `horizon`, `store`, `presence`. This is the social app's friends/contacts
  graph and is **account-gated** (a signed-in social feature, not a silent
  system harvest). It is the place a contacts upload *would* live if enabled;
  enumerating exactly what socialplatform syncs is a stage-4 item, but on an
  accountless headset it is inert. [read names]

## 4. Metrics pipelines & spool stores — status (mostly already mapped)

- **Metrics pipelines:** QPL (`QuickPerformanceLogger`), statsd and perfetto are
  already mapped in `telemetry-audit-gaps-part2 §1-3`. The Java side emits QPL
  **markers** (in-memory, handed to the native stack); no new Java metrics
  uploader was found in this pass. A/B exposure logging rides MobileConfig
  (gatekeeper reads) — not a separate uploader. [read]
- **Spool / batch stores:** the grep for on-disk `*.db`/`CREATE TABLE` event
  spools returned **QPL marker-name enum constants** (`ALL_EVENTS`,
  `APP_EVENTS`, …) and the OCMS **library** DB (`accounts`, `assets`,
  `download_extras`) — **not** a telemetry spool. The real event spool is the
  **native UnifiedTelemetry daemon's** store (package
  `com.oculus.unifiedtelemetry` / the native `telemetry` daemon), which is
  **not in this dump** — already recorded as the open gap in `telemetry-map.md`
  Q1 and `telemetry-audit-gaps`. No new finding; confirming its on-disk queue
  contents needs the headset pull already listed there. [read — negative /
  cross-ref]

---

## 5. Read-only headset confirmations (owner runs these — nothing here does)

```sh
cd ~/platform-tools   # PowerShell: cd to the folder with adb; prefix .\adb

# 1: is the OCMS WiFi-positioning location GK/path live? (read-only)
.\adb -s 192.168.1.95:5555 shell dumpsys location | findstr /i "ocms network fused ursa"
.\adb -s 192.168.1.95:5555 shell settings get secure location_mode
# does a scan actually enumerate neighbours? (shows nearby BSSIDs the WPS path reads)
.\adb -s 192.168.1.95:5555 shell cmd wifi list-scan-results 2>/dev/null

# 4: confirm the native telemetry spool location (pull for Ghidra stays local)
.\adb -s 192.168.1.95:5555 shell su -c 'pm path com.oculus.unifiedtelemetry; ls -la /data/data/com.oculus.unifiedtelemetry/ 2>/dev/null'
```

(Headset at `192.168.1.95:5555` per project notes; adjust if the wireless-adb
port changed after a restart. No reboot; all read-only.)

## 6. Sources
`com.oculus.ocms/.../locationservices/wps/OcmsWpsWifiSignalProvider.java`,
`.../locationservices/LocationService.java`,
`.../locationservices/graphql/GraphQLQuery.java` + `ApiDispatcher.java` +
`LocationWifiGraphQLParams.java`. BT/clipboard/contacts: grep across `meta-apps`
(`startDiscovery`/`getBondedDevices`, `ClipboardManager`, `ContactsContract`).
Cross-refs: `egress-map.md`, `egress-map-stage2-identifiers-biometrics.md`,
`remote-control-map.md §12`, `telemetry-audit-gaps-part2.md §1-4`,
`telemetry-map.md`.
