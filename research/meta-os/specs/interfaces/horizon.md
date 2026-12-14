# Horizon interface reference: account, platform SDK, auth, gatekeepers, push

Written 2026-12-14. Firmware `user-49845030443200410` (v50); `com.oculus.horizon`
50.0.0.198.257, **versionCode 455911393**, `sharedUserId com.oculus.uid`. Read
from the Horizon manifest and the jadx decompile (kept locally, rebuilt with
`tools/decompile_firmware.sh`). Behaviour in our own words; identifiers other
software must use (actions, extras, authorities, binder descriptors and
transaction codes, call methods, permission names) are exact, for interop. No
Meta code is reproduced.

Horizon is the account and platform hub. It holds the signed-in Oculus/Meta
account and its tokens, answers the **Platform SDK** for every app (entitlement
checks, IAP, profiles, parties/voip, cloud-storage "asset files",
rich presence), pushes server config (gatekeepers + MobileConfig) to the other
apps, runs FBNS/MQTT push and notifications, media upload / casting /
livestream, and remote launch and remote wipe. It shares a uid with the
other `com.oculus.uid` system apps. A **replacement must stub the Platform
SDK** (section 3.1) or every store game that links the SDK fails its
entitlement check at launch.

Confidence: **read (Java)** seen in code; **manifest** from the manifest;
**Android rule** = stock Android behaviour, not tried on a headset; **not
read** = name present, body not decompiled. Nothing here was tried on a
headset.

## 0. The map

| Way in | Who | Section |
| --- | --- | --- |
| `OVRService` / `OVRMediaService` binders (the Platform SDK) | any **VR-signed** app (OSIG or first-party signature), and must be logged in | 3.1 |
| `AuthService`, `AuthService2`, `AuthServicePermissionProtected` (login/tokens) | trusted-caller check; `AuthServicePermissionProtected` adds `com.oculus.horizon.auth` | 3.2 |
| `GkService` binder (gatekeepers) | trusted-caller check | 3.3 |
| Content providers (profile, gatekeeper, platform-sdk, sso, auth-control, mobileconfig, social, linked-accounts, fbconnect) | per provider, section 4 | 4 |
| Broadcasts (remote launch, remote wipe, FBNS, notifications, casting, device-config push) | per receiver, section 2 | 2 |
| FBNS push service (`HorizonFbnsService`) | the FBNS framework | 5 |
| System properties | root | 6 |

## 1. Permissions Horizon declares (manifest)

| Permission | Level | Guards |
| --- | --- | --- |
| `com.oculus.horizon.permission.ACCESS` | signature | general Horizon access |
| `com.oculus.horizon.auth` | signatureOrSystem | `AuthServicePermissionProtected`, the auth broadcasts |
| `com.oculus.horizon.platformpush.permission.REMOTE_REMOVAL` | signatureOrSystem | remote app removal push |
| `com.oculus.horizon.remotewipe.REMOTE_WIPE_OPERATION` | signatureOrSystem | `RemoteWipeService` |
| `com.oculus.horizon.permission.OVR_PLATFORM_BROADCAST` | preinstalled\|signature | platform broadcasts |
| `com.oculus.horizon.notifications.receivers.RECEIVE_NOTIFICATION_DESTINATIONS` / `RECEIVE_SILENT_NOTIFS` / `TEST_FBNS_NOTIFICATION` | signatureOrSystem | notification receivers |
| `com.oculus.horizon.FBCONNECT_CONTENT_PROVIDER_READ_ACCESS` | normal | fbconnect provider read |
| `com.oculus.horizon.FBCONNECT_CONTENT_PROVIDER_WRITE_ACCESS` | signatureOrSystem | fbconnect provider write |
| `com.oculus.horizon.receivers.permission.REQUEST_TO_JOIN_ACTION` / `APPLICATION_INVITE_ACTION`, `com.oculus.panelapp.people.permission.SOCIAL_REQUEST_ACTION` | preinstalled\|signature | social receivers |

