# SystemUX interface reference: the panels, the settings service, caption/assistant

Written 2026-12-14. Firmware `user-49845030443200410` (v50);
`com.oculus.systemux` 50.0.0.198.257, **versionCode 455910822**. Read from the
SystemUX manifest and the jadx decompile (kept locally, rebuilt with
`tools/decompile_firmware.sh`). Behaviour in our own words; identifiers other
software must use (panel service names, SHELL actions, binder descriptors and
transaction codes, permission names, setting-service event keys) are exact.
No Meta code is reproduced.

SystemUX is the **2D content of the system UI** — the Library, the universal
menu, Quick Settings, the control bar, Settings, Profile, Notifications,
Sharing, the File Viewer, Virtual Objects and the rest. It draws **none of
its own 3D**: each screen is a *panel app* that **VrShell hosts** (VrShell
starts the service, owns the surface and the pointer, and composites the
layers). This is the split Betta targets: Betta can replace SystemUX's panel
services while VrShell still hosts them. The shell specs
([01](../../../shell/specs/01-library.md) onward) already describe how a panel
draws and takes input; this spec is the **catalogue of SystemUX's entry
points**: which panel each screen is, the one exported binder (the Settings
service), and the captions/assistant panels.

Takes SDK 29, `sharedUserId` **absent** (SystemUX runs under its own uid, not
`com.oculus.uid`). Confidence: **read (Java)**, **manifest**, **Android rule**,
**not read** as in the sibling specs. Nothing here was tried on a headset.

## 0. The map

| Way in | Who | Section |
| --- | --- | --- |
| Panel services (action `com.oculus.vrshell.SHELL_MAIN`) | **VrShell only** — not exported; VrShell binds them as a hosted panel (see shell spec 17) | 1 |
| `SettingsService` binder (`ISettingsProvider`, action `com.oculus.common.settings.aidl.MAIN`) | exported; **caller must be signed with Meta's platform-apps key** (or be SystemUX itself) | 2 |
| `CaptionPanelService`, the assistant panel | VrShell host + assistant permission | 3 |
| What SystemUX consumes from others (it is a heavy client) | — | 4 |

## 1. Panel services (manifest + read)

All run in SystemUX's own processes (`:SystemUX`, some in `:Assistant`), all
filter `com.oculus.vrshell.SHELL_MAIN`, none are exported: Android lets only a
same-signature or system binder start them, and in practice **VrShell** does,
by the panel name VrShell was told to open (shell spec 29 routing). Each
declares VrShell capabilities in `meta-data`: `supports_layers`,
`layer_definition` (a resource array naming its compositor layers),
`supports_ime_composition` (keyboard), `supports_loading_state`,
`supports_multi_instance`, `supports_free_resizing`, `supports_multi_cursor`,
`supports_drop_target_move_event`.

| Panel service (class) | Screen | Notable meta |
| --- | --- | --- |
| `…library.LibraryPanelService` | The app Library | `library_layers`; no free-resize; multi-cursor |
| `…appmenu.AppMenuPanelService` | The universal/app menu | `app_menu_layers` |
| `…controlbar.ControlBarPanelService` | The control bar (bottom dock strip) | `control_bar_panel_layers` |
| `…quicksettings.QuickSettingsPanelService` | Quick Settings | `quicksettings_layers`; no free-resize |
| `…settings.SettingsPanelService` | Full Settings | `settings_layers`; no free-resize |
| `…profile.ProfilePanelService` | Profile | `profile_layers` |
| `…notifications.NotificationsPanelService` | Notifications | `notifications_layers` |
| `…notificationinspector.NotificationInspectorPanelService` | A single notification | multi-instance |
| `…sharing.SharingPanelService` | Sharing / media | `sharing_layers` |
| `…destinationui.DestinationUiPanelService` | Destinations (travel) | `destinationui_layers` |
| `…fileviewer.FileViewerPanelService` | File viewer | `file_viewer_layers`; multi-instance |
| `…virtualobjects.VirtualObjectsPanelService` | Virtual objects (widgets) | `virtual_object_layers`; no loading state |
| `…controllersettings.ControllerSettingsPanelService` | Controller settings | no free-resize |
| `…continuingeducation.ContinuingEducationPanelService` | Onboarding/education | — |
| `…bugreporter.BugReporterPanelService` | Bug reporter | multi-instance |
| `…auiinternalsettings.AuiInternalSettingsPanelService` | Internal/debug settings | drop-target |
| `…anytimeui.AnytimeUIAndroidPanelService` (`:SystemUX`) | The always-available UI host; also handles `com.oculus.assistant.ACTION_UI_CONTROL_SERVICE`, `…UI_LIFECYCLE_EVENT` | persistent service; `anytime_ui_layers`; multi-cursor, drop-target |
| `…assistant.AssistantPanelService` (`:Assistant`) | Voice assistant UI; also `com.oculus.assistant.ACTIVATE_ASSISTANT` | required surfaces `attention,caption` |
| `…caption.CaptionPanelService` | Live captions (exported, see 3) | — |

To replace a screen, Betta provides a service that answers `SHELL_MAIN` with
the same panel name and the same `layer_definition` contract, or patches
VrShell's routing to point the name at Betta (shell specs 29, 40, 44;
dock-host spec 17). Nothing here needs SystemUX's uid.

## 2. `SettingsService` — the settings read/write binder (read (Java))

`com.oculus.systemux/com.oculus.panelapp.settings.service.SettingsService`,
**exported**, action `com.oculus.common.settings.aidl.MAIN`, process
`:SystemUX`. This is how other apps read and change system settings without
the Settings panel.

