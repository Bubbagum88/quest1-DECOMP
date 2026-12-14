# OCMS interface reference: the library, installer and store-content service

Written 2026-12-14. Firmware `user-49845030443200410` (v50); `com.oculus.ocms`
50.0.0.198.257, **versionCode 455911499**. Read from the OCMS manifest and the
jadx decompile (kept locally, rebuilt with `tools/decompile_firmware.sh`).
Behaviour is described in our own words. Identifiers that other software must
use (actions, extras, authorities, paths, call-method names, binder
descriptors and transaction codes, permission names) are given exactly,
because interop needs them. No Meta code is reproduced.

OCMS ("Oculus Content Management Service") owns the **library**: which store
apps the account is entitled to, which are installed, downloads, installs,
updates and uninstalls of store apps and their DLC assets, the "unofficial
app" (sideload) check, default-app installs after setup, the work/Q4B
managed-app config, and IP-based location for the time zone. VrShell, the
Library panel in SystemUX, the Store, Explore and the setup app all talk to
it. A replacement needs at least the provider in section 4 and the bound
service in section 3, or the Library, Store and dock break.

Confidence marks: **read (Java)** = seen in code; **manifest** = from
`AndroidManifest.xml`; **Android rule** = how stock Android treats the
declaration, not tried on a headset; **not read** = the name exists but jadx
did not decompile the body (marked in the tables). Nothing here was newly
tried on a headset.

## 0. The map

| Way in | Who can use it | Section |
| --- | --- | --- |
| Content provider `com.oculus.ocms.library` (queries and `call()` methods: install, uninstall, cancel, refetch, …) | root, Meta first-party apps on a fixed signature list, or holders of the `LIBRARY_PROVIDER` fbpermission | 4.1 |
| Content provider `com.oculus.ocms.publiclibrary` (3 columns per app) | Anyone (read only) | 4.2 |
| Content provider `com.oculus.ocms.testing` (test `call()` methods) | root only (uid 0) | 4.3 |
| Content provider `com.oculus.ocms.entitlements.libraryappdata` | fbpermission; every operation throws in v50 | 4.4 |
| Bound service `LibraryService` (`ILibraryService` binder) | `com.oculus.ocms.libraryservice.permission.ACCESS` (signatureOrSystem) | 3.1 |
| Bound service `LocationService` (`ILocationServiceInterface`) | `com.oculus.ocms.locationservices.permission.ACCESS` (signatureOrSystem) | 3.2 |
| Started service `Installer2Service` | `com.oculus.ocms.installer2.INSTALL_EVENT_PERMISSION` | 3.3 |
| Intent services (binary check / removal, developer status) | their own signatureOrSystem permissions | 3.4 |
| Broadcast receivers (login/logout, Q4B, preloader, install status, package events, remote config) | per receiver, table in 2 | 2 |
| System properties | root (`resetprop`) | 5 |

## 1. Permissions OCMS declares (manifest)

All are `signatureOrSystem`: only apps signed with OCMS's key or installed in
the system image get them (Android rule). A priv-app replacement in
`/system/priv-app` can request them.

| Permission | Guards |
| --- | --- |
| `com.oculus.ocms.libraryservice.permission.ACCESS` | `LibraryService` bind |
| `com.oculus.ocms.locationservices.permission.ACCESS` | `LocationService` bind |
| `com.oculus.ocms.installer2.INSTALL_EVENT_PERMISSION` | `Installer2Service`, `Installer2StatusReceiver` |
| `com.oculus.ocms.BINARY_CHECK_UPDATE` | `BinaryCheckUpdateIntentService` |
| `com.oculus.ocms.BINARY_REMOVAL` | `BinaryRemovalIntentService` |
| `com.oculus.ocms.antipiracy.internal.REQUEST_DEVELOPER_STATUS` | `AntiPiracyIntentService` |
| `com.oculus.permission.UPDATE_Q4B_REMOTE_CONFIG` | the two Q4B receivers |

## 2. Broadcast receivers (manifest + read (Java))