## 2. Broadcast receivers (manifest + read)

| Receiver | Sender needs | Actions |
| --- | --- | --- |
| `…remotelaunch.RemoteLaunchAppBroadcastReceiver` | exported, none in manifest | `com.oculus.horizon.REMOTE_LAUNCH_APP` — launch an app from a phone/remote command |
| `…abuse_prevention.FileReceiver` | exported | `com.oculus.horizon.abuse_prevention.ACTION_REQUEST_EVIDENCE_VIDEO` — hand over a capture for an abuse report |
| `…notifications.receivers.AUINotificationReceiver` | `RECEIVE_NOTIFICATION_DESTINATIONS` | `com.oculus.horizon.AUI_NOTIFICATION_CTA`, `…AUI_NOTIFICATION_DESTINATION_LAUNCH`, `com.oculus.horizon.ACCEPT_PARTY_INVITE` (data `oculus.store://party/join`) |
| `…notifications.receivers.TestHorizonNotificationReceiver` | `TEST_FBNS_NOTIFICATION` | `com.oculus.horizon.TEST_HORIZON_NOTIFICATION` |
| `…OculusFbnsCallbackReceiver` | exported | `com.facebook.rti.fbns.intent.RECEIVE` (category `com.oculus.horizon`) — the FBNS push callback |
| `…DeviceAuthTokenRefreshBroadcastReceiver` | exported | `com.oculus.deviceauthservice.NEW_TOKEN_AVAILABLE` |
| `com.oculus.auth.receiver.AuthBroadcastReceiver` | `com.oculus.horizon.auth` | `com.oculus.auth.BROADCAST_LOGIN`, `…BROADCAST_LOGOUT` — Horizon **sends** these so every app knows; here it also listens |
| `…service_media.CompanionServerCastBroadcastReceiver` | exported | `com.oculus.intent.action.START_CASTING_FROM_TWILIGHT`, `…STOP_CASTING_FROM_TWILIGHT` |
| `com.oculus.deviceconfigclient.DeviceConfigClientReceiver` | `DEVICE_CONFIG_PUSH_TO_CLIENT` | `oculus.intent.action.DC_SET_CLIENT_VALUES` |
| `com.oculus.deviceconfigservice.DeviceConfigDebugReceiver` | **not exported** | `oculus.intent.action.DC_DUMP`, `DC_UPDATE`, `DC_OVERRIDE`, `DC_CLEAR_OVERRIDE`, `DC_EXPORT`, `DC_IMPORT`, … — debug config control, reachable only with `su` (Android rule) |
| `com.oculus.common.packagescache.PackagesCacheReceiver` | exported | `PACKAGE_ADDED/REPLACED/REMOVED` |

Horizon is the **DeviceConfig server** of the fleet: it holds the gatekeepers
and MobileConfig and pushes them to each app's `DeviceConfigClientReceiver`
with `DC_SET_CLIENT_VALUES` (see the IPC map). A replacement that keeps the
other Meta apps must keep serving config or they fall back to built-in
defaults.

## 3. Services

### 3.1 `OVRService` — the Platform SDK binder (read (Java))

`com.oculus.horizon/.service.OVRService`, exported, no manifest permission;
the gate is **in code**: every call runs `throwIfCallNotAllowed()` =
`throwIfNotLoggedIn()` (an Oculus user must be signed in) **and**
`throwIfCallerNotSigned()`. The signature check (`SignatureChecker`) reads the
caller's APK and accepts it only if it carries a Meta **VR signature** (an
`.OSIG` the VR verifier accepts) or a per-device developer `oculussig_<serial>`
asset; otherwise `RemoteException "Calling package does not have a valid VR
signature."` So a re-signed shell can call the SDK only if its APK is
osig-signed for the device or Horizon's checker is patched.

Descriptor `com.oculus.aidl.OVRServiceInterface` (transaction code → method →
result; args are a `Bundle` unless shown):

