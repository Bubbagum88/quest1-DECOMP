# 50: The home store — how Meta lists, buys, installs and applies homes, and what replaces each part

Source: SystemUX `com.oculus.systemux` 455910822, Horizon `com.oculus.horizon` 455911393 and OCMS `com.oculus.ocms` 455911499 (all 50.0.0.198.257); firmware `user-49845030443200410` (v50), the Java decompile in `meta-apps/`, as the text below says. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-15. Firmware `user-49845030443200410` (v50). Read from the
decompiled SystemUX and Horizon/OCMS Java in this repository (`meta-apps/`):

- SystemUX `com.oculus.common.settings.EnvironmentUtil`,
  `CustomizationUtil`, `com.oculus.vrshell.util.DeviceProperties`;
- SystemUX Settings `panelapp.settings.sections.SettingsVirtualEnvironmentSection`,
  `SettingsVirtualEnvironmentCustomizationSection`,
  `panelapp.settings.ui.SettingsEnvironment`;
- SystemUX `panelapp.destinationui.environmentloading.*` (shared-home loading);
- Horizon `library.model.App` / `Category`, `library.net.LibraryQueries`,
  `ocms.entitlements.*` (`OculusStoreChannelWorker`, `EntitlementChannelManager`);
- OCMS `appmanager.installer.notification.InstallerNotificationManager`;
- the [Quest1HomeManager](https://github.com/Bubbagum88/Quest1HomeManager)
  source (v0.1, commit `b2bbae1`), which does the same jobs without Meta.

Spec 41 is how the chosen home reaches the renderer; spec 48 is the
`scene.zip` file itself. This spec is everything *around* them: where the
list of homes comes from, how one is bought and downloaded, how it is
applied and removed, and the Meta-free replacement for each part. Our own
words; preference keys, meta-data names, URIs and enum names are exact
because a replacement must read or write them.

## The short version

| Job | Meta (v50) | Replacement today (Home Manager 0.1) | Betta Homes (planned) |
| --- | --- | --- | --- |
| The home store (browse, buy) | Store app, items with category `ENVIRONMENTS`, account entitlements over GraphQL | `catalog/catalog.json` (729 homes: 193 direct APKs, 536 browser links), refreshed from GitHub | same catalog format, read by a Betta module |
| Owning a home | entitlement in Horizon's library DB | nothing to own: free APKs | same |
| Download + install | OCMS `downloadAndInstallPackage`, installer = Meta's | HTTPS download, `pm install -r` as root (installer = none) | Betta's root helper |
| The list of homes | Library apps with category `ENVIRONMENTS` + "unknown source" packages | every package with `com.oculus.environmentVersion` >= 1 | same rule, plus Meta's stock homes by name |
| Apply | write `environment_selected` = `apk://<pkg>/assets/scene.zip` | `oculuspreferences --setc environment_selected …` as root | same key while Meta's renderer draws; Betta's own when Betta Home draws |
| Back to default | write `environment_default`'s value into `environment_selected` | `oculuspreferences --reset environment_selected` | same |
| Uninstall | OCMS uninstall; if it was selected, fall back to default first | not offered yet | fall back first, then `pm uninstall` |
| Rotate homes | not offered | at boot or every 1–24 h | keep |

Home Manager 0.1 has been built (CI run 2, green) but **not yet run on a
headset**; the rows in its column are from its code, the Meta rows from the
decompile. Section 8 lists what to check on the headset.

## 1. The preferences that hold the home

All in the Oculus settings store (`com.oculus.os.SettingsManager`; on a
rooted headset `oculuspreferences --getc/--setc/--reset KEY`):

| Key | Value | Who writes it |
| --- | --- | --- |
| `environment_selected` | `apk://<package>/assets/scene.zip`, or `system:///passthrough/` for the passthrough home, or `default`/empty | the Settings home page when a tile is applied; Home Manager |
| `environment_default` | same form; the home used when `environment_selected` is empty or `default` | the system (not written by the Settings page) |
| `environment_customization` | JSON `{"Desk": "apk://<pkg>/assets/desk.clay", "Couch": "apk://<pkg>/assets/couch.clay", "PackageName": …}` | the furniture page (section 6) |

`EnvironmentUtil.getActiveEnvironmentPackageName()` is the rule every
reader should copy: read `environment_selected`; if empty or `default`, read
`environment_default`; if that is empty there is no package; the passthrough
path maps to the pseudo-package `passthrough`; otherwise the package is the
URI's host.

If both are empty, VrShell falls back to a built-in package chosen by
device (`DeviceProperties.getFallbackDefaultEnvironmentPackageName`, by
`Build.DEVICE` hash): **Quest 1 (`monterey`) = `com.oculus.environment.prod.dome`**,
Quest 2 (`hollywood`) = `…bubbles`, Quest Pro (`seacliff`) = `…nuxc`. That
fallback package can never be uninstalled from the Settings page.

The Settings page also listens for changes to `environment_selected`, so a
value written by Home Manager (or Betta) shows up as the active tile in
Meta's own page without anything else.

## 2. Where Meta's list of homes comes from

`SettingsVirtualEnvironmentSection.updateAllEnvironments` builds the list
on a background thread from **two sources**:

1. **The library** (`LibraryApiUtil.getApplications_BLOCKING`, which is
   Horizon/OCMS's library provider, see `research/meta-os/specs/interfaces/ocms.md`).
   Only entries with `category == Category.ENVIRONMENTS` (enum value 4) are
   kept. These come from **account entitlements**: Horizon's GraphQL
   entitlement query (`LibraryQueries.ENTITLEMENT_SCHEMA`) returns each owned
   item with its `category`; `EntitlementChannelManager` maps the string
   `ENVIRONMENTS` (and a separate `ENVIRONMENT_CUSTOMIZATION`, used for
   furniture packs) into that enum and stores it in the library DB. An entry
   can be owned but not installed (`AppStatus.ENTITLED` /
   `INSTALL_AVAILABLE`), downloading (`DOWNLOAD_QUEUED` / `DOWNLOADING`) or
   `INSTALLED`.
2. **Unknown sources** (`EnvironmentUtil.getUnknownSourceEnvironments`):
   every installed package that (a) is not already in the library list,
   (b) has manifest meta-data **`com.oculus.environmentVersion` >= 1**, and
   (c) has **no installer package** (`PackageManager.getInstallerPackageName`
   returns null — true for `adb install` and for `pm install` run as root
   without `-i`). Each becomes a synthetic App with source name
   "Unknown source", source id `UNKNOWN_SOURCE`, status `INSTALLED`, no
   images, rating "comfortable for all".

Then it filters:

- a **Public / Test** dropdown (device config
  `SETTINGS_ENVIRONMENT_TYPE_SELECTOR`, gatekeeper
  `oculus_systemux:oculus_mobile_settings_use_test_environments`, normally
  hidden): Public shows entries with `isTest == false`;
- the **exclusive "Vista" home** `com.meta.environment.prod.vista` is
  hidden unless the preference `exclusive_vista_env_unlocked` is true or the
  device is a Quest Pro;
- in a **shared (copresent) home** the tiles are greyed out and an info box
  says changes are off, unless the preference
  `copresence_update_environment_in_multiplayer_home` is 1.

It re-runs when the library reports a change (install, uninstall, new
entitlement) and when `environment_selected` changes.

**What this means for a replacement:** the library half needs a Meta
account and the network (entitlements); on an accountless headset only
the unknown-source half ever fills. Rule (c) matters: a home installed by a
store app that names itself as installer (`pm install -i`, or
`PackageInstaller` from an app) **disappears from Meta's page**. Home
Manager installs with plain `pm install -r` as root, so its homes still
show in Meta's page as "Unknown source" (expected from the code; headset
check 2).

Note also rule (b): Meta's own stock homes (`com.oculus.environment.prod.*`,
e.g. the Dome) carry **no** meta-data (spec 48 section 1); they appear only
through the library. A replacement list that should include them must also
match the package-name prefixes `com.oculus.environment.prod.` and
`com.meta.environment.prod.` that hold `assets/scene.zip`. Home Manager 0.1
does not do this yet (section 7).

