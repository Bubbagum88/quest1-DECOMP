# Betta as a system replacement: plan (Quest 1, v50, rooted)

Written 2026-12-01 for the maintainer's direction: **Betta is not a launcher app. It
replaces Meta's SystemUX**, as a step toward replacing Meta's whole system
UI. This is a plan only, with no code. Every fact is from the v50 decompiles in
this repo
([ipc-map.md](../meta-os/ipc-map.md),
[VrShell NOTES](../../meta-apps/com.oculus.vrshell/NOTES.md),
[SystemUX NOTES](../../meta-apps/com.oculus.systemux/NOTES.md),
[meta-vr-setup-overview.md](../meta-os/meta-vr-setup-overview.md)) and is
marked **read** (seen in the decompile) or **guess**. Nothing here was tried on
a headset except where it says so.

## Where Betta is today (headset, 2026-12-01)

Betta 0.11 installs as a normal app (`io.github.bubbagum88.betta`), and
VrShell shows it as a 2D window on its own virtual display (display 6,
400x640, "VrDesktopDisplay"). It started on the Quest 1 with no crash. Its
screens haven't been checked in the headset yet. Meta's SystemUX still
draws the dock, Library, Settings, quick settings, notifications and
dialogs.

## What SystemUX does, and who really owns each part

SystemUX is about 20 **panels**: Android Views drawn into Surfaces that
VrShell gives them. Each panel is a service answering
`com.oculus.vrshell.SHELL_MAIN` (read: 20 in its manifest). It talks to
VrShell over a socket through Meta's native `libpanelappsdk.so` (read) and
never starts an app itself. It sends `launch {...}` to VrShell (read).

VrShell (`com.oculus.vrshell`, almost all native `libshell.so`) is the real
host. It draws the 3D home and cursor, places panels, launches apps, hosts 2D
apps on virtual displays and routes `systemux://` links (read). Its
**well-known panel table** is compiled into `libshell.so`. It pairs a panel
type with a SystemUX class name (read, native code) under a 22-character
package prefix (guess: `com.oculus.systemux/co`, which is exactly 22
characters).

| Role | Drawn by | Chosen by | Can Betta take it on stock + root? |
| --- | --- | --- | --- |
| Library | SystemUX `Library` panel | VrShell table; dock button route `systemux://library` | **Yes, partly done.** QE's hook (QE PR #40, #56) makes the dock's Library button open Betta |
| Settings | SystemUX `Settings` panel | VrShell table; `android.settings.*` intents go to VrShell's relay (read) | **Mostly.** Betta's own Settings page works as an app. Making every Settings entry point open Betta needs a redirect (step 4) |
| Quick settings | SystemUX `QuickSettings` panel | VrShell table, opened from the bar | Needs a redirect (step 4) |
| Notifications | SystemUX `Notifications` panel reading VrShell's `VrNotificationService` | VrShell table | **Yes as a privileged app** (step 1): the service needs `VrNotificationServicePermission`, which is `signatureOrSystem` (read) |
| Dock / menu bar | SystemUX `AnytimeUIAndroidPanelService` | **compiled into `libshell.so`** (read) | **Hard.** Needs a redirect in VrShell (step 4) or the package takeover (step 6) |
| Profile, ControlBar, DestinationUi, AndroidDialog, captions, sharing, bug reporter | SystemUX panels | VrShell table | Same as the dock: redirect or takeover. Profile and social go away entirely when accountless |
| Toasts | VrShell's protected receiver | VrShell | Betta can send toasts once it's a system app (receiver is `preinstalled\|signature`, read). Drawing them stays VrShell's |
| Keyboard | VrShell's own panel (`libvrshellkeyboardv2.so`) | VrShell | Keep Meta's until Lineage |
| 3D home, cursor, panel placement, app launching, 2D app hosting, Guardian | VrShell (native) + VrDriver | VrShell | **No.** This is the Lineage phase |
| Telemetry, settings storage, accounts | `com.oculus.os.*` framework classes inside every app (read) | framework | Hook per app (QE does some). The clean cut is the framework: Lineage |

## The plan, in order

Each step is a separate PR, is tested on the headset before the next one
starts, and can be undone. Owners (2026-12-01): step 1 is the "Install Betta as a
system app" thread, step 2 and Betta's core are the plan thread, and the
dock bar (end of step 4) is the "Hook Betta's dock into VrShell" thread.
Behaviour specs come from the "Write SystemUX behavior specs" thread.

### 1. Install Betta as a privileged system app (Magisk module). Low risk.

A Magisk module puts `Betta.apk` in `/system/priv-app/Betta/`
systemlessly, plus a `privapp-permissions` XML.
- **What it unlocks (read):** VrShell's `signatureOrSystem` permissions:
  `VrNotificationServicePermission` (the notification list),
  `com.oculus.common.navigation.PERMISSION` (the `systemux://` router),
  `OVERLAY_HOST`, `FOREGROUND_DESKTOP`. Also Android's privileged permissions
  without adb or `su`: `PACKAGE_USAGE_STATS`, `WRITE_SECURE_SETTINGS`,
  `REBOOT`, `CHANGE_CONFIGURATION`, and others.
- **What it doesn't unlock:** Meta's `com.oculus.permission.*`
  (`READ/WRITE_SETTINGS`, `MANAGE_LOCKSCREEN` ...) if they are signature-only.
  Their protection levels sit in the framework (`com.oculus.os` /
  oculus-system-services), not read yet. **Read that before step 1.**
