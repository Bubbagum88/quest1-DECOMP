# Update blocking: what the decompiled Meta apps show

## Settings to keep track of (state on the maintainer's Quest 1, 2026-11-06)

| Setting | Current value | Blocks | Check with |
|---|---|---|---|
| `persist.ovr.ota.enabled` (persistent prop) | `false` | OS update checks (OSUpdater) | `adb shell getprop persist.ovr.ota.enabled` |
| `persist.debug.oculus.disableota` | not set | second OS-update off switch | `adb shell getprop persist.debug.oculus.disableota` |
| `com.oculus.updater` | disabled-user | OS OTA | `adb shell pm list packages -d` |
| `com.oculus.ocms` | **enabled** (re-enabled 21:46) | must stay on: with it disabled SystemUX crash-loops (`Unknown authority com.oculus.ocms.library` in `SystemUXApplication.initEntitlements`) | same |
| account "auto-update apps" (`auto_updates_enabled`) | should be off (Meta Horizon phone app) | app auto-updates, Meta's own apps included | phone app |
| `com.oculus.socialplatform` | disabled-user | crash loop after OCMS updated it | same |

Other things on the headset that matter here:
- QuestEnhancer (`org.codeberg.anonymous950.questenhancer`, running through the `zygisk_vector` Magisk module) overrides SystemUX's
  server-side feature toggles. It doesn't touch OCMS or OSUpdater, so it doesn't affect the blocks above.
- With OCMS disabled, the Settings pages for app permissions, storage use and app lock may not work for sideloaded apps.
  LucentW's systemux-accountless "shims OCMS" to fix this without an account. The other fix is to re-enable OCMS for a while.
- The community firmware-sideload guide (v17 then v50) begins with `fastboot erase userdata`, which wipes every setting in this table.

A factory reset or a stock reflash clears all of these. An update that had already downloaded before these were set
still installs (see section 1). Re-check after any reboot, reflash or Magisk change.

Written 2026-11-06 from the jadx output in this folder (OSUpdater 455911438, OCMS 455911499, Store 386301592).
Headset values below came from read-only `getprop` and `dumpsys package`. Nothing on the headset was changed.

There are three separate update paths. Each one has its own off switch.

## 1. OS updates (com.oculus.updater, "OSUpdater")

`OSUpdateService` takes every check request (`check_updates`, `ext_check_updates`, the alarms, boot) through
`getOtaState()` -> `OSUpdateManager.canPerformUpdateCheck()`. That method returns `state_ota_disabled` and
stops before any network call when any of these is true:

| Check | Source | Notes |
|---|---|---|
| `persist.debug.oculus.disableota` == `true` | `core/os/SystemProperties.isOtaDisabledByUser()` | checked first |
| `persist.ovr.ota.enabled` == `false` | same method | **already `false` on this headset** |
| prefstore `enterprise_auto_ota` false on a managed device | `OSUpdateManager.isOtaDisableByAdminForEnterprise()` | needs managed mode |
| local build | `DeviceInfo.isLocalBuild()` | n/a |
| DevicePolicyManager `SystemUpdatePolicy` type 3 (postpone), or type 2 outside the window | `core/monitors/SystemUpdatePolicyMonitor` | needs a device owner app |

Caveats:
- `onProcessStarted()` resumes an update that `update_engine` has **already** downloaded or staged (states 1-6)
  without going through `canPerformUpdateCheck()`. The prop only stops new checks. It does not cancel a download that has already started.
- `set_ota_disabled_state` is a stub in this build (an empty method), so the Settings UI can't toggle it here.
- Endpoint: `https://graph.oculus.com/` (`com/oculus/http/core/endpoint/EndpointModule`). The request body
  (`OSReleasesRequest`) sends device_type, serial, current version and `full_update_only`.

DNS blocking isn't a good fit here. The update check goes to `graph.oculus.com`, which the Store, login and entitlements
also use, so blocking that host blocks much more than updates. The download URLs come back in the release response,
so they may be on a separate CDN host that could be blocked. That hasn't been checked yet: see `OSReleasesResponse` / `ReleaseInstallOptions`.

Conclusion: OS OTA is already blocked on this headset by `persist.ovr.ota.enabled=false`. If we also set
`persist.debug.oculus.disableota=true`, there would be a second switch in case Meta resets the first one.