## 3. The tile: apply, install, cancel, uninstall, view in Store

`SettingsEnvironment` is one tile. Its main button depends on status:

| Status | Button | What tapping does |
| --- | --- | --- |
| `INSTALLED` | Apply (play icon), or Active (check) if selected, or Customize if the home has furniture and the gate is on | writes `environment_selected` = `apk://<pkg>/assets/scene.zip`; if the home ships furniture, also writes the furniture (section 6) |
| `INSTALL_AVAILABLE`, `ENTITLED` | Install / Get | `LibraryApiUtil.downloadAndInstallPackage_BLOCKING(pkg, callback)` — OCMS downloads and installs; on success, **only from `INSTALL_AVAILABLE`**, it then applies the home automatically |
| `DOWNLOAD_QUEUED`, `DOWNLOADING` | Cancel (progress bar shown) | `cancelDownloadPackage_BLOCKING` |

Install failures: `LOW_STORAGE` opens the low-storage page, `NETWORK_ERROR`
opens Wi-Fi; anything else is only logged.

Tapping any tile also marks it seen (`markIsSeen_BLOCKING`, clears the
"new" badge).

The tile's menu has two items:

- **Uninstall** — offered only for an installed home that is **not**
  unknown-source, not passthrough, not the device fallback, and not the
  current `environment_default`. A confirm dialog
  (`settings_environment_uninstall_dialog`, actions `confirm` /
  `cancel_uninstall`); on confirm, **if the home is the selected one,
  `environment_selected` is first set to `environment_default`'s value**,
  then OCMS uninstalls it. So Meta's page cannot remove sideloaded homes.
