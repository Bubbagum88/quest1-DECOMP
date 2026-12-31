# Map: Meta's system apps (Quest 1, v50)

Firmware `user-49845030443200410` (v50, system apps 50.0.0.198.257). Each entry
names the app's versionCode. Written in our own words from the jadx output of the
stock APKs (manifests, entry classes, and the names in
[component-facts.md](component-facts.md)). Nothing here was run or traced on the
headset unless it says so; "talks to" means the name appears in the app's code.

Decompiled output is not in this repo while it is public; rebuild it from your own
system.img with [tools/decompile_firmware.sh](../../../tools/decompile_firmware.sh).

Verdicts: **Lineage** = what a LineageOS build needs from it. **Accountless** =
what happens without a Meta account.

For which of these run 32-bit vs 64-bit on the live device, see
[process-abi-survey.md](process-abi-survey.md) (only VrShell is 32-bit).

## Shell and UI

**com.oculus.vrshell.home** (VrHome, 455911008). React-VR panel bundle that VrShell
loads as panels: avatar editor (two versions), hand-tracking tutorial and the login
panel, each a `SHELL_MAIN` service. 960 icon assets and the i18n data used by other
panels live in its assets. Lineage: not needed. Accountless: login panel is the one
users hit at first boot.

**com.oculus.vrshell.desktop** (ReprojectedAndroidPanelApp, 455911085). The panel
that shows ordinary 2D Android apps in VR: one `SHELL_MAIN` panel service backed by
native `libvrdesktop_jni` and the panel SDK; framework side is the `vrdesktop`
binder service in oculus-system-services. Lineage: replace with our own virtual
display path. Stock: Betta needs it until then.

**com.oculus.shellenv** (ShellEnv, 455910949). One activity that hosts the 3D home
environment for VrShell and takes `SHELL_ENV_CMD` intents; it connects to an overlay
service and reports session start/end and connection timeouts to telemetry (QPL
client library). Native code is `libshellenv.so` (see earlier shell work).
Lineage: replace (our own environment). Accountless: works.

**com.oculus.environment.prod.dome** (EnvironmentDome, 3). Data only: one 30 MB
`scene.zip` (the default "dome" home). No code of its own beyond support stubs.
Keep; custom homes replace it.

**com.oculus.systemsearch** (SystemSearch, 318000305). React-VR search panel
(`SHELL_MAIN`). Searches apps and settings; reads `ro.serialno`. Replace in Betta.

