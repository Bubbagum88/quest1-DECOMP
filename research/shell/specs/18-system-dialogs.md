# 18: System dialogs (the dialog panel)

Written 2026-12-01. Read from SystemUX 455910822 (the Android dialog panel and
the shared system-dialog library it ships) and VrShell 455911078 (its own
dialog definitions, its manifest), firmware `user-49845030443200410` (v50).
Behaviour only. Nothing was tried on a headset.

## Purpose

Every modal dialog in Meta's shell (confirm before quitting a game, tracking
is off, an app needs controllers, unlock with your PIN) is drawn by one panel,
the dialog panel. Other panels and VrShell itself ask for a dialog by sending a
description of it; the dialog panel draws it and sends back which button was
pressed. Betta needs the same: one dialog host that any Betta panel (and, once
Betta Home exists, the home) can ask, with the same description format so
VrShell's own requests keep working while VrShell is still Meta's.

## Who does what (read)

1. **A requester** (a panel such as the bar, Library, Profile, Quick
   settings; or VrShell for its own dialogs) builds a dialog description and
   sends one line on its panel connection: `dialog show <json>`. To take it
   down: `dialog hide`. Panels send these from their per-frame callback, at
   most one per frame (the newest wins).
2. **VrShell** routes it to the dialog panel (well-known panel AndroidDialog,
   spec 11), adding who asked. The dialog panel receives a generic message:
   `dialogShow <host> <hostPackage> <hostService> <json>`, where `<host>` is
   `vrshell` for VrShell's own dialogs.
3. **The dialog panel** draws it and, when the user acts, sends
   `systemDialogResult <json>` on its own connection, adding `dialogHost` and
   `dialogId` to the result.
4. **VrShell** delivers that back to the requester as the incoming kind
   `systemDialogResult` (spec 17). The requester matches it to the dialog it
   showed.

How VrShell does the routing (step 2 and 4) is in `libshell.so`: **not read**.
VrShell also takes a broadcast `com.oculus.vrshell.intent.action.DIALOG` in its
`:Overlay` process; its handler did not decompile: **not read**. A
permission `com.oculus.permission.RENDER_OS_PANEL_DIALOG` exists and VrShell
holds it; who checks it is **not read**.

## The description (JSON, read)

Top level: `type` (`custom` or `common`) and `dialogId`.

- **`common`**: a dialog the dialog panel knows by id, with an optional
  `parameters` object. Ids are `common_system_dialog_<name>`; the list is
  below. An unknown common id is refused.
- **`custom`**: the requester describes the whole dialog. Keys, all optional
  except the first two:
  - `title`, `body` (body may carry simple HTML), `inlineButtons` (bool).
  - `highlightedText`, `informationBox`: `{icon, text}`; icons `info`,
    `settings`, `check_alt`, `spinner`.
  - `checkbox`: `{checkboxId, checkboxText, checkboxChecked,
    sendCheckboxCheckedChangeAction, checkboxCheckedChangeAction}`.
  - `switchList`: a list of `{switchId, switchText, switchLabel,
    switchChecked, sendSwitchCheckedChangeAction, switchCheckedChangeAction}`.
  - `list`: `{title, type, height, items, sendSelectionChangeAction,
    listSelectionChange}`; type `noSelect`, `singleSelect`, `multiSelect`,
    `radio`; each item `{id, titleText, bodyText, image, imageId, imageType,
    preselected}`. A list title can show a spinner (`showProgressIndicator`).
  - `heroSpace`: `{aspectRatio, backgroundColor, imageSourceUrl,
    videoSourceUrl, videoAutoLoops}`.
  - `profilePhoto`: `{imageSource, profileBadge, profileAppIconBadge}`.
  - `progressIndicator`: `{type: spinner|bar, progress}`.
  - Buttons: `primaryButton`, `secondaryButton`, `tertiaryButton` (each
    `{action, autoClose, text, disabled, disabledIfNoListItemSelected,
    disabledUntilBodyScrolledToBottom}`, the primary one also `style`:
    `primary`, `secondary` or `danger`), `iconButton` (`{action, autoClose,
    icon}`), `backButton` and `controllerBackButton` (`{action, autoClose}`).
  - `autoAction`: `{action, delay}`: after `delay` ms the dialog acts as if
    a button with that action was pressed.

## The result (JSON, read)