- **View source** — offered when the entry has an `environmentSourceId`
  (not for unknown sources): opens the Store at `/item/<environmentSourceId>`.
  The source is the Store item that granted the home (a home bundled with a
  game or bought on its own); it comes in the entitlement as
  `environment_source { id, display_name }` and is stored in the library DB
  columns `environment_source_id` / `environment_source_display_name`. The
  tile's subtitle is that display name, or a default subtitle.

Every step is logged to Meta's telemetry (`SettingsLogger.logEnvironmentEvent`:
section enter/exit with the active home, apply, install, cancel, uninstall
begin/confirm/cancel, view source, default furniture applied).

## 4. When OCMS finishes installing a home

OCMS's install notification (`InstallerNotificationManager`) routes a
finished install by category: for `ENVIRONMENTS` its "open" action sends
VrShell's LAUNCH broadcast (`com.oculus.vrshell.intent.action.LAUNCH` to
`com.oculus.vrshell`) with `intent_data` = the Settings route and `uri` = the
home settings page, instead of the Store item page used for other apps. A
replacement installer should do the same: after installing a home, offer
"open Homes" rather than "launch".

## 5. Shared homes download the host's home

`destinationui.environmentloading.EnvironmentLoadingViewModel` is the
"Loading your/someone's home" screen used when joining a copresent home. It
asks the library for the host's environment package
(`getApplication_BLOCKING`), shows download progress or a queue title,
reports `EnvironmentDownloadState` `COMPLETE` / `ERROR` / `CANCEL`, and has
an `EnvironmentNotEntitledDialog` for a home the guest does not own. It is
account- and party-bound (spec 49's ShellHomeUX is the same feature); Betta
has no use for it until it has its own shared spaces.

## 6. Furniture ("customizable environments")

A home that ships both `assets/desk.clay` and `assets/couch.clay` has
"default furniture" (`SettingsEnvironment.hasDefaultFurniture` lists the
APK's assets). On apply, SystemUX writes those two `apk://<pkg>/assets/*.clay`
paths into `environment_customization` and, if the device config
`OCULUS_CUSTOMIZABLE_ENVIRONMENTS_GATING` is on, opens the customization
page (`SettingsVirtualEnvironmentCustomizationSection`), which lists
furniture packs (category `ENVIRONMENT_CUSTOMIZATION`, pack type
`OFFICE_FURNITURE`) from the library. `.clay` is Meta's Clay scene format
(spec 48 section 2 names it; not read). On Quest 1 only the personal office
home (`com.example.comoculusenvironmenthomeoffice_customize` in the code)
is known to use it. Low priority for Betta.

## 7. Home Manager 0.1, piece by piece

Source: `app/src/main/java/io/github/bubbagum88/homemanager/` in
Quest1HomeManager.

- **Installed list** (`Homes.installed`): every package with
  `com.oculus.environmentVersion` >= 1 — rule (b) of section 2 without
  rules (a) and (c), so it also lists homes a store installed. It misses
  Meta's stock homes (no meta-data).
- **Current home** (`Homes.current`): `su -c oculuspreferences --getc
  environment_selected`, package taken from `apk://<pkg>/`. It does not yet
  fall back to `environment_default` the way section 1 does, so with a
  default home it shows "default".
- **Apply / default** (`Homes.apply`, `Homes.reset`): `--setc
  environment_selected 'apk://<pkg>/assets/scene.zip'` and `--reset
  environment_selected`.
- **Random and auto-rotate** (`Homes.applyRandom`, `RotateReceiver`): a
  random installed home other than the current one, at boot
  (`BOOT_COMPLETED`) and/or on an inexact repeating alarm every 1, 3, 6, 12
  or 24 hours.
- **Market** (`Catalog`): `catalog/catalog.json` (schema 1) bundled in the
  APK, replaced by the copy on GitHub `main` when "Update list" is pressed.
  Each entry: `id`, `name`, `creator`, `description`, `category`, `source`
  (`quest-homes-github` 188, `discord-sheet` 540, `creator-github` 1),
  `free`, `page`, `status` (all `unchecked` so far), and `downloads[]` of
  `{url, kind, variant}`. `kind` = `apk` is downloaded and installed by the
  app; any other kind (Drive, Mega, SideQuest, store pages…) opens the
  browser. `variant` `silent` is the no-sound build; the audio one is
  preferred.
- **Install** (`Catalog.installApk`): download to the app cache, copy to
  `/data/local/tmp/qhm-home.apk`, `pm install -r`, delete the copy.
  No installer name is set (keeps rule (c), so Meta's page still lists it).
- Not there yet: uninstall, Meta's stock homes, thumbnails, the
  `environment_default` fallback, a link checker for `status`, checksums
  for downloaded APKs.

## 8. For Betta (the home store replacement)

- **One list rule for everything:** installed packages with
  `com.oculus.environmentVersion` >= 1, plus packages named
  `com.oculus.environment.prod.*` / `com.meta.environment.prod.*` that hold
  `assets/scene.zip`. No account, no library, no entitlements. Show Meta's
  stock homes too: they are already on the device.
- **Keep writing Meta's key** (`environment_selected`) while VrShell and
  ShellEnv still draw the home: it is the one switch every Meta part reads,
  and Meta's own Settings page follows it. When Betta Home draws the home
  itself (spec 48 section 4), Betta reads the same key so a user's choice
  carries over.
- **Copy the safe uninstall order:** if the home being removed is selected,
  switch to the default first, then uninstall. Allow uninstalling sideloaded
  homes (Meta does not); never the device fallback (the Dome on Quest 1).
- **Install without an installer name** (plain `pm install` through the
  root helper) so Meta's page keeps listing the home while both exist.
- **Store = the catalog.** Use `catalog.json` schema 1 as the format;
  Betta's store module (see the store-module proposal) can host it with the
  other repos. Add per-download `sha256` before Betta installs anything
  automatically, and keep browser-only links clearly marked.
- **Drop:** entitlements, "view source" Store links, the Vista unlock,
  copresence gating, the "seen" badge sync to Meta, and all telemetry.
- **Later:** furniture (`environment_customization`, `.clay`) only if
  someone builds furniture packs; shared-home download only with Betta's
  own shared spaces.

## Headset checks

1. Apply a home with Home Manager; confirm Meta's Settings > Home page
   marks it active without a restart, and the home changes on the next
   return to Home.
2. Install a catalog home with Home Manager; confirm it appears in Meta's
   page under "Unknown source" (rule (c)) and `dumpsys package <pkg> | grep
   installerPackageName` shows null.
3. With `environment_selected` reset, read `environment_default` on the
   Quest 1 (`oculuspreferences --getc environment_default`) and record it.
4. Auto-rotate "At boot": reboot (warn first) and confirm a different home
   and a `HomeManager` "rotate" line in logcat.
5. Uninstall the selected sideloaded home with `pm uninstall` *without*
   switching first; record what VrShell shows (expected: the fallback Dome),
   to confirm why the safe order matters.