**com.oculus.os.vrlockscreen** (VrLockscreen, 29, system uid, persistent). The
PIN/pattern lock and keyguard: `LockscreenActivity` (permission
`LAUNCH_LOCK_SCREEN`), `VrKeyguardService` (Android's keyguard binding) and the
`SET_NEW_PASSWORD` screen. Talks to the `dreams` and `package` services and the
framework `LOCK_SCREEN_SERVICE`. Replace (Lineage needs a VR keyguard).

**com.oculus.os.clearactivity** (ClearActivity, 29). An empty full-screen activity
behind `LAUNCH_CLEAR_ACTIVITY`, finished by a `FINISH` action. Used to clear the
2D stack. Keep or replace with a one-line activity.

**com.oculus.firsttimenux** (FirstTimeNuxMonterey, 450917339). First-boot setup
panels (React-VR): login, QR-code reader, post-web-login, re-login service. Unneeded
once setup is done; accountless setup skips it (our QE flow).

**com.oculus.guidebook** (1) and **com.oculus.avatareditor** (1). Placeholder stubs
on /system (a resource class only); the real apps come from the Store into
/data/app. Nothing to map in the system copy.

**com.oculus.explore** (ExploreApp, 330900379). Explore feed panel and an events
panel (`SHELL_MAIN`), Meta Graph backed. Unneeded.

## VR runtime and hardware apps

**com.oculus.systemdriver** (VrDriver, 455911129). The VR runtime host app:
`VrRuntimeService`, `TrackingService`, a dump service, a screen-capture file
provider, and native libraries `libvrruntimeservice`, `libvrapilayers`,
`libautodriver`, `libsensorlogger`, `libperfaggregator`, keyboard tracking plugin.
Listens for focus, mount, guardian and primary-package changes. Lineage: this is the
core to replace (Monado); tracking engine work is in research/tracking.

**com.oculus.guardianresources** (GuardianResources, 455911179). Data only: Guardian
animatics, room-capture animations, audio and images for Guardian setup. Keep (or
our own art) for Guardian.

**com.oculus.mrservice** (MrServiceMonterey, 455911146). A foreground service that
loads native `libmrservice`, starts at boot, forwards screen on/off and headset
mount changes to native code, and takes JSON commands by broadcast
(`com.oculus.mrservice.JsonCmdBroadcast`). Pairs with the `mrsystemservice` daemon
(mixed reality / passthrough). Replace for Lineage.

**com.oculus.os.chargecontrol** (ChargeControl, 29, system uid). Test tool: holds
the battery between a min and max level by switching charging on and off through
`/sys/class/power_supply/battery/input_suspend` every 2 s. Not in normal use.

**com.oculus.os.vrusb** (VrUsbApp, 29). The VR versions of Android's USB dialogs:
MTP prompt, USB/Wi-Fi debugging authorisation, USB permission, accessory, resolver,
contaminant. Uses the `usb` and `adb` services. Lineage: needs VR equivalents of
these dialogs (adb authorisation especially).

**com.oculus.linefrequencyservice** (LineFrequencyService, 29, system uid). Picks
50 or 60 Hz for the tracking cameras (anti-flicker): user setting
`electric_grid_line_frequency`, else the country from OCMS location sets
`detected_electric_grid_line_frequency`. Only runs if the camera line-frequency
feature is declared. Replace with a setting.

**com.oculus.externalstorage** (ExternalStorage, 29, system uid). USB-OTG storage
wizard: attach/detach/scan receiver and format/ready/error screens. Keep or replace
with Android's own flow.

**com.oculus.systemresource** (SystemResource, 454885336). Resource allocation
service (native `libsystemresource`, `liballocationengine`) controlled by
`SR_START`/`SR_STOP`/`SR_SET_MODE` broadcasts, plus a panel. Framework counterpart:
`SYSTEM_RESOURCE_SERVICE`. Study for Lineage (CPU/GPU budgets for VR apps).

**com.oculus.systemutilities** (SystemUtilities, 455910804). Panels: file manager,
share sheet, privacy settings, profile photo, abuse report, legacy social; a media
sync job (camera roll upload, `manual_sync`/`auto_sync`); a shared-memory service.
Lineage: file manager and share sheet need replacements; the rest are account
features.

**com.oculus.bodyapiservice** (BodyApiService, 455910912). Body tracking and eye
tracking services, both native (`libbodyapiservice`, `libeyetrackingservice`). No
eye tracker on Quest 1; body API is inferred from head and hands. Keep or drop.

**com.facebook.spatial_persistence_service** (SpatialPersistenceService, 1). Stores
spatial anchors for apps (anchor persistence, durable store, dump, cleanup when an
app is removed). Native `libjni`. Keep; needed only by apps using anchors.

**com.oculus.vralertservice** (VrAlertService, 29). The VR warning screens for
battery, controller and external overheat, fan failure, thermal shutdown, plus the
VR chooser (`android.intent.action.CHOOSER`). Lineage needs the thermal warnings.

**com.oculus.micservice** (MicService, 29, system uid, persistent). Mutes the
microphone when the Meta setting `mic_muted` is on or the headset sleeps (power
state from `vrpowermanager`), and sets charging sounds from a Gatekeeper flag.
Replace with a few lines in our settings service.

**com.oculus.xrstreamingclient** (xrstreamingclient, 455911241). Air Link / Link
streaming client activity (VrApi). Reads guardian-paused, mic and passthrough
settings. Keep.

**com.oculus.metacam** (Metacam, 454884045). Capture, casting, livestreaming,
virtual camera and audio capture services; receives casting start/stop from the
companion server. Our casting work hooks this path. Keep.

**com.oculus.vrcast** (VrCastService, 29, `android.uid.system`). The service that
actually does the casting that Metacam and the shell start. One persistent,
exported service `com.oculus.vrcast.VrCastService` implements the
`oculus.internal.IVrCastService` binder (`startDiscovery`/`stopDiscovery`,
`startCast`/`stopCast`/`stopCastWithError`, register/unregister an
`IVrCastCallback`); calls are marshalled onto a `HandlerThread`
("vrcast_handler_t") as `MSG_START_DISCOVERY`/`…CAST`/… and backed by a
`VrCastDeviceStore` that keeps the discovered-device list. It carries three
output backends: **Google Cast** (`vrcast/googlecast`, a Cast v2 client — TLS
sessions with Google Cast CA auth, heartbeat, JSON transactions; device discovery
over mDNS via the bundled `com.apple.dnssd` Bonjour and a `fi.iki.elonen`
NanoHTTPD mini-server; ships `cast_root_ca.der` + `eureka_root_ca.der`),
**Wi-Fi Display / Miracast** (`vrcast/wfd` + `com.qualcomm.wfd.service` over
Wi-Fi-Direct P2P; `CONFIGURE_WIFI_DISPLAY`), and **screen projection**
(`vrcast/projection.MediaProjectionPermissionActivity`, the MediaProjection
grant). Callers are checked with `com.oculus.trustedcallerverifier`
(signature/caller-info) and events reported through `VrCastTelemetry`
(`REPORT_EVENTS`). The IPC and the start/stop intents from the shell/Horizon side
are in [../../shell/specs/54-cast-and-capture-services.md](../../shell/specs/54-cast-and-capture-services.md);
casting findings on the Quest 1 are in that work. Keep (or reuse its discovery
and Cast-v2 client) for a casting replacement.

**com.oculus.yadi** (YADI, 29). The install engine for Store downloads: a service
with four parallel downloads and a device-protected cache, behind
`YADI_QUEUE_INSTALL`; framework services `yadiinstall`/`yadidownload`. Store
alternatives would bypass it.

**com.oculus.cvp** (OculusXrCvpPlugin, 454883976). A service that loads a native
computer-vision plugin (`libcvpservice`) and an API loader. Undecided.

**com.oculus.notification_proxy** (NotificationProxy, 29, system uid, persistent).
Listens to Android notifications and battery and volume events and turns them into
VR notifications and controller haptics (`controllers_jni`, `OVRRemoteService`);
honours do-not-disturb. Betta takes this job.

## Account, store, updates, social

**com.oculus.nux.ota** (NuxOta, 29). Holds the first-boot OTA during setup; stops
once setup is complete. Unneeded.

**com.oculus.socialplatform** (SocialPlatform, 365000824 here; headset now runs
the stock 155 copy). Messenger, parties, calls and people panels (a dozen native
tablet panels). Unneeded accountless.

**com.oculus.presence** (PresenceService, 455911143). Online presence, app and
co-watching invites. Unneeded.

**com.oculus.userserver2** (UserServer2, 455911315). Meta user accounts on the
headset: user manager service, sync and picture jobs, sharing provider, cleanup.
Unneeded accountless.

**com.oculus.identitymanagement.service** (IdentityManagement, 454883565).
Parental supervision, screen time and break-time, capability flags from silent
notifications, capabilities content provider. Unneeded accountless.

**com.oculus.deviceauthserver** (DeviceAuthServer, 29, system uid). Device auth
tokens and challenges for Meta's servers, through the `cms_ctrl_rpc`/`cms_hmd_rpc`
services; permission `USE_DEVICE_AUTH`. Unneeded accountless.

**com.oculus.gatekeeperservice** (GatekeeperService, 29, system uid). Keeps the
local cache of server feature flags (Gatekeepers) behind the `GatekeeperService`
binder service; refreshes by job. Many apps read it; an open replacement must answer
with fixed values.

**com.oculus.integrity** (999999999). Placeholder stub on /system. Nothing to map.

**com.oculus.appsafety** (AppSafety, 29). Package verifier (`PACKAGE_NEEDS_VERIFICATION`),
remote app removal, safety signal collection and upload (rupload.facebook.com),
platform attestation and keybox provisioning. Unneeded; disable after a test.

**com.oculus.websafety** (WebSafety, 29). URL threat check for the browser
(Safe Browsing and a block list updated by jobs). Unneeded.

**com.meta.AccountsCenter.pwa** (370722790). A web-app wrapper for
accountscenter.meta.com; no code. Unneeded.

**com.oculus.companion.server** (CompanionServer, 29, system uid, persistent). The
phone-app bridge over Bluetooth LE: setup, Wi-Fi, phone notifications, casting
start/stop, remote wipe, device admin, battery cycles. Unneeded once our PC
companion exists; needed today for phone setup.

**com.oculus.assistant** (Assistant, 330201355). Voice assistant, dictation,
captions, wake word, federated learning jobs. Unneeded.

**com.oculus.preloader** (Preloader, 29). At boot installs preloaded APKs after
checking each APK's hash and signature, then deletes them. Unneeded.

**com.oculus.fitnesstracker** (328900291), **com.oculus.gamingactivity**
(328300367). Move fitness tracking and gaming activity panels. Keep (user apps).

**com.oculus.location.geocoder** (OculusGeocoder, 29) and
**com.facebook.wearable.system.location.service** (LocationService, 454885602).
Network location and geocoding for Android's location APIs (Gatekeeper
`oculus_coremobileservices_location`) and a location SDK service. Keep or swap for
an open location provider.