`{dialogId, dialogHost, action, autoClose, checkboxSelected, switchSelection,
listSelection, textInputAndSelection}`. `action` is the pressed button's
`action` string (common values: `back`, `cancel`, `close`, `continue`, `done`).
`autoClose` defaults to true; when true the requester treats the dialog as
gone. A requester that does not handle a result closes the dialog. Change
actions (checkbox, switch, list selection) are sent with `autoClose` false
and the dialog stays up.

## What the user sees and does (stock)

- One dialog at a time. A new `dialog show` replaces the current one, except:
  a `custom` dialog with the same id from the same requester **updates in
  place** (used for progress and lists that fill in).
- A curved panel, 384 units wide; height follows content for most common
  dialogs and is fixed (750, or 500 for a dialog shown in context of an app
  when that feature is on) for custom ones. One common dialog uses a larger
  780 x 480 panel.
- Hover, select and close play the shell's sounds. The controller's back
  button does what the description's `controllerBackButton` says, or nothing.
- The panel follows the system theme (light/dark).

## The dialogs (read: ids and purpose; wording not carried over)

From the dialog panel (`common_system_dialog_*`), with Betta's plan:

| Id (suffix) | What it is for | Betta |
| --- | --- | --- |
| `app_launch_blocked_controller_required`, `_hands_required` | the app needs the other input | keep |
| `app_download_failure_low_storage` | not enough space | keep |
| `file_picker` | pick a file for an app | keep |
| `re_auth`, `launch_check_app_locked_re_auth`, `set_remove_lock_mechanism` | PIN or pattern: unlock, open a locked app, set or remove the lock | keep (see below) |
| `local_stream_start`, `_stop`, `_to_browser`, `_privacy_check` | casting | keep with casting |
| `oculus_link_available`, `_disconnected` | Link cable | keep, text only |
| `physical_tracked_keyboard_*` (4) | tracked keyboards | drop (Quest 2+ feature) |
| `app_launch_blocked_cloud_storage` | Meta cloud saves | drop |
| `mvan_*`, `app_launch_blocked_mvan_restricted` | Meta account age limits | drop |
| `integrity_launch_restricted`, `abuse_report_error_*`, `facebook_block`, `messenger_integrity` | Meta account enforcement | drop |
| `livestream_setting`, `enterprise_cast_to_browser_pin` | Meta livestreaming, business | drop |

VrShell's own (`shell_dialog_*`, shown with host `vrshell`): tracking off
(turn it on or cancel), app needs 6DoF / app mode incompatible, Guardian
adjust (roomscale or stationary), quit the running app and launch another
(ok or cancel), an unofficial (modified) app is installed (continue, quit, or
restore the app), developer error, system update failure, panel reorient,
passthrough-on-demand intro, quick actions intro, and launch checks (app
disabled, needs update, degraded, revoked permission, trial expired, needs
desk, needs passthrough permission, spatial data notice). While VrShell is
Meta's, Betta's dialog host must draw these by their ids or users get no
dialog; their wording is ours.

## The lock dialogs (read)

PIN (keypad) or pattern (3x3 grid), as steps: validate, set, confirm. The
check and the stored lock go through a Meta framework service
(`com.oculus.os.LockscreenManager`), not Android's own lock settings.
A "forgot" view shows reset steps (guess: through the phone app). Betta: use the same
service while on stock (it is what the headset's lock actually checks); no
phone-app reset.

## States and edge cases

- `dialog hide` from the requester, or a result with `autoClose`, ends it.
- A requester that goes away: **not read** (native).
- Bad JSON or unknown common id: logged and refused; nothing is shown.
- A secondary Android user: the panel notes whether the primary user is in
  front (affects which dialogs make sense; detail not needed).

## Data

Nothing stored by the dialog panel itself. The lock state lives in the
framework service above.

## Permissions

The dialog panel is a panel service like the others (spec 11). The lock
dialogs need whatever `LockscreenManager` requires: **not read**.

## Our deliberate changes

- No analytics: stock logs every dialog shown and every button pressed to
  Meta. Betta logs to logcat only.
- Dropped dialogs (table) are answered with `cancel` so a requester never
  waits on a dialog that won't show.
- One dialog host for Betta's own panels and for VrShell's requests.

## Headset checks

1. With Meta's VrShell, trigger the tracking-off dialog; capture the
   `dialogShow` line the dialog panel gets (host, package, service, JSON).
2. Answer it from a test host with `systemDialogResult`; check the shell acts
   (tracking turns on).
3. Quit-and-launch: open a game, launch another from the Library; same
   capture.
4. Same-id custom update: a progress dialog updates without flicker.