- **Undo:** remove the module. CI can build the zip next to the APK. The
  normal-app APK stays for people without root.
- **Risk:** a system app that crashes at boot only crashes itself. It
  doesn't break the home. Uninstall-cleanliness rules from QE apply.

### 2. Make Betta a VrShell panel instead of a 2D window. Medium.

VrShell builds a panel from **any** package's `SHELL_MAIN` component, with
no signature check on the Java side (read). Two forms:
- **Panel activity** (`com.oculus.vrshell.panel_activity` = `panel`,
  `SHELL_MAIN` + `LAUNCHER`, read). It's an ordinary activity. Whether VrShell
  needs the socket protocol for it is **not read**. Meta's Store uses this
  form with `supports_layers`, `layer_definition` and free resizing (read).
  **Try this first:** it needs no native code.
- **Panel service** speaking the `libpanelappsdk.so` socket protocol. The wire
  format is **not read**. A clean-room spec needs a native decompile
  of `libpanelappsdk.so`. We can't ship Meta's library (public repo, no Meta
  binaries), and loading the device's copy at run time is a grey area. Hard.
- Unknown: what VrShell's native side does with `isPackageFirstPartyTrusted`
  for a third-party panel (not traced). A headset test answers it fastest.

### 3. Replace the panels SystemUX lets go of. Low to medium.

With steps 1 and 2: Betta's own **Notifications** (from VrShell's
notification service), **Settings** (Quest Settings, roadmap step 1) and
**Library** as panels. Meta's stay installed and reachable until each of
Betta's is proven.

### 4. Redirect Meta's well-known panels to Betta. Medium to hard, the key unknown.

VrShell's native code asks Java for each panel's configuration through
`ShellApplication.getPanelAppConfiguration(package, component, isWellKnown)`
(read). A hook there, in VrShell's Java (QuestEnhancer already hooks the
`com.oculus.vrshell` scope), could answer with Betta's component for a
well-known type. **Not known:** whether native code uses the component it
gets back or the one it asked for, and whether it then insists on a
first-party signature. This step starts with a **logging-only hook**
(which components are asked for, and when), then one redirect: **Quick
settings** or **Library** first, the **dock bar last** (everything depends
on it, and a broken bar is a broken home).
- If the Java answer is ignored, the alternative is a native hook in
  `libshell.so` (Zygisk, 32-bit ARM, stripped binary). That's much harder and
  breaks with any VrShell update (updates are blocked, so v50 stays put).

### 5. Accountless stand-ins. Medium.

The IPC map shows the shell only needs a few account interfaces kept happy:
Horizon's profile provider and login status, OCMS's library provider and
the mobileconfig flags (read). Betta doesn't use them. They matter only
once Meta's SystemUX is gone (step 6), for whatever VrShell still asks.
Keep OCMS enabled (disabling it crashes SystemUX: seen on the headset).

### 6. Take over the `com.oculus.systemux` package. Hard, last.

If redirects don't reach everything, the full replacement is a Magisk
module that hides Meta's `/system/priv-app/SystemUX` and installs Betta's
**system-UI build** under the package name `com.oculus.systemux`, with
services at the class names VrShell's table expects (names only, from the
table: no Meta code). Problems, honestly:
- **Signature.** Our APK isn't signed by Meta. Android accepts a changed
  signature for a system app at boot (guess for Android 10: it drops the old
  data). VrShell's first-party check could still refuse it (not traced).
- **Permissions.** Any Meta signature-only permission SystemUX holds is
  lost.
- **Every panel at once.** All ~20 well-known panels must exist, even as
  stubs, or VrShell may fail on the missing ones. Other Meta apps also call
  SystemUX's exported `SettingsService` (read).
- **Recovery.** If it fails, there's no home. The way back is adb (port 5555,
  `ro.adb.secure=0` on this headset) and removing the module. Test only
  with adb connected, and never ship this step without the undo tested.

### 7. Lineage phase: everything VrShell and the framework own.

The 3D home, cursor, panel placement, app launching, 2D app hosting,
Guardian, keyboard, lock screen, telemetry at the framework and the
accounts all belong to VrShell, VrDriver and `com.oculus.os.*`. On stock
firmware they can only be hooked, not replaced. On LineageOS with Monado
([lineageos-meta-vr-stack.md](../meta-os/lineageos-meta-vr-stack.md)),
Betta's core and modules get a VR front end and become the whole shell.

## Blunt summary

- **Easy, and worth doing now:** step 1 (system app) and Betta's own
  Settings, Notifications and Library.
- **Possible, unproven:** step 2 (panel activity) and step 4 (redirect
  through VrShell's Java config call). Each needs a headset test before any
  promise.
- **Hard:** the dock bar, the panel socket protocol, and step 6 (package
  takeover).
- **Not on stock firmware:** the 3D home itself, VrShell's job. That's Lineage.
- Until step 4 or 6 works, Betta is a privileged system app working
  alongside Meta's SystemUX, not instead of it. The wording should say
  "replacing SystemUX, one part at a time", not "replaces".

## Reading still needed (before code)

1. Protection levels of Meta's `com.oculus.permission.*` (framework jar).
2. VrShell native: use of `isPackageFirstPartyTrusted` / `isWellKnownApp`,
   and of the component returned by `getPanelAppConfiguration`.
3. Whether a `panel_activity` panel needs the socket.
4. The exact 22-character prefix in the well-known table (confirms step 6's
   package name).
