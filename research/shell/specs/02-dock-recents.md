# 02: Dock recents

Source: SystemUX `com.oculus.systemux` 455910822 (50.0.0.198.257), firmware `user-49845030443200410` (v50), read from `meta-apps/com.oculus.systemux/decompiled`. Re-read 2026-12-15: 3 recent slots (4 in the newer layout) and 10 saved entries match `DynamicAppsViewModel`. The remaining behaviour was not re-checked. Not tried on a headset.

## Purpose

Reopen recently used apps from the dock without opening the Library.

## What the user sees and does (stock behaviour)

- The dock shows pinned apps, then a short run of recently used apps that
  are not pinned (3 slots, 4 in the newer layout).
- An app enters the front of the recent list when it comes to the
  foreground or takes focus. A running app shows a "running" mark.
- A paused immersive app also shows in recents, opening its pause screen.
- A long-press offers "remove from recents".
- With history turned on, the list is saved (up to 10 entries kept) and
  survives a shell restart; otherwise recents only cover running apps.
- Pinning an app removes it from recents; unpinning a running app puts it
  back at the front of recents.

## States and edge cases

- An app uninstalled since it was used is skipped, not shown blank.
- An app that is both pinned and recent appears once, as a pin.
- The shell itself and system UI apps never appear.

## Data

| Need | Stock source | Ours |
| --- | --- | --- |
| Which app is in front, and running state | Pushed by Meta's 3D shell to the dock panel | `UsageStatsManager.queryEvents` (`MOVE_TO_FOREGROUND` / `ACTIVITY_RESUMED`) on open and on resume; running state is not available to a normal app on Android 10, so no running mark |
| Saved history | Meta's preference store | The shell's own preferences |

## Permissions

Usage access, as in spec 01. Without it, recents fall back to apps launched
from Quest Shell itself (recorded when we start them).

## Our deliberate changes

- Number of recent slots is a setting (default 4, 0 hides recents).
- History is always kept (10 entries), in the shell's own storage.
- No pause-screen entry (that comes from Meta's shell).
- "Remove from recents" in the shared long-press menu.

## Headset checks

1. Open three apps from Meta's Library, return to Quest Shell: they are at
   the front of recents in that order (with usage access).
2. Without usage access, apps opened from Quest Shell still appear.
3. Pin one of them: it moves from recents to the pins.
4. Reboot: recents are still there.