| Receiver | Sender needs | Actions | What it does |
| --- | --- | --- | --- |
| `com.oculus.auth.receiver.AuthBroadcastReceiver` | `com.oculus.horizon.auth` | `com.oculus.auth.BROADCAST_LOGIN`, `com.oculus.auth.BROADCAST_LOGOUT` | Horizon announces login/logout; OCMS refreshes or drops the library. |
| `com.oculus.library.receivers.Q4BRemoteConfigReceiver` | `UPDATE_Q4B_REMOTE_CONFIG` | `oculus.intent.action.Q4B_REMOTE_CONFIG_UPDATE` | Work (Quest for Business) managed-app config arrives; OCMS stores it and answers with `oculus.intent.action.Q4B_CONFIG_PROCESSED` (extra `remote_config_version`). |
| `com.oculus.library.receivers.Q4BActionReceiver` | `UPDATE_Q4B_REMOTE_CONFIG` | `oculus.intent.action.Q4B_GET_CURRENT_STATUS` | Replies with a broadcast `oculus.intent.action.Q4B_STATUS` carrying the stored config status. |
| `com.oculus.library.receivers.Q4BPackageStatusReceiver` | not exported | `oculus.intent.action.Q4B_PACKAGE_STATUS` (extras `q4b_app_identifier`, `installed_package_identifier`) | Internal. |
| `com.oculus.ocms.library.receiver.Q4BAppActionReceiver` | not exported | `com.oculus.ocms.Q4B_APP_ACTION` (string-list extras `install`, `uninstall`, `cancel`) | Internal: applies a managed-app plan. |
| `com.oculus.ocms.defaultapps.DefaultAppsBroadcastReceiver` | **none** | `com.oculus.preloader.INSTALL_COMPLETE`, `com.oculus.preloader.ALL_INSTALLS_COMPLETE`, `com.oculus.nux.ota.NUX_OTA_DOWNLOAD_HIGH_PRI_APPS` | After setup: records which preloaded apps finished (reads Android's install-session extras `STATUS`, `LEGACY_STATUS`, `PACKAGE_NAME`) and starts fetching the "high priority" default apps. |
| `com.oculus.ocms.installer2.service.Installer2StatusReceiver` | `INSTALL_EVENT_PERMISSION` | `com.oculus.ocms.installer2.PACKAGE_INSTALL_STATUS`, `…PACKAGE_UNINSTALL_STATUS` | Result of an installer session. |
| `com.oculus.ocms.library.receiver.PackageRemovedReceiver` | `android.permission.BROADCAST_PACKAGE_REMOVED` (system only) | `PACKAGE_REMOVED` | A library app was removed (not a replace): mark it uninstalled, cancel its notification. |
| `com.oculus.ocms.library.receiver.ThirdPartyPackageStartedReceiver` | **none** | `com.oculus.action.THIRD_PARTY_PACKAGE_STARTED`, data `package:<name>` | Logs a telemetry event `oculus_mobile_third_party_package_started`; if the library marks the app's binary **untrusted**, starts the internal warn-or-block service (the "unofficial app" dialog path). |
| `com.oculus.common.packagescache.PackagesCacheReceiver` | none | `PACKAGE_ADDED`, `PACKAGE_REPLACED`, `PACKAGE_REMOVED` | Keeps OCMS's package cache fresh. |
| `com.oculus.appmanager.downloader.OculusDownloadManagerReceiver` | none (filter) | `DOWNLOAD_COMPLETE` (extra `extra_download_id`) | Android DownloadManager finished a file. |
| `com.oculus.appmanager.installer.boot.InstallerServiceBootReceiver` | not exported | `BOOT_COMPLETED` | Resumes installs. |
| `com.oculus.deviceconfigclient.DeviceConfigClientReceiver` | `com.oculus.permission.DEVICE_CONFIG_PUSH_TO_CLIENT` | `oculus.intent.action.DC_SET_CLIENT_VALUES` | Meta's remote-config push (same receiver in every Meta app; see the IPC map). |

Every OCMS receiver sits on Meta's "secure receiver" wrapper: an action not in
the receiver's own list is dropped, and the intent is logged before handling
(read (Java)). It adds no caller check beyond the manifest permission.

At run time OCMS also answers an ordered broadcast
`com.oculus.intent.action.SHOULD_OCMS_UPDATE_BEFORE_SHUTDOWN`: the sender puts
a `ResultReceiver` in `android.intent.extra.RESULT_RECEIVER`, and OCMS sends
back a bundle with boolean `com.oculus.intent.extra.HAS_PENDING_OCMS_UPDATES`
(true when install jobs or uninstalls are queued or running) (read (Java)).

### Broadcasts OCMS sends (read (Java))

| Action | When |
| --- | --- |
| `ovr.library.update_broadcast`, `ovr.library.update_progress_broadcast`, `ovr.library.install_completed` | Library changes and install progress, for older clients that listen instead of binding. |
| `com.oculus.vrshell.intent.action.LAUNCH` (to VrShell, extras `intent_data`, `uri`) | The "app installed, launch it" notification action. |
| `oculus.intent.action.Q4B_CONFIG_PROCESSED`, `oculus.intent.action.Q4B_STATUS` | Q4B replies, above. |
| `com.oculus.action.PROXY_UNINSTALL_COMPLETE`, `com.oculus.action.UNINSTALL_COMPLETE` | Uninstall finished. |
| `oculus.action.DELETE_PWA_DATA` | Uninstall of a web app asks the browser to clear its data. |
| `com.oculus.ocms.DEVICE_INTENT_APP_LAUNCHED`, `…_ENTITLEMENT_PURCHASED`, `…_LIBRARY_REFRESH` | Internal "entitlement channel" triggers. |

## 3. Services

### 3.1 `LibraryService` — the library binder (read (Java))

Bind with action `com.oculus.ocms.librarymanagerservice.LibraryService.BIND`
to `com.oculus.ocms/.libraryservice.LibraryService`; the caller needs
`com.oculus.ocms.libraryservice.permission.ACCESS`. Interface descriptor
`com.oculus.aidl.libraryservice.ILibraryService`:

| Code | Name | Arguments → result | Behaviour |
| --- | --- | --- | --- |
| 1 | `register` | `LibraryRegistration` (carries an `ILibraryListener` callback and a hash) → boolean | Subscribes the callback to install events. Keyed by the **caller's package** (from its uid); at most **10** registrations per package; the same hash twice is refused. |
| 2 | `unregister` | `LibraryRegistration` → boolean | Removes it. (Body not decompiled; the caller uid is read.) |
| 3 | `install` | list of package names → void | Queues installs (store apps the account owns). |
| 4 | `installAsset` | package name, list of asset ids → void | **Not implemented** in v50 (throws). |
| 5 | `cancel` | list of package names → void | Cancels queued or running installs. |
| 6 | `pause` | list of package names → void | Pauses; does nothing unless pause/resume is turned on (property `persist.ocms.installer2.use.pause.resume`). |
| 7 | `resume` | list of package names → void | Same switch as pause. |
| 8 | `uninstall` | list → void | **Not implemented** (throws). |
| 9 | `uninstallAssets` | package, list → void | **Not implemented** (throws). |
| 10 | `getPackageInfoPage` | start index, page size, `LibraryFilters` → `LibraryPackageInfoPage` (`size`, `isLastPage`, `lastIndex`, list) | Pages through the cached library. |

Callback `com.oculus.aidl.libraryservice.ILibraryListener`: 1
`onStatusChange`, 2 `onProgressChange`. When a client unbinds, all its
registrations are dropped.

**No check beyond the bind permission**: any app that holds the permission
can install or cancel any owned app.

### 3.2 `LocationService` (read (Java))

`com.oculus.ocms/.locationservices.LocationService`, exported, permission
`com.oculus.ocms.locationservices.permission.ACCESS`. Descriptor
`com.oculus.aidl.ILocationServiceInterface`: 1 `getLocation`, 2
`getLocationUsingIPOnly`, 3 `getLocationWithTimezoneUsingIPOnly`, 4
`getLocationByType`; answers through `com.oculus.aidl.ILocationCallback` (1
`report`). It asks Meta's servers (Wi-Fi scan or IP; the reply has
`country`, `timezone`, `floor`, `gridLineFrequency`) and logs every request
with the **calling package** to telemetry. Which apps bind it was not traced;
the reply fields suggest time zone and power-line frequency (guess). A
replacement can answer from Android's own time zone.

