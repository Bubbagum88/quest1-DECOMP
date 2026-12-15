# 01: Library v2 (sort, filter, search, details)

Source: SystemUX `com.oculus.systemux` 455910822 (50.0.0.198.257), firmware `user-49845030443200410` (v50), read from `meta-apps/com.oculus.systemux/decompiled`. Re-read 2026-12-15: the twelve filters match `LibraryFilter`; the four sorts match `LibrarySorter`, but stock lists least-recent-first as unused (`UNUSED_SORTS`), so stock does not offer it. Not tried on a headset.

## Purpose

Find and open any installed app quickly, and see the basics about it.

## What the user sees and does (stock behaviour)

- **Sort**, one at a time: most recently used first, least recently used
  first, name A to Z, name Z to A. Name sorting ignores case.
- **Filter**, one at a time: everything; store apps; installed; has an
  update; not installed; demos; tutorials; shared with you; unknown sources
  (sideloads); prototypes; managed by a company. Most of these depend on
  Meta's store data and an account.
- **Search**: a text box. While text is entered, the grid shows only apps
  whose name contains the text, case-insensitive (matched in the device's
  language and also in plain English casing), always ordered most recent
  first regardless of the chosen sort. No match shows an empty-result
  message. On stock an online "search everything" can replace it; we don't.
- **Long-press menu** on a tile: details, permissions, uninstall, cancel a
  download, lock/unlock (app lock), pin/unpin, and remove from recents, plus
  store-only items (full version, achievements, leaderboards).
- **Details** on stock is a store page (needs network and account).

## States and edge cases

- Recency: an app never used has no time and sorts last (first for "least
  recent"). Stock treats a 10-digit time as seconds and scales it to ms;
  use one unit throughout.
- An app uninstalled while the Library is open disappears from the grid;
  pins of it are kept for a reinstall.
- Search text is cleared when the search box is closed.
- An empty filter result shows a short "nothing here" message, not a blank
  grid.

## Data

| Need | Stock source | Ours |
| --- | --- | --- |
| App list, name, icon | Meta's store service, plus the package manager for sideloads | `PackageManager.getInstalledApplications` (already in core) |
| Last used | Store service's activity time | `UsageStatsManager.queryAndAggregateUsageStats` (`lastTimeUsed`), needs usage access; without it recency sorts fall back to install time (`PackageInfo.lastUpdateTime`) |
| Sideload or store | Installer = Meta's store service or not | `PackageManager.getInstallerPackageName` (`com.oculus.ocms` = store) |
| Size | Store data / APK file size | APK size from `sourceDir`; full app size from `StorageStatsManager.queryStatsForPackage` (needs usage access) |
| Version | Store data | `PackageInfo.versionName` / `getLongVersionCode` |
| Permissions page | Meta's settings panel | `Settings.ACTION_APPLICATION_DETAILS_SETTINGS` |

## Permissions

- Usage access (`PACKAGE_USAGE_STATS`) is a special app-op: declared in the
  manifest, granted by the user in Android's Usage access page
  (`Settings.ACTION_USAGE_ACCESS_SETTINGS`) or by `appops set <pkg>
  GET_USAGE_STATS allow` over adb/root. Whether that Android page opens on
  the Quest is unknown; the adb command is the sure path.

## Our deliberate changes

- Filters we can answer from Android alone: All, VR, 2D, Sideloaded, Store
  apps, System. Store-only filters (updates, demos, shared, prototypes,
  company) are dropped.
- Details is our own page: name, package, version, installer, APK size,
  total size (if usage access), install and update dates, last used (if
  usage access), and buttons Open, App info, Uninstall.
- Sort and filter choices are remembered between launches.

## Headset checks

1. Every app in Meta's Library also appears, with the right VR/2D mark.
2. "Sideloaded" lists the same apps as Meta's Unknown Sources.
3. With usage access granted by adb, most recent first matches the order
   apps were last opened.
4. Search for part of a name finds it; nonsense text shows the empty message.