## Telemetry

**com.oculus.statscollector** (StatsCollector, 1). Collects power and system stats
(native `libfetchstats`, `libpowerstatscollector`; `batterystats`,
`SurfaceFlinger`, Bluetooth) on a job. Unneeded.

**com.oculus.qplservice** (QplService, 455910974). Quick Performance Logging
collector that ShellEnv, Presence and SocialPlatform report into. Unneeded.

**com.oculus.bugreportservice** (BugReportService, 29, system uid). Collects and
uploads bug reports to graph.oculus.com. Unneeded.

**com.oculus.backuptransportservice** (BackupTransportService, 29). Android backup
transport to Meta's cloud (encrypted, custom PIN). Unneeded.

**Telemetry schedulers (in system_server)**. Four jobs in oculus-system-services:
dynamic config fetch, event schema fetch, upload schedule, plus a trampoline service
and a system notification service. Replace with no-ops.

## Framework

**oculus-system-services.jar** (firmware). Meta's services inside system_server:
VR focus, power manager, account manager, lock screen, system resource, desktop
(2D panels), window manager, privacy indicator, app quirks, OS update monitor,
dumpsys proxy, license manager, settings proxy, runtime IPC helper, rewind (VRS),
YADI install/download, telemetry schedulers, fan monitor, idle shutdown. LineageOS
must provide the ones apps call (focus, power, desktop).

**com.oculus.os.platform.jar** (firmware). The client side of the above
(`com.oculus.os.*` classes on the boot class path: settings, preferences,
telemetry logger, VR focus, tracking environment, license manager).

**com.oculus.os.platform-res.apk / oculus.platform** (29). Framework resources
for the above; no code.
