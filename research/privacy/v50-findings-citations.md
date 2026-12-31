# v50 findings with file-and-line citations

2026-12-31. Firmware `user-49845030443200410` (v50). App versionCodes are in
[`tracker/versions.csv`](../../tracker/versions.csv): appsafety 29,
companion.server 29, horizon 455911393, ocms 455911499, systemux 455910822.
Every link is a permalink to commit `032fdcf69`; each line range was checked
against it.

**Read:** jadx Java and Ghidra C. **Not read:** method bodies jadx skipped, the
native crash uploader, anything on Meta's servers. **Nothing here was captured
on a headset** unless tagged **[headset]**. Code being present does not show that it runs:
many paths depend on a server flag (gatekeeper) or a signed-in account.

Tags: **[decompile]** the code says this. **[inferred]** follows from the code, not shown by it.
**[headset]** seen on the maintainer's Quest 1.

## 1. `telemetry_state`: the Java reader fails open, the native gate does not

- **[decompile]** Java default is ON: [`SettingsManager.java:24`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/unifiedtelemetry/unifiedlogging/utils/SettingsManager.java#L24). A missing or unrecognised value is read as
  ON: [`SettingsManager.java:89-96`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/unifiedtelemetry/unifiedlogging/utils/SettingsManager.java#L89-L96), [`SettingsManager.java:113`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/unifiedtelemetry/unifiedlogging/utils/SettingsManager.java#L113).
- **[decompile]** The native settings manager asks for the value with an **OFF** fallback and
  enables telemetry only when it equals "on": [`part001.c:268-273`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-native/lib64_libtelemetry_settingsmanager.so/part001.c#L268-L273).
- **[decompile]** The native guard drops the event (error `0x16`) when its check is false:
  [`part001.c:22878-22906`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-native/lib64_libtelemetryprocessor.so/part001.c#L22878-L22906). **[inferred]** That check is the enabled flag above.
- **[inferred]** So "`telemetry_state` fails open" is true of the Java SDK only. What the
  preference store returns for a key never set was not read.
- **[headset]** The value read `"on"` on 2026-12-01
  ([telemetry-state-map.md](telemetry-state-map.md)).

## 2. Native crash uploader: no consent key in its settings

- **[decompile]** The `CrashReporterService` settings hold the upload URL
  (`b-www.facebook.com/mobile/reliability_event_log_upload/`), retry and limits,
  and **no consent or enabled key**: [`part001.c:13772`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-native/lib64_libpreferencesservice.so/part001.c#L13772).
- **[decompile]** The user setting `crash_reports_enabled` sits in a different schema
  ([`part001.c:9885`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-native/lib64_libpreferencesservice.so/part001.c#L9885)); companion server and the VrShell debug tab read it:
  [`Telemetry.java:114-116`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/Telemetry.java#L114-L116),
  [`DeviceTab.java:143`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.vrshell/decompiled/sources/com/oculus/panelapp/debug/DeviceTab.java#L143).
- **Not shown:** that the uploader sends without consent. Its program is not in
  the repo, so whether it checks the setting itself is unknown.
- **[headset]** The crash processes were running on 2026-12-29
  ([crashreporter-upload-map.md](crashreporter-upload-map.md)). No upload was
  captured.

## 3. Headset serial in request headers, with no sign-in check

- **[decompile]** The header map adds `X-OC-Selected-Headset-Serial` (hardware serial) and
  `X-ANDROID-ID`, with no sign-in condition: [`NetworkHeaders.java:41-52`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.systemux/decompiled/sources/com/oculus/device/NetworkHeaders.java#L41-L52);
  serial from `Build.getSerial()`: [`DeviceEnvironmentLib.java:32-37`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.systemux/decompiled/sources/com/oculus/device/DeviceEnvironmentLib.java#L32-L37).
- **[decompile]** The interceptor puts them on requests to `*.oculus.com`, `*.meta.com` and
  `*.facebook.com`: [`APIInterceptor.java:23-36`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.systemux/decompiled/sources/com/oculus/device/APIInterceptor.java#L23-L36). Example client:
  [`LibraryPanelApp.java:354`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.systemux/decompiled/sources/com/oculus/panelapp/library/LibraryPanelApp.java#L354).
- **[decompile]** The same interceptor is in explore, firsttimenux, fitnesstracker,
  gamingactivity, systemutilities and vrshell.home.
- **[inferred]** Requests made while signed out therefore carry the serial. This covers
  clients that use the interceptor, not every request on the headset.

## 4. Remote wipe

- **[decompile]** Poll every 2 hours, scheduled at boot: [`BootReceiver.java:33`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/BootReceiver.java#L33); a
  `PENDING` answer starts the wipe: [`RemoteWipeJobService.java:79-86`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/remotewipe/RemoteWipeJobService.java#L79-L86);
  host: [`RemoteWipeMethods.java:54`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/remotewipe/RemoteWipeMethods.java#L54).
- **[decompile]** Push message `oculus_standalone_remote_wipe`:
  [`PlatformPushHandler.java:101-103`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.horizon/decompiled/sources/com/oculus/horizon/platformpush/PlatformPushHandler.java#L101-L103).
- **[decompile]** Phone link (Bluetooth) `WIPE_DATA`: [`CompanionServer.java:1434-1438`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionServer.java#L1434-L1438).
- **[decompile]** The wipe destroys the user key, then factory resets:
  [`CompanionDeviceAdmin.java:26-30`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionDeviceAdmin.java#L26-L30).
- **[decompile]** `WIPE_DATA` is not on the list of commands refused on an unclaimed headset:
  [`SecureConnection.java:17`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/connection/SecureConnection.java#L17). **[inferred]** So a nearby phone could send
  it to an unclaimed headset; the method that applies the list was not decompiled.

## 5. Remote app removal

- **[decompile]** Push message type: [`PlatformPushHandler.java:51`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.horizon/decompiled/sources/com/oculus/horizon/platformpush/PlatformPushHandler.java#L51);
  own poll every 3 days: [`RemovalJobService.java:31`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/RemovalJobService.java#L31),
  [`RemovalJobService.java:70`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/RemovalJobService.java#L70).
- **[decompile]** Two server flags: one enables the job, one enables real removal:
  [`RemovalJobService.java:40`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/RemovalJobService.java#L40).
- **[decompile]** The list comes from the server (`remote_removals`):
  [`RemovalSpecificationTask.java:143`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/removal/RemovalSpecificationTask.java#L143); each package is handed to
  OCMS: [`PackageRemover.java:103-112`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/removal/PackageRemover.java#L103-L112).
- **[inferred]** OCMS performs the uninstall; that method body was not read.

## 6. Anti-piracy adb kill switch

- **[decompile]** Runs every 4 hours: [`AntiPiracyServiceScheduler.java:19`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/antipiracy/internal/AntiPiracyServiceScheduler.java#L19).
- **[decompile]** If adb is on and the server says `is_oculus_developer_blocked`, it fires:
  [`AntiPiracyJobService.java:39-42`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/antipiracy/internal/AntiPiracyJobService.java#L39-L42),
  [`GraphQLQuery.java:9`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/antipiracy/internal/GraphQLQuery.java#L9),
  [`AntiPiracyManager.java:105`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/antipiracy/internal/AntiPiracyManager.java#L105).
- **[decompile]** It turns adb off and writes `/persist/srt_push/token`:
  [`CompanionServer.java:4393-4403`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionServer.java#L4393-L4403), [`CompanionServer.java:4198-4205`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionServer.java#L4198-L4205).
- **[decompile]** With that token present, turning developer mode back on is checked and
  refused: [`CompanionService.java:794`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionService.java#L794).

## 7. Phone-link command set

- **[decompile]** The protocol's command enum has 106 entries:
  [`Protocol.java:1594-1699`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/Protocol.java#L1594-L1699). It includes wipe, developer mode, adb, PIN,
  Wi-Fi, OTA and app launch. Not every entry changes state.

## 8. appsafety: the server writes the check list, and a second path sends it

- **[decompile]** The check list is fetched with a hardware token and stored with no list of
  allowed names: [`SafetySignalConfigurationUpdaterJobService.java:166`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/SafetySignalConfigurationUpdaterJobService.java#L166),
  [`SafetySignalConfigurationStore.java:21-29`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/signals/SafetySignalConfigurationStore.java#L21-L29).
- **[decompile]** It reads every system property the list names, and tests any package name
  or file path: [`ShellPropsSafetySignal.java:31-37`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/signals/ShellPropsSafetySignal.java#L31-L37),
  [`SuperUserSafetySignal.java:39-71`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/signals/SuperUserSafetySignal.java#L39-L71). There are only these check
  types plus "lock screen set"; it cannot download code.
- **[decompile]** The built-in default is narrow (boot and adb properties, two root managers,
  two `su` paths): [`SafetySignalCollectorConfiguration.java:39`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/signals/SafetySignalCollectorConfiguration.java#L39).
- **[decompile]** Daily path: sent as telemetry, behind `oc_collect_safety_signal`:
  [`SafetySignalCollectorJobService.java:106-114`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/SafetySignalCollectorJobService.java#L106-L114),
  [`SafetySignalCollectorJobService.java:298-305`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/SafetySignalCollectorJobService.java#L298-L305).
- **[decompile]** Attestation path: calls the same collector directly and sends the result in
  its own query, not the telemetry pipe: [`PlatformAttestation.java:163-169`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/platformintegrity/PlatformAttestation.java#L163-L169), [`PlatformAttestation.java:216`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/platformintegrity/PlatformAttestation.java#L216),
  [`GraphQLQueryAppSafetyClient.java:57-61`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/common/GraphQLQueryAppSafetyClient.java#L57-L61). `monterey` (Quest 1)
  is on its device list: [`PlatformAttestation.java:186`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/platformintegrity/PlatformAttestation.java#L186). It is behind two other flags: [`PlatformAttestation.java:195`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/platformintegrity/PlatformAttestation.java#L195).
- **[inferred]** `telemetry_state=off` does not stop the attestation path. It runs only when
  a permitted caller asks for a token, and keeps fixed field names.
- **Unknown:** Meta's live list and flag states. **No evidence Meta has ever sent
  a wider list than the default.**

## 9. Nearby Wi-Fi sent for location

- **[decompile]** Each scan result keeps the access point's MAC (BSSID), signal and
  frequency: [`OcmsWpsWifiSignalProvider.java:94-117`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/locationservices/wps/OcmsWpsWifiSignalProvider.java#L94-L117),
  [`LocationWifiGraphQLParams.java:21-30`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/locationservices/graphql/LocationWifiGraphQLParams.java#L21-L30).
- **[decompile]** Every scanned access point is added to the list, and the list is sent with
  the `wireless_positioning_oculus` query:
  [`LocationService.java:396-410`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/locationservices/LocationService.java#L396-L410),
  [`GraphQLQuery.java:5`](https://github.com/Bubbagum88/quest1-DECOMP/blob/032fdcf69ceacecf83fd969415bf657f28495023/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/locationservices/graphql/GraphQLQuery.java#L5).
- **[inferred]** Neighbours' routers are in that list when the scan sees them.
- **Unknown:** how often this runs on a Quest 1, which server flag gates it, and
  whether it runs signed out. A second, on-device matching query also exists
  (`OculusWpsAnonymousLocalIndexQuery`). No send was captured.

## Narrowed or dropped from earlier wording

| Earlier wording | What the code supports |
| --- | --- |
| `telemetry_state` fails open | Java reader only; the native gate passes events only on "on" |
| Crash reporter uploads with no consent check | Its settings have no consent key; the uploader itself was not read |
| Java crash reporter has no consent check | Dropped: its sending code is obfuscated and was not traced |
| Serial on every request, even signed out | Requests through `APIInterceptor`; no sign-in check; not captured |
| Serial headers in systemsearch | Dropped: not confirmed in its obfuscated code |
| Phone link accepts wipe with no pairing | Deny list read; enforcing method not decompiled |
| No raw Wi-Fi scan upload found (master map row 6) | Wrong: the list is sent with the positioning query |