| # | Method | Does |
| --- | --- | --- |
| 1 | `isAppEntitled` → int | The entitlement gate every store game calls at launch. |
| 2 | `getIAPCheckoutFlowIntent(String, Bundle)` → Intent | In-app purchase flow. |
| 3 | `loadPublicProfileForUser(String)` → Map | A user's public profile. |
| 4 | `savePublicProfileData(String,String,String,String)` → Map | — |
| 5 | `getAppScopedAccessToken` → Bundle | Per-app token. |
| 6 | `getBaseURLEndpoint` → Bundle | Which graph endpoint to use. |
| 7 | `getEntitlementCheckBundle` → Bundle | — |
| 8 | `logToMarauder(String, Bundle)` → Bundle | Telemetry. |
| 9 | `getLatestAvailableAppInformation` → Bundle | — |
| 10 | `getInvitableUsersFlowIntent` → Intent | — |
| 11 | `getInstalledVRApplications` → Bundle | — |
| 12–18 | `setSystemVoipPassthrough`→PFD, `setSystemVoipMicrophoneMuted`, `setSystemVoipSuppressed`, `getSystemVoipData`, `getSystemVoipPassthrough`→bool, `getSystemVoipStatus`→String, `getSystemVoipMicrophoneMuted`→String | System VOIP (party voice) control. |
| 19–22 | `startPartyChat`, `stopPartyChat`, `partyChatSetVolume`, `partyChatGetVolume` | Party chat. |
| 23–27 | `getSharedMicrophoneData`, `getSharedMicrophoneSocketFD`→PFD, `sharedMicrophoneStop`, `sharedMicrophoneDisableNoiseSuppressor`, `sharedMicrophoneEnableNoiseSuppressor` | Shared mic. |
| 28 | `updatePlatformContext` → Bundle | — |
| 29–37, 50–53 | `assetFileDownloadById` / `…ByName` / `…CancelById` / `…CancelByName` / `assetFileDeleteById` / `…ByName` / `assetFileStatusById` / `…ByName` / `assetFileList` and the `…WithCb` variants (args take an `AssetResultCallbackInterface`, code 1 `onAssetResult`) | **DLC "asset files"** — keyed by the **calling package**. |
| 38–39 | `languagePackGetCurrent`, `languagePackSetCurrent` | Language pack as an asset. |
| 40 | `getCloudStorage2UserDirectoryPath` | Cloud-save path. |
| 41 | `launchOtherApp` | — |
| 42 | `setRichPresence` | — |
| 43 | `registerProcessToken` | Registers a caller's process token (used to tie later calls to a running app). |
| 44 | `getViewerPurchasesDurableCacheJSON` | — |
| 45–47 | `getCurrentMapUuid`, `shareMap`, `requestMap` | MR "space"/map sharing. |
| 48 | `getDeviceScopedAccessToken` | — |
| 49 | `getMicrophoneAvailability` | — |
| 54 | `getPlatformIntegrityAttestationToken` | Attestation. |

`OVRMediaService` (`com.oculus.aidl.OVRMediaServiceInterface`, meta
`com.oculus.persistent_service=true`): 1 `sendLivestreamingRawPCMData`, 2
`sendCommandToMediaService`. Its casting/livestream binder set
(`IMetaCamServiceBinder`, `ICaptureServiceBinder`, `ILivestreamingServiceBinder`,
`ICastStateListener`, `ILivestreamStateListener`) matches MetaCam's — Horizon
hosts the casting/livestream client side; see the MetaCam/native camera specs.
`OVRMediaService` restricts callers to a built-in trusted list (the shell-home,
VrShell, SystemUX, system-driver, social-platform and assistant signatures;
read (Java)).

### 3.2 Auth services (read (Java))

- `AuthService` (exported, no permission) handles the login/status/token
  actions below; it runs an `AuthTrustedAppVerifier.isTrusted()` check per
  call and drops an untrusted caller.