**Caller gate (in code):** on bind, SystemUX resolves the caller's identity
(`CallerInfoHelper`) and every call checks `hasPermission()` = the call comes
from SystemUX's own uid, **or** `SettingsServiceCallerVerifier.isTrustedApp()`,
which accepts only a caller **signed with Meta's "platform apps" key**
(`Multiverse.ANY_APP_SIGNED_WITH_OCULUS_PLATFORM_APPS_KEY`). An untrusted
caller gets empty/stub answers (`isVisible` → false, `getBaseSettingsItem` →
a blank item), not an exception. So a re-signed app cannot drive it; a
priv-app replacement would reimplement it.

Descriptor `com.oculus.common.settings.ISettingsProvider`:

| # | Method | Does |
| --- | --- | --- |
| 1 | `getAllVisibleSettingsItems()` → `List<BaseSettingsItem>` | Every setting the caller may see. |
| 2 | `getBaseSettingsItem(String key)` → `BaseSettingsItem` | One setting (throws `NotFoundException` for an unknown key when trusted). |
| 3 | `setBooleanValue(String, boolean)` | Write a boolean. |
| 4 | `setStringValue(String, String)` | Write a string. |
| 5 | `setIntegerValue(String, int)` | Write an int. |
| 6 | `getBooleanValue(String)` → boolean | Read. |
| 7 | `getStringValue(String)` → String | Read. |
| 8 | `getIntegerValue(String)` → int | Read. |
| 9 | `isVisible(String)` → boolean | Whether the setting is shown/accessible (per section). |

Setting **keys** are defined in SystemUX's own resources (the raw settings-item
map), not enumerable from code here; section visibility is decided by
`SettingsSectionUtil.isSectionAccessible`. Each call is logged to telemetry
(`oculus_vr_settings_service_event`, with `event_get_value`, `event_set_value`,
`event_is_visible`, `event_invalid_caller`, …). `SettingsDumpJobService`
(not exported) dumps settings for bug reports.

Note: this is distinct from the Android/`persist.*` settings the dev-options
and QE paths use; it is Meta's own settings catalogue for the Settings panel.

## 3. Captions and assistant (read)

`CaptionPanelService` is **exported** (VrShell/assistant host it as the
caption surface). SystemUX's main receiver also listens for
`com.oculus.caption.COMMAND` via VrShell's overlay path (see VrShell spec 46).
The assistant panels run in `:Assistant` and answer
`com.oculus.assistant.ACTIVATE_ASSISTANT`, `ACTION_UI_CONTROL_SERVICE` and
`UI_LIFECYCLE_EVENT`; SystemUX holds `com.oculus.assistant.PANEL` and
`BROADCAST_PERMISSION` to talk to the assistant.

## 4. What SystemUX consumes (it is mostly a client)

SystemUX declares no content provider and no broadcast of its own beyond the
settings service; it reads almost everything from the other apps, which tells
a replacement what those apps must keep offering. From its uses-permissions
and the shared SDK: the **library** (OCMS provider + `ILibraryService`, specs
and OCMS reference), the **platform SDK / profile / auth** (Horizon:
`OVRServiceInterface`, `IAuthService2`, the profile and gatekeeper providers),
**notifications** (`com.oculus.vrshell.VrNotificationServicePermission`),
**casting** (MetaCam `IMetaCamServiceBinder`, `casting`/`capture`
permissions), **controller status** (`READ_CONTROLLER_STATUS`,
`MODIFY_CONTROLLER_STATUS` — VrDriver), **presence/co-watching**
(`BIND_PRESENCE_SERVICE`, `HYPERSPACE_CALL`, `COWATCHING`,
`DESTINATION_SESSION`), **bug reports** (`COLLECT_BUG_REPORT`,
`SUBMIT_BUG_REPORT`), **OTA** (`com.oculus.updater.core.os.OTA_OPERATION`),
background input/eye (`ACCESS_BACKGROUND_INPUT_TRACKING`,
`FACE_EYE_INTERNAL_API`), the lock screen (`MANAGE_LOCKSCREEN`), and the
device-config push (`DEVICE_CONFIG_PUSH_TO_CLIENT`). It also binds the
`OVRServiceInterface` and `ISettingsProvider` itself (the SDK and its own
service appear in its AIDL set).

## 5. What a replacement needs

- **Replace the panel services** one screen at a time (Library first per the
  takeover plan), each answering `SHELL_MAIN` with the matching
  `layer_definition`, or reroute the panel name in VrShell. This is the core
  Betta path and needs no SystemUX uid, only the panel contract.
- **Reimplement `SettingsService`** (same descriptor, same method numbers) if
  other Meta apps must keep reading settings through it; else they fall back.
- SystemUX is a **consumer** of OCMS, Horizon, VrDriver, MetaCam and presence;
  keeping those services (or stubs) is what lets the replaced screens work.
- **Drop**: the telemetry events, the internal/debug settings panel, the
  abuse/bug-report upload, assistant and co-watching, unless wanted.

Related: shell specs [01](../../../shell/specs/01-library.md),
[17](../../../shell/specs/17-panel-wire-protocol.md),
[29](../../../shell/specs/29-vrshell-launch-routing.md),
[40](../../../shell/specs/40-bar-wellknown-panels.md);
[VrShell reference](../../../shell/specs/46-vrshell-command-reference.md);
[OCMS](ocms.md), [Horizon](horizon.md); [system apps map](../../map/system-apps.md).