### 3.3 `Installer2Service` (read (Java))

Exported, permission `INSTALL_EVENT_PERMISSION`, action
`com.oculus.ocms.installer2.Installer2Service`. Started with extras:
`installer_action` (int, the request type; `Resume` is the only one allowed
with no packages), `target_package` (string list), `asset_ids` (string
list), `request_origin`, `install_uuid`, `delete_pwa_data` (boolean),
`is_forced` (boolean), `asset_name`, and `extra_result_list` (a
`ResultReceiver`). It also binds (in-process binder) to stream progress.

### 3.4 Intent services

| Service | Permission | Input | Output |
| --- | --- | --- | --- |
| `BinaryCheckUpdateIntentService` (action `com.oculus.ocms.BINARY_CHECK_UPDATE`) | `com.oculus.ocms.BINARY_CHECK_UPDATE` | `package_name`, `original_schedule_time` | Checks a sideloaded ("unofficial") binary against the store; may post the "unofficial app" notification; telemetry `oculus_unofficial_binary_check`. Body partly not decompiled. |
| `BinaryRemovalIntentService` (action `com.oculus.ocms.BINARY_REMOVAL`) | `com.oculus.ocms.BINARY_REMOVAL` | `package_name`, `removal_id`, `what_if_mode`, `callback_receiver` | Removes a binary Meta's backend flagged; answers code 0 success, 1 skipped, -1 failure with `removal_id` and `failed_reason`. **Remote removal of apps** — Betta's stack drops it. |
| `AntiPiracyIntentService` (action `get_backend_developer_status`) | `…REQUEST_DEVELOPER_STATUS` | `result_receiver` | Asks the backend whether developer mode is blocked for the account; answers `is_developer_mode_blocked` (code 0) or failure (1). |

