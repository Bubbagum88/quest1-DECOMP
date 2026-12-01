# 15: The Library's connections (completing spec 01)

Read 2026-12-01 from `meta-apps/com.oculus.systemux/decompiled` (SystemUX
455910822), firmware `user-49845030443200410` (v50), and the QuestEnhancer
accountless reports in team notes. Nothing here was tried on a headset
except where it says so. Spec 01 covers what the user sees (sort, filter,
search, details); this spec covers what the Library talks to, so Betta's
Library can stand in for Meta's. Interface identifiers are given as they
are; the rest is in our words.

## Purpose

The Library is the full app list. It is opened by other parts of the
system, it launches apps through VrShell, it asks OCMS for store data and
installs, and it shares pin state with the bar.

## How the Library is opened (read)

- The bar's Library tile: route `systemux://library` (spec 04 redirects it
  to Betta through a QuestEnhancer hook).
- The prelaunch screen and VrShell's own routing open the same route.
- Wherever Meta's Library is the target, VrShell hosts the SystemUX panel
  (well-known type: spec 11's first-party check applies to any stand-in).

## What the Library sends out (read)

| Action | How |
| --- | --- |
| Launch an app | asks VrShell to open the app's package name as a route (the panel `launch` command, spec 11). The Library never calls `startActivity` itself |
| Launch with a cloud backup running | cancels the backup through OCMS first, then launches |
| Store page, full version | route `systemux://store` with `/item/<app id>` |
| Achievements, leaderboards | route `systemux://gaming-activity` with the section and app id |
| Permissions / app settings | route `systemux://settings` with the applications page and `?package=<pkg>` |
| No network for a store action | route `systemux://wifi` |
| Not enough storage for a download | the low-storage dialog route |

## What the Library reads and writes

| Data | Where | Account needed |
| --- | --- | --- |
| Store apps the account owns, their state (installed, update, downloading), ids | OCMS's provider `content://com.oculus.ocms.library` (paths for apps, apps with updates, assets) | yes |
| Install, update, uninstall, cancel and resume downloads, asset (DLC) installs, clear data, cancel backup | calls on the same provider (OCMS does the work) | yes for store items |
| Sideloaded apps | Android's package manager: apps not from OCMS and not system apps; panel activities listed only for the employee flag | no |
| "Unseen" mark and last activity | OCMS (store apps), and for pseudo-apps SystemUX's own Android preferences file `library_v2_state` (entries `<pkg>_is_unseen`, `<pkg>_recent_activity`) | store apps: yes |
| Pin state | told by the bar's pin store (spec 12); Pin/Unpin asks the bar to change | flag gated (spec 12) |
| Friends who own or play an app, parties | Horizon / social providers | yes |

Accountless (seen through QE reports, 2026-11-29): every tap on a tile also
tries to save "seen" and "recent activity" through OCMS, which fails with
no credentials and crashed SystemUX until QuestEnhancer PR #26 guarded it.

## States and edge cases

- An app being downloaded shows progress and a cancel item; an app with an
  update shows the update item.
- A launch while a backup runs waits for the backup cancel.
- An uninstalled app disappears; its pins stay (spec 01).
- With no account, store data is empty: the Library shows sideloads and
  system apps only, and store filters show nothing.

## Data (ours)

| Need | Betta |
| --- | --- |
| App list, launch | spec 01 (package manager, `startActivity`; VrShell catches 2D apps) |
| Unseen mark, recent activity | Betta's own storage, never OCMS |
| Store install/update/uninstall | Uninstall through Android's uninstall intent. Store installs and updates left to Meta's Library/Store (account) |
| Pins | Betta's one pin store (spec 12) |
| Opening Meta's pages | the routes above through VrShell (spec 04's "Meta's Library" button pattern) |

## Permissions

None beyond spec 01. OCMS's provider has no manifest permission (IPC map),
but its install calls check the caller and need an account; Betta doesn't
use them.

## Our deliberate changes

- No writes to OCMS or to SystemUX's files on a tap; nothing that can
  fail without an account.
- No social rows (friends, parties).
- No funnel or click logging.

## Headset checks

1. With QuestEnhancer's Library hook on, the dock's Library tile opens
   Betta; with it off, Meta's (spec 04).
2. From Betta, open Meta's store page for an owned app
   (`systemux://store/item/<id>` through VrShell): it opens (account).
3. Tap several apps in Betta: SystemUX's `shared_prefs/library_v2_state.xml`
   (root) does not change.
4. Accountless headset: Betta's Library launches apps with no crash.