## 2. App auto-updates (com.oculus.ocms)

- `autoupdates/AutoUpdateScheduler` schedules a periodic JobScheduler job (id 1828726819, `AutoUpdateJobService`)
  plus a time-of-day alarm (`AutoUpdateAlarmReceiver`, default 04:00 + random range, "NightOwl" job).
  Interval, battery minimum, allow-while-in-use and the time of day all come from server MobileConfig (`autoupdates/MC.java`).
- `AutoUpdateScheduler.A01(force)` returns false without `WRITE_EXTERNAL_STORAGE`. Otherwise, unless forced,
  it uses the profile's `isAutoUpdatesEnabled` (the user's "auto-update apps" setting).
- There are also per-app switches: the library DB has an `auto_update_enabled` column (`library/database/contract/LibraryDBContract`),
  and entitlements have `auto_update_mode` (`ocms/entitlements/...`).
- The main decision method `AutoUpdatesManager.A05` doesn't decompile in the normal output. Section 2a reads it from bad-code/fallback output.
- `coreapps/CoreAppManager` installs and updates "core apps" during the setup/"roadblock" flow, separately from auto-update.
  It is worth checking whether it can force a newer Store or cast app.
- `enable_defaultapps_autoinstall` (MobileConfig) can install Meta's default apps by itself.

### 2a. The auto-update decision, read from bad-code/fallback output

I re-ran jadx with `--show-bad-code` and `--decompilation-mode fallback` on `com.oculus.autoupdates.AutoUpdatesManager`
and `com.oculus.coreapps.CoreAppManager`. The output is in `work/badcode-ocms/`, which isn't committed. `AutoUpdatesManager.A05(origin, force)` runs in this order:

1. `OVRProfile.isLoggedIn` is false and the device isn't in enterprise mode -> bail `NOT_LOGGED_IN`.
2. If MobileConfig `ocms_auto_update.refresh_library_before_auto_update` is set, refresh the library first.
3. If `ocms_auto_update.scheduler_optimization_enabled` is off and `DeviceUtils.A05()` (low battery, threshold
   `oculus_library.auto_update_min_battery_percent`) -> bail `BATTERY_TOO_LOW`.
4. `AutoUpdateScheduler.A01(isEnterpriseModeEnabled)` is false -> bail `PERMISSION_OR_SETTINGS` ("auto-updates disabled").
   A01 needs OCMS to hold `WRITE_EXTERNAL_STORAGE` **and**, unless in enterprise mode, `OVRProfile.isAutoUpdatesEnabled`.
   That value is the `auto_updates_enabled` column of the `OculusContent.Profile` provider, i.e. the account "auto-update apps" switch.
   The `force` argument (true from the time-of-day alarm) only sets "allow while in use". **It does not skip this check.**
5. It then loops over every library entitlement. An app is queued for update when `App.A00()` is true:
   - false if `mEntitlementOrigin == Q4B_REMOTE_CONFIG`
   - false if the installed `versionCode == 999999999`
   - false if `latestVersionCode <= versionCode`. With rollback enabled, the test is `latestVersionCode == versionCode` instead.
   It also skips an app whose `autoupdates` DB row (package, latestVersionCode) has `attempts >= oculus_library.auto_update_max_retries`,
   apps that are running (when `ocms_auto_update.auto_update_active_app_check_enabled` is on), and apps whose update requests new
   dangerous permissions (`next.latestTargetSdkVersion >= 23` permission diff).
6. The skip "Skipping update for debug signed system app" only applies when `BuildConstants.DEBUG` is true.
   **This is a release build, so Meta system apps such as socialplatform are updated like any other entitlement.**
7. Default-app auto*install* only runs if `oculus_library.autoupdater_enable_defaultapps_autoinstall` is on. It gets the list from
   graph (`DefaultAppsMethods.A00(InstallTrigger.AUTO_UPDATER)`) and skips packages listed in the OCMS SharedPreferences
   `library_prefs` sets `uninstalled_packages` and `blocked_packages`. Those sets only stop a missing default app from being
   **installed** again. They don't stop updates to an app that is already installed.
   Related MobileConfig: `store_uninstalled_packages_on_device`, `store_blocked_packages_on_device`.