- `AuthService2` (`com.oculus.aidl.IAuthService2`: 1 `getCredentials`→Bundle,
  2 `getDeviceScopedCredentials`→Bundle, 3 `fetchCredentials(...)`,
  4 `fetchDeviceScopedCredentials(...)` with an `IAuthenticationCallback`
  callback, 1 `onSuccess` / 2 `onFailure`) throws
  `SecurityException "Access denied. Caller is not trusted."` unless the
  caller is trusted.
- `AuthServicePermissionProtected` adds the `com.oculus.horizon.auth`
  permission on top, action `com.oculus.auth.ACTION_LOGIN`.

Auth actions (string intents handled by the auth services; from
`ServiceContract`): `ACTION_LOGIN`, `ACTION_LOGIN_API`,
`ACTION_LOGIN_WITH_FB_AUTH`, `ACTION_LOGOUT`, `ACTION_STATUS`,
`ACTION_VERIFY_LOGIN`, `ACTION_VERIFY_PIN`, `ACTION_SEND_TWO_FACTOR_CODE`,
`ACTION_RESEND_LOGIN_APPROVAL_CODE`, `ACTION_FB_LOGIN`,
`ACTION_FB_CHECK_MACHINE_APPROVAL`, `ACTION_FB_MACHINE_APPROVAL_LOGIN`,
`ACTION_FB_RESEND_SMS`, `ACTION_FB_VERIFY_LOGIN_APPROVALS_CODE`,
`ACTION_LINK_FB_ACCOUNT`, `ACTION_AUTH_WITH_OCULUS_EMAIL_AND_PASSWORD_FOR_ACCOUNT_LINKING`,
`ACTION_VERIFY_LOGIN_FOR_ACCOUNT_LINKING`,
`ACTION_FETCH_FB_INFO_FOR_ACCOUNT_LINKING`,
`ACTION_FETCH_APP_SCOPED_CREDENTIALS`, `ACTION_FETCH_DEVICE_SCOPED_CREDENTIALS`,
`ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS`, `ACTION_ENSURE_DEVICE_OWNERSHIP`.
Standard Android account authenticators are registered for `meta`, `oculus`,
`facebook`, `facebooksso` and `work` account types.

### 3.3 `GkService` — gatekeepers (read (Java))

`com.oculus.config.service.GkService`, exported; every method first calls
`enforceTrustedCaller()` (checks the caller's uid/pid against Meta's trusted
set; throws if not). Descriptor `com.oculus.aidl.IGkService`:

| # | Method | — |
| --- | --- | --- |
| 1 `registerGatekeeper(String)` | 2 `deregisterGatekeeper(String)` | 3 `overrideGatekeeper(String, boolean)` |
| 4 `clearGatekeeperOverride(String)` | 5 `getGatekeeper(String)`→bool | 6 `getGatekeeperDef(String, boolean)`→bool |
| 7 `fetchGatekeeper(String)` | 8 `fetchGatekeepers(long)` | 9 `fetchGatekeepersAsync()` |
| 10 `getBooleans(String[])` | 11 `getDoubles(String[])` | 12 `getLongs(String[])`, 13 `getStrings(String[])` |

A gatekeeper is a named server-side feature flag; apps read them to turn
features on. `SDKLoggingService` (`com.oculus.logging.sdk_logging.SDKLoggingInterface`:
1 `log`, 2 `reportEvent`, 3 `reportLowLatencyEvent`) is telemetry ingest.

## 4. Content providers (read (Java))