Job services (`AutoUpdateJobService`, `AutoUpdateNightOwlJobService`,
`LibraryJobService`, the default-apps jobs, `MobileConfigUpdaterJobService`)
are only started by Android's job scheduler. `DumpsysLedgerService` is
exported with no permission; it serves `dumpsys`-style output (body not
followed).

## 4. Content providers

### 4.1 `com.oculus.ocms.library` (`LibraryProvider`) (read (Java))

**Who may call:** the provider runs every query and `call()` through one gate:
allowed when the caller is **root (uid 0)**, or its package and signing
certificate are on OCMS's built-in trusted list — on a retail build: Meta's
first-party key for `com.oculus.vrshell.home`, `com.oculus.vrshell`,
`com.oculus.tv`, `com.oculus.socialplatform`, `com.oculus.systemutilities`,
`com.oculus.systemdriver`, `com.oculus.explore`, `com.oculus.store`; Meta's
release key for `com.oculus.horizon`, `com.oculus.ocms`; the platform key for
`com.oculus.companion.server` and `com.oculus.unifiedtelemetry` — or it
passes the `com.oculus.ocms.fbpermission.LIBRARY_PROVIDER` "fbpermission"
check (an allow-list of signing certificates and packages inside Meta's app
framework, not an Android permission). Otherwise `SecurityException
"Component access not allowed."`. So a re-signed replacement cannot use this
provider unless it runs as root or OCMS is patched (Android rule + read).

**Query paths** (UriMatcher, `content://com.oculus.ocms.library/<path>`):

| Path | Returns |
| --- | --- |
| `apps` | every library app (MIME `vnd.android.cursor.dir/…`) |
| `apps/<package>` | one app |
| `appid/<store id>` | one app by store id |
| `apps_with_updates` | apps with an update waiting |
| `assets/<package>` | the app's DLC assets |
| `assets/<package>/id/<asset id>` | one asset by id |
| `assets/<package>/filename/<file>` | one asset by file name |

App rows carry the library database columns, including: `package_name`,
`name`, `latest_version_code`, `latest_version_name`, `status`,
`install_status`, `downloaded_size`, `installation_size`, `platform`,
`head_tracking`, `supported_input_devices`, `comfort_rating`, `favorite`,
`unseen`, `grant_reason`, `grant_time`, `grant_expiration`,
`entitlement_origin`, `is_demo_of`, `is_tv_app`, `is_test`,
`system_ui_as_overlay_mode`, `auto_update_enabled`, `app_2d_mode`,
`image_source_square`, `image_source_main`, `image_source_tiny`,
`small_landscape_image`, `medium_landscape_image`, `hero_image`,
`logo_transparent_image`, `is_cloud_backup_enabled`,
`is_cloud_backup_in_progress`, `allowed_play_time_secs`,
`iarc_age_rating_id`, `user_quality_rating`, `recent_activity`,
`total_activity` and the rest of that table. `update` with values is
supported for one app path; `insert`/`delete` are not.

**`call()` methods** (method name; `arg` is the package name unless noted;
the bundle may hold `extra_request_origin` = one of `LIBRARY_PROVIDER`,
`LIBRARY`, `STORE`, `AUTOUPDATE`, `REMOTE_INSTALL`, `REMOTE_UNINSTALL`,
`SETTINGS`, `NOTIFICATION`, `HOME_LIBRARY`, `GUIDEBOOK`, … for telemetry, and
`result_receiver` for the answer):

