# 52: App lock (lock an app behind the device lock)

Read 2026-12-16 from `meta-apps/com.oculus.systemux` (SystemUX 455910822,
firmware `user-49845030443200410`, v50): the Library panel's lock code and
the Settings security section's use of the same preference, the dialog code
that asks for the device lock, and the string index of `libshell.so`
(VrShell 455911078) for the launch check. Nothing here was observed on a
headset. **Not read:** VrShell's decision code itself (how the "locked"
launch check is evaluated and how the pending app is released after a
correct unlock); only the preference names, the check's name and the setter
that stores the app being launched were seen. Behaviour and identifiers
only; wording on screen is Betta's own.

Why this spec exists: a reviewer of Betta's Navigator layout (betta-quest
PR 96) pointed out that Lock is a real item of the app's context menu and
was missing from the specs; spec 15 lists only open, pin, app info and
uninstall.

## 1. What it is

An app can be marked **locked**. Launching a locked app first asks for the
**device lock** (the PIN or pattern the user set for the headset); the app
starts only after a correct entry. It is a guard against someone else using
the headset (a child, a guest), not an account feature and not encryption.
Locking and unlocking an app also ask for the device lock, so it cannot be
undone by someone who does not know it.

## 2. State (three preferences, read and written through the OS
preferences service)

| Key | Type | Meaning |
| --- | --- | --- |
| `vrshell_launch_check_locked_apps` | string | the locked packages, comma-separated, no spaces (empty by default) |
| `vrshell_launch_check_apps_lock_enabled` | boolean, default false | the master switch; turned on automatically the first time any app is locked |
| `vrshell_launch_check_launch_locked_app` | string | written by VrShell at launch: the package being launched, so the unlock dialog can name it; not written by the Library |

The two first keys are user-scoped and writable by the Library. An app counts
as locked only when **all three** hold: it is in the list, the master switch
is on, and a device lock is actually set (the lock service reports a status
above zero). With no device lock set, nothing is locked and the menu still
offers Lock; locking without a device lock has no effect until one is set.
A change to either preference key reaches the Library by the preferences
service's change callback, which refreshes the grid.

A feature flag, `vrLibraryAppLock-v1`, turns the whole thing (menu item,
badge, subtitle, launch check) on or off; it is on in the firmware read.

## 3. The Library

- **Context menu.** When the feature is on and the app is not a placeholder,
  the app's menu has one item that reads Lock if the app is unlocked and
  Unlock if it is locked. It sits after Achievements and Leaderboards and
  before Permissions and Uninstall.
- **Locking and unlocking.** Choosing it opens the system re-authentication
  dialog, with a title and description naming the app and the action, and a
  flag that leaves the headset unlocked afterwards (so the user is not
  locked out of the headset itself). A confirm result performs the change
  (adds or removes the package, saves the list, switches the master switch on
  if needed) and shows a short toast ("<app> has been locked/unlocked"). A
  "revoked" result (the user backed out or failed) does nothing.
- **Bulk.** The same code can lock or unlock several apps at once (a
  multi-select), with a count in the dialog and toast. Not found in the
  v50 menu itself; present in the helper.
- **Marks.** A locked app's tile shows a lock badge (it wins over the other
  badges: "unofficial", "not compliant") and its subtitle begins with
  "Locked", followed by the usual details.
- **Which apps.** Any app in the Library. Two Meta apps (the assistant and
  the browser) are listed as lockable first-party system apps; Meta's other
  system apps are not offered.

## 4. Launch

VrShell's launch checks include an "app locked" check among others (degraded,
disabled, uninstalled, update, cloud storage, requires controllers, and so
on). When a launch hits it, VrShell stores the package in the
launch-locked-app preference and shows the re-authentication dialog of the
"app locked" kind, whose title and description name the app (from the
package's label). The dialog is the device-lock entry itself (PIN or
pattern; the dialog kinds are catalogued in spec 18). A
correct entry lets the launch continue. Settings' security section reads the
master-switch key too, to show whether app locking is on.

## 5. What Betta does

- **Menu.** Add Lock/Unlock to Betta's app menu (every layout), shown when
  the platform has a device lock service to ask; hide it otherwise.
- **Marks.** A small lock badge on the tile and "Locked" in the subtitle.
- **State.** On a headset where VrShell is stock, write the same three keys
  through the preferences service so VrShell's own launch check enforces it.
  **Unchecked:** whether a non-Meta caller may write the user-scoped keys.
  If not, Betta keeps its own list in its storage and enforces it at its own
  launch step, with the device-lock dialog from spec 18 (or Android's
  keyguard where there is no Meta lock service, as on Lineage), and says so.
- **Honesty.** On a platform with no device lock, show Lock as unavailable
  and why, rather than pretending to lock.
- **Not copied.** Meta's analytics events for lock and unlock, its strings
  and its icons.
