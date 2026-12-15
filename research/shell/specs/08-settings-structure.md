# 08: Quest Settings, the structure

Source: SystemUX `com.oculus.systemux` 455910822 (50.0.0.198.257), firmware `user-49845030443200410` (v50), read from `meta-apps/com.oculus.systemux/decompiled`. Re-read 2026-12-15: search matches the query in the title, then the subtitle, case-insensitively (`SettingsSearchHelper`) and shows popular searches when empty. The tile list and the logging of searches were not re-checked. Not tried on a headset.

Written 2026-12-01. This spec covers the frame that every settings section
sits in: home screen, pages, search, links into a page, and what happens
when something a section needs is missing. The sections themselves are in
specs 05, 06, 09 and later. The plan this comes from is
[../replacement-roadmap.md](../replacement-roadmap.md).

What stock does was read from the SystemUX decompile (the Settings panel's
home, search and link handling). Only behaviour is written here. Nothing was
tried on a headset.

## Purpose

Quest Settings replaces Meta's Settings panel with one place for every
setting. Meta's pages, Android's pages and the customization Meta never
offered all live in it, under one structure. The current Quest Shell
Settings is a single row of buttons, one per section. That doesn't scale
past a few sections. This spec replaces it.

## How stock behaves (read)

- **Home.** Settings opens on a grid of about 13 category tiles: System,
  Wi-Fi, Guardian, Personalization (environments), Storage, Apps and
  permissions, Notifications, Your activity, Accounts, Virtual workspace,
  Devices, Movement tracking, Accessibility and Privacy. Some tiles show
  live status under their name: the Storage tile shows the free space, and
  the Wi-Fi tile shows its state.
- **Pages.** Each tile opens a page of sections. A tile can lead to a
  different page depending on device features. Wi-Fi is a separate panel
  route, not a settings page.
- **Links.** Each page has its own path, and other parts of the shell open
  a page directly by its path. Android's Wi-Fi and Bluetooth settings
  intents are turned into Meta's pages, and other `android.settings`
  intents land on the grid.
- **Search.** A search box above the grid. Matching is case-insensitive
  and looks for the query anywhere in a setting's title, then in its
  subtitle. Each result shows the page it is on, and opening a result
  jumps to that setting. With an empty query it shows "popular searches".
  Every search is logged to Meta.
- **Other apps.** A bound service lets trusted (Meta) callers read and
  set settings by id.

## What the user sees and does

### Home

- A **search box** at the top, then the **pages** as tiles (or rows,
  depending on the Quest Shell layout).
- Pages, in this order:

| Page | Holds (sections; spec where one exists) |
| --- | --- |
| Wi-Fi and network | networks, IP and adb address, Wi-Fi adb (06) |
| Bluetooth and devices | paired devices; controller pairing (06) |
| Display | brightness (05), backlight (06), colour |
| Sound | volumes, mono and balance |
| Controllers and hands | controller options, hand tracking |
| Guardian | boundary options |
| Apps | Android's Apps page (05), permissions, window sizes |
| Storage | storage (05) |
| Environment | home picker |
| Power | sleep, reboot, shut down |
| System | about, time, language, Android's Developer options (05) |
| Telemetry | Meta's telemetry, read only (09) |
| Customization | status LED (06), and the rest from the roadmap |
| Backup | export and import of Quest Shell's own settings |

- A page with no sections in this build is left off the home screen.
- Tiles may show **one line of live status**: free space on Storage, the
  network name on Wi-Fi, the LED effect on Customization. Status is read
  when home opens, not polled.

### Pages and sections

- A page is a scrolling list of its sections. Each section has a title and
  its own controls, as today.
- **Back** (the controller's B, or the panel's back button) goes up one
  level: section, then page, then home, then out of Settings.
- Sections keep the spec 05/06 rule: a section reads its values when it
  opens and writes only when the user changes something.

### Search

- It matches the query, case-insensitively, anywhere in:
  1. a section's title,
  2. the titles of its settings (each section lists them),
  3. its keywords (extra words, e.g. "Hz" or "refresh" for display rate).
- Title matches come first, then setting-title matches, then keyword
  matches. Within each group the order follows the home page order.
- Each result shows "Page › Section". Opening it opens the page and scrolls
  to the section. Enter opens the first result, as in the Library.