| Method | Does |
| --- | --- |
| `install_package` | Download and install an owned app (Installer2 when bound, else the old installer). |
| `install_package_now` | Same, ahead of the queue. |
| `install_existing_package` | Re-enable an app already on the device for this user (app sharing must be on). |
| `install_custom_package` | Install from given URIs (`apk_uri`, `obb_uri`, `asset_uris_filenames`, `request_headers`). Body not decompiled. |
| `resume_download_package` | Resume a paused download. |
| `install_asset` / `uninstall_asset` | One DLC asset (`asset_id`, `asset_name`). |
| `uninstall_package` / `force_uninstall_package` | Uninstall; `extra_delete_pwa_data` also clears a web app's data. |
| `cancel_download_package` / `cancel_download_asset` | Cancel. |
| `refetch` | Re-download the entitlement list from Meta's servers. |
| `get_device_id` | Returns OCMS's device id. |
| `clear_user_application_data` | Clear an app's data, answer through `result_receiver`. |
| `cancel_backup` | Stop a cloud backup of the app. |
| `cancel_get_logs` | (despite the name) returns OCMS's own event log as file descriptors: `log_files`, `log_file_names`, `log_files_result_success`. |

Meta's shared client library that wraps these names is linked into Horizon,
SystemUX, VrShell, Store, Explore, the setup app and others; whether each one
calls each method was not traced.

### 4.2 `com.oculus.ocms.publiclibrary` (`PublicLibraryProvider`) (read (Java))

Readable by **any app** (no permission, no fbpermission). Paths `apps` and
`apps/<package>`; three columns per app: `platform`, `head_tracking`,
`system_ui_as_overlay_mode`. Guardian reads it. No insert/update/delete.

### 4.3 `com.oculus.ocms.testing` (`TestProvider`) (read (Java))

Exported, no manifest permission, but every call requires **uid 0**. So
`su -c content call --uri content://com.oculus.ocms.testing --method …` works
on a rooted headset and nothing else does. Methods: `test_auto_update`,
`invoke_ovrlibrary_refresh`, `install_asset_sync`, `install_asset_id_sync`,
`install_package_sync`, `uninstall_package_sync`, `cancel_package`,
`custom_install_package` (bundle `apk_uri`, `obb_uri`,
`asset_uris_filenames`, `request_headers`, `install_id`),
`query_location_service`, `dump_library_to_logcat`,
`fetch_default_apps_list`, `test_default_apps_install_async`,
`get_completed_default_app_installs_list`. The answer bundle has `method`
and `result` or `error`. Useful for our own testing.

### 4.4 `com.oculus.ocms.entitlements.libraryappdata`

Same fbpermission as 4.1; every operation throws in v50 (unfinished feature).

## 5. System properties OCMS reads (read (Java))

| Property | Effect |
| --- | --- |
| `persist.ocms.use.installer2` | Use the newer installer. |
| `persist.ocms.installer2.max.job`, `…max.task` | Parallel install limits. |
| `persist.ocms.installer2.use.pause.resume` | Allow pause/resume (codes 6 and 7 above). |
| `persist.ocms.installer2.enable.app.rollback` | Keep the old APK for rollback. |
| `persist.ocms.installer2.reboot.recover` | Resume installs after reboot. |
| `persist.ocms.installer2.use.battery.monitor`, `persist.ocms.use.battery.monitor` | Hold installs on low battery. |
| `persist.ocms.use.entitlement.channel.manager` | New entitlement path (also needs a signed-in user and no device owner). |
| `persist.ocms.foreground.app.listener` | Watch the foreground app. |
| `persist.ocms.cloudbackup.close`, `…nightowl`, `…uninstall` | Cloud-backup triggers. |
| `persist.ocms.dev.keep.tempfiles` | Keep download temp files. |
| `debug.oculus.graphtier` | Which Meta server tier to use. |
| `ro.ovr.layoutscale` | Sent with library queries. |

## 6. What a replacement needs

- **Must answer** `content://com.oculus.ocms.library` `apps`, `apps/<pkg>`
  and `call` `install_package` / `uninstall_package` / `cancel_download_package`
  / `refetch` well enough for VrShell's dock and Library, or patch those
  callers. Without an account, the list can be built from installed packages.
- **Keep** `publiclibrary`'s three columns: Guardian reads them (callers per
  the IPC tables); what each reader does with them was not traced.
- **Drop**: `BinaryRemovalIntentService` (remote removal),
  `BinaryCheckUpdateIntentService` and the third-party-started warn/block path
  (sideload nagging), location-by-Meta-server, the remote-config receivers,
  telemetry.
- Project rule (MEMORY): OCMS must stay enabled on stock firmware today;
  replacing it is a later step.

Related: [IPC map](../../ipc-map.md), [generated interface tables](../../ipc-interfaces.md),
[system apps map](../../map/system-apps.md), shell specs
[01](../../../shell/specs/01-library.md), [15](../../../shell/specs/15-library-full.md).