8. The per-app `auto_update_enabled` library column / `App.autoUpdateEnabled` field **is not read anywhere in this path**.

### 2b. Core apps / default apps (setup "roadblock")

- `CoreAppManager` gets a `MinimumAppVersion` list from the server (package, minimum_version, download_uri). For each package it
  compares the installed versionCode. If the installed version is lower, it downloads and installs the app (`RequestOrigin.ROADBLOCK`,
  `STORE_FULL_APK`) using a **logged-out device token** when there's no account. It never checks `isAutoUpdatesEnabled`.
  com.oculus.horizon is left out of the list.
- `/sdcard/oculus_debug_roadblock.test` (`DebugMode.DEBUG_ROADBLOCK_FILE`) skips the version check, so every core app is
  marked NEEDS_INSTALL. It forces installs and does not stop them.
- Only the default-apps setup flow calls it (`ocms/defaultapps/DefaultAppsSetupManager`, `DefaultAppsSetupJobService`,
  `DefaultAppsHighPriorityJobService`, triggered by `com.oculus.nux.ota.NUX_OTA_DOWNLOAD_HIGH_PRI_APPS` /
  `com.oculus.preloader.ALL_INSTALLS_COMPLETE`). That flow exits early once the `DefaultAppsPrefs` booleans
  `setup_complete` / `high_pri_apps_setup_complete` are true, and gives up after 3 setup attempts or 5 reschedules.
  On a headset that has finished setup this is dormant.

### 2c. Answers
- (a) The account "auto-update apps" setting (`auto_updates_enabled`) **does gate** the periodic auto-update of every installed app,
  Meta system apps like socialplatform included. The core-app/roadblock installer **ignores** it, but it only runs during
  setup and only enforces a server-set *minimum* version.
- (b) Gates, with names as they appear in the code: local `OVRProfile.isLoggedIn`, `OVRProfile.isAutoUpdatesEnabled`, the OCMS `WRITE_EXTERNAL_STORAGE` grant,
  enterprise mode (`ManagedMode.isEnterpriseModeEnabled`), battery. MobileConfig: `ocms_auto_update.scheduler_optimization_enabled`,
  `oculus_library.auto_update_allow_while_in_use`, `oculus_library.auto_update_min_battery_percent`, `oculus_library.auto_update_max_retries`,
  `oculus_library.auto_update_interval_ms`, `ocms_auto_update.auto_update_time_of_day_enabled` / `auto_update_time_of_day` /
  `auto_update_time_of_day_range_mins`, `oculus_library.autoupdater_enable_defaultapps_autoinstall`, `oculus_library.enable_defaultapps_autoinstall`.
  The core-app job has no MobileConfig gate in CoreAppManager itself. It is gated by the DefaultAppsPrefs flags above.
- (c) No per-package skip list exists for **updates**. The local options are:
  - turn off `auto_updates_enabled` (the account setting)
  - revoke `WRITE_EXTERNAL_STORAGE` from com.oculus.ocms (A01 then always returns false). This needs testing, because other OCMS features need that permission.
  - set the package's `autoupdates` DB row (OCMS database `autoupdates`, columns `package_name`, `version_code`, `attempts`) to attempts >= max_retries.
    This only lasts for that one target versionCode.
  - keep OCMS disabled (current state). App updates stop, and so do Store installs.
  `library_prefs` `blocked_packages` / `uninstalled_packages` only stop default apps from being installed again.

## 3. Store's own code (com.oculus.store)

- The Store is a React Native app. It updates its own JS bundle over the air (`com/oculus/react/ota/*`,
  `com/facebook/fbreact/autoupdater`) through a WorkManager worker and a pre-shutdown task
  (`com.oculus.intent.action.RUN_JS_AUTO_UPDATE`). The behaviour can therefore change without the APK versionCode changing.
- It listens for `com.oculus.ocms.updates.intent.action.UPDATE_NOW` (`OCMSAutoUpdateBroadcastReceiver`).
- The installed Store (341.0.0.4.301) is an update over the factory /system/app/Store (147.0.0.14.119).

## 4. Controller firmware (not covered by these three APKs)

- OSUpdater has a "controller" mode, but it only switches on when `Build.DEVICE == "starlet"` (`device/DeviceInfo`).
  That covers the Touch Pro controllers, which run their own OS and get updates through the headset (`/firmware_ota_update`,
  `PairedHeadsetInfo`, `forceLocalOTA`). It does nothing for the Quest 1's Touch controllers.