| Authority | Base class / gate | Reads / methods |
| --- | --- | --- |
| `com.oculus.horizon` (`ProfileContentProvider`) | public-read; writes need fbpermission `PROFILE_WRITE_CONTENT_PROVIDER` or a "trusted application"; read-only always allowed | `profile` (many columns: alias, avatar, friendship status, presence, destinations, parties…), `has_docked`, `app_id`. **Note:** carries `oculus_shared_horizon:oculus_is_trusted_user` (the employee/trusted-user flag the QE audit flagged). |
| `com.oculus.horizon.gatekeeper` (`GatekeeperContentProvider`) | public | query `?name=<gk>` → column `gk_enabled`; scheme `oculus_shared_horizon`. The read path for gatekeepers. |
| `com.oculus.horizon.platformsdk` (`OVRPlatformContentProvider`) | public | query `?request=microphone_status` → `permission_status` = `granted`/`denied`/`blocked`/`unknown`. |
| `com.oculus.horizon.sso` (`SsoContentProvider`) | fbpermission `SSO_CONTENT_PROVIDER` | single sign-on hand-off; records the calling package. |
| `com.oculus.auth.control` (+`…authenticator.control`) (`AuthControlContentProvider`) | public-content base (own-uid / own checks) | `call` methods `add-account`, `update-account` (bundle `name`, `type`, `root_token`, `root_user_id`, `claim_device`), `sync-accounts`. |
| `com.facebook.mobileconfigservice.contentprovider` | own-uid or root | MobileConfig values (`val`, `value_source`); every Meta app reads it (IPC map). |
| `com.oculus.horizon.fbconnect` (`FBConnectContentProvider`) | read `…READ_ACCESS` (normal), write `…WRITE_ACCESS` (signatureOrSystem) | the linked Facebook account; receiver `com.oculus.fbconnect.UPDATE_CURRENT_FACEBOOK_ACCOUNT`. |
| `com.oculus.horizon.linkedaccounts` | read/write `LINKED_ACCOUNTS_*_PERMISSION` | linked accounts. |
| `com.oculus.horizon.parties`, `com.oculus.horizon.social` | placeholder in v50 (no body) | social DB (legacy). |
| `com.oculus.horizon.auth.test` (`E2eTestHarnessContentProvider`) | **uid 0 only** | auth test harness. |

## 5. Push and notifications (read)

Horizon runs FBNS (Facebook's push) through `HorizonFbnsService` /
`FbnsService` and MQTT (`IFbnsAIDLService`, `IMqttPushService`,
`MqttPublishListener`, `MqttPubAckCallback`). Pushes arrive at
`OculusFbnsCallbackReceiver` and turn into VR notifications and remote actions
(remote launch, remote app removal via the `REMOTE_REMOVAL` permission, remote
wipe via `RemoteWipeService`). This is the channel Meta uses to reach the
headset from the servers — a privacy-first replacement drops it; nothing
local depends on it.

## 6. System properties / flags

Horizon reads its config mostly through gatekeepers and MobileConfig, not
`persist.*` props; the `getCallingUid` sites and SDK gate above are the real
access control. The `oculus_shared_horizon:oculus_is_trusted_user` gatekeeper
is the one to watch (employee flag).

## 7. What a replacement needs

- **Must** host `OVRService.isAppEntitled` returning "entitled", or every
  SDK-linked store game refuses to start. The rest of the SDK can return
  empty/stub bundles for offline play; asset-file (DLC) and IAP need a backend.
- **Keep serving** `com.oculus.horizon.gatekeeper`, `…platformsdk` and the
  MobileConfig provider, and the `DC_SET_CLIENT_VALUES` push, if the other
  Meta apps stay; else they use defaults.
- **Keep** `BROADCAST_LOGIN`/`BROADCAST_LOGOUT` semantics (even a permanent
  "logged in as local user") so OCMS, SystemUX and the shell proceed.
- **Drop**: FBNS/MQTT push, remote launch, remote removal, remote wipe,
  Marauder/telemetry, the FB-connect and SSO account linking, the employee
  `is_trusted_user` flag.

Related: [IPC map](../../ipc-map.md), [interface tables](../../ipc-interfaces.md),
[OCMS spec](ocms.md), [system apps map](../../map/system-apps.md).