- With an empty query, the box shows the last 5 sections the user opened.
  This list is stored only in Quest Shell's own storage, and there is a
  "Clear" button. Nothing about searches leaves the headset.

### Links into Settings

- Quest Shell's own scheme: `questshell://settings/<page>` and
  `questshell://settings/<page>/<section>`. Page and section ids are short
  lowercase words that never change once released (e.g. `display`,
  `customization/led`). The dock, quick settings and other modules use
  these.
- An unknown id opens home with a toast saying so.
- **Android's settings intents** (`android.settings.WIFI_SETTINGS` and the
  rest) are not taken over in this version. VrShell already relays them to
  Meta's pages. Whether a second app that declares them would be picked,
  or would cause a chooser, is untested (headset check 5).

## What a section declares

So that the frame can build home, search and availability without opening
each section, every section declares:

| Field | Meaning |
| --- | --- |
| id | Stable short id, unique within its page |
| page | Which page it belongs to |
| title | Shown in the page and in search |
| setting titles | The titles of its controls, for search |
| keywords | Extra search words, optional |
| needs | Zero or more of: root, QuestEnhancer installed, a named package (and whether it must be enabled), a named adb grant (`WRITE_SETTINGS`, usage access) |
| status line | Optional, for the page's tile |

The frame checks `needs` when home or a page opens. A check is quick: root
is "has `su` answered once this session", and packages come from the
package manager. It is never a prompt.

## States and edge cases

- **Something a section needs is missing.** The section stays listed but
  greyed out, with one line that says what is missing and how to get it.
  For example: "Needs root (Magisk, pick Forever)", or the one adb line
  for a grant. Search still finds it, so users learn the feature exists.
  This changes spec 06, where root sections are hidden without root:
  greyed with a reason is easier to find, and the maintainer's ask is discoverable
  customization.
- **Root asked for the first time.** The first root section a user opens
  triggers Magisk's prompt. Until it is answered, root sections show "Root:
  waiting for Magisk".
- **A page where every section is unavailable** stays on home, with its
  tile showing "Needs root" (or the shared reason).
- **A section's view fails to build** (an exception). The page shows
  "This section hit an error" in place of that section, and the other
  sections still work. The error goes to logcat with the section id.
- **Layout switch.** Settings works in every Quest Shell layout. The home
  list becomes tiles or rows, and pages and sections are unchanged.

## Data (stock source vs ours)

| What | Stock | Ours |
| --- | --- | --- |
| Pages and tiles | Fixed list in Meta's panel, some behind server flags | Fixed list in Quest Shell; a page appears when its module has sections |
| Search | Title, then subtitle; popular searches from Meta's servers; each search logged | Title, then setting titles, then keywords; recent sections stored locally only; nothing logged |
| Links | Meta's paths, opened by the shell | `questshell://settings/...`, opened by Quest Shell modules |
| Setting values | Each section's own store | Unchanged: each section's own owner (Android, Meta's store, a QE tool). The frame stores only the recent list. |
| Other apps reading settings | Bound service for Meta callers | None in this version |

## Permissions

None beyond what the sections already need. The frame itself only queries
the package manager and asks `su` when a root section opens.

## Our deliberate changes

- No telemetry. Searches, opens and changes are not logged anywhere but
  logcat on errors.
- Unavailable settings are shown with how to enable them, not hidden.
- Every page shows sections only from modules in the build. A build
  without a module has no empty page.
- Customization and Telemetry are pages of their own. Meta has neither.

## Headset checks

1. Does home open, and do the tiles' status lines (free space, Wi-Fi name)
   show correct values?
2. Back from a section, a page and home: does each go up exactly one level,
   with both the controller's B and the panel's back?
3. Search "led", "storage", "hz": are the results in the order above, and
   does opening one scroll to the section?
4. Without root (or with Magisk's prompt denied): are the root sections
   greyed with the reason, and do the rest work?
5. With a test build that declares `android.settings.DISPLAY_SETTINGS`:
   does VrShell still relay it to Meta, or is there a chooser, or does ours
   open? (Answers whether a later version can take over Android's intents.)
6. Open `questshell://settings/customization/led` with adb
   (`am start -d ...`): does it land on the LED section?