- Quest 1 Touch firmware is most likely pushed by `com.oculus.systemdriver` (/system/priv-app/VrDriver/VrDriver.apk)
  or by the native tracking service. Neither has been decompiled yet. People in the Discord stubbed the "controller updater"
  when they ran Meta's tracker on other hardware, so that updater exists and can be blocked.
- Lead: Juspertinry's q2ctrl module (github.com/Juspertinry/q2ctrl-module, v50 only) says it "neutered the automatic
  firmware update system". It does this with patched native libraries mounted over `/vendor/lib64/libsyncboss.so`
  (stock sha1 85a17881...) and `/system/lib64/libtrackingutils.so` (stock sha1 1ee35835...), plus
  `persist.ovr.tracking.freepair=1`. So controller firmware updates go through the native tracking stack
  (trackingservice / SyncBoss), not Java. The repo's `src/build_two_entry.py` / `build_appended1.py` show which offsets they patch.
- Related: QuestEnhancer overrides server-side feature toggles (MobileConfig/gatekeepers). OCMS auto-update timing and
  `enable_defaultapps_autoinstall` are MobileConfig values too, so the same method could pin them.
- `com.oculus.horizon` (/system/app/Horizon) is also on the headset and may trigger app updates. It hasn't been looked at yet.

## What the community (FreeXR #private-quest) uses, and what this headset has

- PrivateQuest (PQ) has a "disable OS Updates" toggle. The common adb method is
  `adb shell pm disable-user --user 0 com.oculus.updater` (no root needed), run **before** the headset first reaches the internet.
  Some people also use `settings put global ota_update_server_url "http://127.0.0.1"`.
- FreeXR #setup-guides (starseed, 2026-06-06) runs the whole PQ setup offline: set the device key, set
  `captive_portal_mode 0`, turn the PQ "OTA Updates" status off, join a Wi-Fi with no internet (NUX_STATUS
  NEW_DEVICE -> DAY0_NOOTA), set the Oculus token, then "NUX Completed" and "Skip apps download". Only after that does it
  allow real internet and `captive_portal_mode 1`. The PQ OTA toggle is very likely what writes `persist.ovr.ota.enabled=false`,
  the same switch that `SystemProperties.isOtaDisabledByUser()` reads. That explains the value on this headset.
  The "Skip apps download" step (WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD) lines up with OCMS `CoreAppManager`'s
  roadblock/core-apps install (section 2).
- Reported failure (2025-09-09): someone disabled OTA, disabled the updater and `chmod 000`'d it, and the headset still updated.
  The guess in the thread is that the update was already cached. That matches `onProcessStarted()` resuming a staged update (section 1).
- Reported on newer firmware: `com.oculus.updater` becomes a protected package, so `pm disable-user` is refused.
- This headset (read-only check, 2026-11-06): `pm list packages -d` lists **com.oculus.updater, com.oculus.ocms,
  com.oculus.socialplatform** as disabled. `persist.ovr.ota.enabled=false`. `ota_update_server_url` is not set.
  PrivateQuest isn't installed now. So OS updates have two blocks, and OCMS (app auto-updates and app installs) is disabled outright.
- Who disabled them, and when: all three have `enabled="3"` (DISABLED_USER) with `enabledCaller="shell:1000"` in
  /data/system/users/0/package-restrictions.xml (mtime 2026-11-06 20:07 local). The casting Claude session ran
  `su -c 'pm disable-user --user 0 com.oculus.ocms'` and `... com.oculus.updater` at **2026-11-06 19:59:23 UTC**, at the maintainer's request
  ("we need to disable the meta updates"). socialplatform was disabled earlier in that same session. These were not left over from the PQ setup.
  The PQ setup only accounts for `persist.ovr.ota.enabled=false`.

## Open questions
1. (Answered in 2a: the time-of-day path doesn't skip the user setting.)
2. Confirm that the PrivateQuest OTA toggle is what wrote `persist.ovr.ota.enabled=false`. This is likely but not proven.
3. Check whether a staged update is waiting in update_engine now (`dumpsys` / `update_engine_client --status`, read-only).
