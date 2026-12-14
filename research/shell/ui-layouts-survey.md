# Headset home UIs: a survey, and a layout switch for Quest Shell

Started 2026-11-30. The maintainer asked whether Quest Shell could one day offer the
newer Quest 3 UI, or other headsets' UIs, as a setting you pick by
preference. The wider goal: make Quest Shell an open-source alternative to
Meta's home apps that FreeXR people want to work on.

This is research and design only. Nothing here is built.

**Clean-room rules for this note.** Everything below is described in our
own words, from public articles, release notes and store pages (listed at
the end). No Meta code, layouts, icons, fonts, sounds or art were copied,
and none may ship in the public repo. A "Navigator-style" layout means the
*arrangement and behaviour* (tabs at the bottom, a grid with folders),
drawn with our own views and our own (or openly licensed) icons. It must not
look like a copy of Meta's screens.

**How sure each part is.**
- **Public**: stated in a dated article or release note (source letter in
  brackets).
- **Guess**: our reading, not confirmed anywhere.
- **Untested**: nothing here has been tried on a headset. The Quest 3S was
  not used for this note; the public sources were enough for layout and
  behaviour. It can be used later to check a detail (read-only, no
  passthrough, no recordings).

## 1. The UIs, one by one

### 1.1 Meta's universal menu (Quest 1 v50 and Quest 2/3 before Navigator)

What Quest 1 users already know.
- A floating bar a little below eye level: clock and battery on the left,
  pinned apps and recent apps on the right [A, C]. On v50 Quest 1 the bar
  holds Library, Store, Explore, People and the like as fixed buttons, and
  pins/recents (our own decompile notes, `open-shell-spec.md`,
  `specs/02-dock-recents.md`).
- The Library and Settings open as 2D panels above the bar.
- From v67/v69 on newer firmware: a window layout where up to three 2D
  windows sit side by side, and "Seamless Multitasking" keeps the menu and
  up to three windows open over an immersive app [H].
- Opened with the Meta/Oculus button.

### 1.2 Meta Horizon OS "Navigator" (v77 PTC to 2026)

Timeline [D, E, B, C, F, A, I, G]:

| When | What changed |
| --- | --- |
| v77 PTC, May 2025 | Navigator appears: Library, Quick Controls and Camera in one large overlay over both immersive and 2D apps, on a grey see-through backdrop. Up to 10 pinned items in the Library. "Move with your windows": one window can follow you. |
| July 2025 | Grey backdrop dropped for a light dim of what is behind (users said it hid too much). |
| v81 PTC, Sept 2025 | Meta switched most people back to the old universal menu while it kept working on Navigator. |
| Connect, Sept 2025 | Teased next version: library rows offset from each other, buttons centred at the bottom, clock moved to the top, Wi-Fi/battery icons apparently gone. |
| v83, Oct-Nov 2025 | Offset ("interleaved") library rows; People tab (friends), You tab (avatar, status), Worlds tab. Double-press the right Meta button hides/shows all 2D windows (hand tracking: open palm, double pinch). |
| Jan 2026 | Navigator to become the default landing UI from v85; the Horizon feed to be removed. |
| June 2026 | Rolled out to all Quest headsets. Seven tabs: You, Notifications, People, App Library, Quick Controls, Show/Hide Windows, passthrough/VR Home switch. Quick Controls: brightness, volume, Wi-Fi, Bluetooth, screenshot/record, travel mode. Library icons can be moved and put in folders. Boots straight to a grid of apps. Settings still opens as an old-style 2D window. Worlds tab removed. |
| Horizon OS 2.10 PTC, Nov 2026 | "Simplified" Navigator: only three tabs, Search, Library, Notifications. Quick Controls moved behind the clock/Wi-Fi/battery readout, with bigger buttons and the passthrough/home switch. Library: folders on by default in the grid, an "Unknown Sources" folder for sideloads; the installed-only and updates filters moved to a list view. A quit bubble for the running immersive app sits above the Library button. New "Theater" button on a window's control bar puts that window in a home-theatre room. |

Behaviour worth learning from:
- **One overlay, tabs along the bottom.** Everything the old bar opened as
  separate panels lives in one surface with a tab row.
- **Boot to the grid.** The first thing you see is your apps, not a feed.
- **Folders in the Library**, including an automatic one for sideloads.
- **Status as a button.** Tapping clock/battery/Wi-Fi opens quick controls
  (2.10).
- **Grid vs list.** The grid is for launching, the list is for managing
  (filters, updates).
- **Show/hide all windows** with one gesture.

Complaints worth avoiding [E, G, J, H]:
- A backdrop that hides the room or game behind the menu.
- Layout churn: Meta changed tabs and placement several times in a year;
  users lost filters they used.
- Window handles and lines under panels that do not hide during films.
- Settings still a separate old-style window.
- Users asked for a single-window mode.

### 1.3 Pico OS (Pico 4 / 4 Ultra, OS 5.x and OS 6)

Public detail is thin [K-P]. What is stated:
- A Dock, with a control bar under it; holding the bar and pushing the stick
  moves windows nearer or further (5.12, Nov 2024).
- Several browser windows, reachable from the Dock (5.12).
- A Control Centre with quick toggles such as Travel Mode (5.14.4,
  Aug 2025).
- OS 6 (announced Mar 2026): windows floating over the real desk next to
  3D content, look-and-pinch input, a new visual style, rendering moved into
  the OS.

Anything more specific about Pico's home grid would be a guess; left out.

### 1.4 SteamVR dashboard

[Q, R, S]
- A row of large buttons along the bottom (2020 design): Menu, Desktops,
  Library, Store, Volume, Settings.
- Library first shows **the 14 most recently launched VR apps**; "Browse
  all" opens the full library (Big Picture).
- Desktops: one PC monitor at a time inside the dashboard.
- 2.0 (Oct 2023): library sort/filter buttons made for pointers, tab bars
  with arrows that scroll sideways when many desktop windows or overlays
  are open, real app icons on desktop windows, a keyboard with two cursors
  (one per controller).
- Back on B/Y for Meta controllers.

Lessons: **recents first, everything else one click away**; big targets
for laser pointers; a tab row that scrolls rather than shrinks.

### 1.5 Lightning Launcher (open source, GPL-3.0, works on Quest 1)

[T, U, V]; licence details in `/mnt/project-files/quest-shell/lightning-launcher-survey-2026-11-30.md`.
- **Icons or banners**, per app or per type; size and spacing adjustable;
  light/dark; ten preset styles or a wallpaper.
- **Groups** shown as tabs: automatic (VR, 2D, TV apps, websites), up to 20
  custom, an app can be in several; tap one group or hold to see several;
  a Hidden group.
- **Starred apps first**, also in search; Enter opens the first result.
- Websites as apps.
- 2D apps in windows of a chosen size, beside the launcher or replacing it.
- Playtime on hover (with usage access).
- Can be pinned to the dock, or a dock button can be redirected to it.

Lessons: the **grouping and starring model** is the most loved part of
third-party launchers; banner vs icon is a per-user taste and belongs in a
setting.

### 1.6 Quest Games Optimizer (QGO, closed source, paid)

[W, X, Y]
- A launcher with folders, favourites and appearance settings, built around
  **per-app profiles** (Performance, Battery Saving, HD, HD+, Personal):
  resolution, refresh rate, CPU/GPU level, foveation.
- A per-app "..." menu picks the profile; a green icon marks apps with
  ready-made profiles; profiles apply when the app starts from any
  launcher.
- Needs wireless adb (re-authorised after each reboot) and an accessibility
  service to see launches.
- Extras: capture settings, boundary/proximity toggles, file manager,
  adb terminal.

Lesson: **per-app actions on the tile menu** (profile, info, uninstall) fit
the long-press menu Quest Shell already has. Profiles themselves are a
feature, not a layout. With root, Quest Shell does not need adb for this
(QuestEnhancer has the pieces), but that is a separate spec.

### 1.7 ManageXR home screen (kiosk launcher for fleets)

[Z]
- Categories as a **top row, a left rail, or hidden**.
- Cards: thumbnail, type, title, each switchable; **1 to 5 cards per row**;
  text alignment; see-through cards.
- A toolbar of chosen toggles (Wi-Fi, casting, boundary, Bluetooth,
  brightness).
- Optional "auto-centre" that moves the menu back in front of you.
- Background: 3D room (not on Quest 1), 360 image, or passthrough.

Lesson: **a launcher can expose its layout as a few clear knobs** (where
the categories go, cards per row, which toggles show) rather than as whole
themes. That is the cheapest kind of "layout" to build and test.

## 2. What Quest Shell can and cannot do on Quest 1 (v50)

Quest Shell is a normal 2D Android app (`MainActivity` stacking
`ShellFeature` views). On stock v50, VrShell shows it as a 2D panel. That
decides most of the table.

| Idea | Feasible? | Why |
| --- | --- | --- |
| Rearranging our own window: tabs, bars, grids, folders, rails, cards per row | **Yes** | Plain Android views inside our panel. |
| Boot to the grid / tab remembered | **Yes** | Our own preference. |
| Folders, groups, starred, hidden, Unknown Sources folder | **Yes** | Our own data (like `Pins`), plus `PackageManager`. |
| Search tab, Enter opens first result | **Yes** | `LibraryQuery` already filters. |
| Status-as-button (clock/battery/Wi-Fi opens quick controls) | **Yes** | `feature-quicksettings` already reads these. |
| Recents-first library (SteamVR style) | **Yes** | `Recents` exists. |
| Notifications tab | **Probably** | `NotificationListenerService` with the user's grant. Untested on v50: Meta may route notifications through its own service. |
| Per-app profiles (QGO style) | **Later, with root** | Needs system props / Meta runtime values; separate spec. |
| Replacing Meta's dock bar | **No, without a patch** | The bar is compiled into VrShell's native code (`meta-apps/com.oculus.vrshell/NOTES.md`). QuestEnhancer's spec 04 hook only redirects the Library button. |
| Panel placement in space, curvature, follow-head, auto-centre | **No** | VrShell owns placement. Our window is one flat panel. |
| Show/hide all windows, window following, Theater room | **No** | VrShell window management. |
| Grey or dimmed backdrop over immersive apps | **No** | Overlays over immersive apps are VrShell's. |
| Several panels of ours side by side | **Guess: maybe** | v50 lets 2D apps open in more than one window on newer headsets [H]; whether Quest 1 v50 allows it, and whether a second activity of ours opens as its own panel, is untested. |
| Blur, big shadows, 3D icons | **Avoid** | Snapdragon 835: keep views flat, no `RenderEffect` (Android 10 has none anyway), no per-frame animation. |
| A full 3D shell (own dock, placement, environments) | **Only on a new OS** | Front end C of `open-shell-spec.md` (LineageOS + Monado, OpenXR). The layout interface below is meant to carry over to it. |

So on Quest 1 today, a "layout" means **how the inside of Quest Shell's
window is arranged and how you move around it**. The 3D parts of
Navigator (window management, theatre, follow) are out of reach until the
OS work.

## 3. Proposed layouts (first set)

Each is our own design, named by what it does, not by a product.

| Layout id | Name in the setting | Inspired by (behaviour only) | Arrangement |
| --- | --- | --- | --- |
| `stack` | Classic | Quest Shell today | Every feature stacked top to bottom, headings above each. Stays the default. |
| `tabs` | Tabs | Navigator, 2025-26 | Clock and status on top (tap opens quick controls); one tab row at the bottom: Library, Search, Settings (+ Notifications later); one tab shown at a time; library grid with folders; pins as the first row of the grid. |
| `bar` | Bar | v50 universal menu | Library on top filling the space; a bar at the bottom: status on the left, pins and recents on the right, a Settings button. Familiar to Quest 1 users. |
| `dashboard` | Dashboard | SteamVR | A row of big buttons at the bottom; Library opens on the most recent apps with "All apps" one click away. Big targets for the pointer. |
| `groups` | Groups | Lightning Launcher, ManageXR | Group tabs along the top or a left rail (a knob); starred first; icons or banners (a knob); 1-5 cards per row (a knob). |

Separate from layouts, and orthogonal to them:
- **Style** (colours, light/dark, corner radius, icon vs banner) is a
  theme, not a layout. Keep it in its own small setting so any layout can
  use any style.
- **Behaviour knobs** shared by all layouts: start tab, cards per row,
  icon/banner, show headings.

## 4. Design: how a layout plugs in

### 4.1 What changes in core

Today `MainActivity` decides the arrangement (a vertical stack) and each
`ShellFeature` hands back one view. A layout takes that arrangement job.

Proposed additions to `core` (names are suggestions):

```java
/** Where a feature would like to go. A layout may ignore it. */
enum Slot { STATUS, QUICK, PINS, RECENTS, LIBRARY, SEARCH, SETTINGS, NOTIFICATIONS, OTHER }

interface ShellFeature {
    // ...existing methods...
    /** What kind of part this is, so a layout can place it. */
    default Slot slot() { return Slot.OTHER; }
    /** Short label for a tab or button (title() is the heading). */
    default String shortLabel() { return title(); }
    /** Icon for a tab or button: our own vector drawable, 0 for none. */
    default int iconRes() { return 0; }
}

/** One arrangement of the shell window. Lives in its own layout-* module. */
interface ShellLayout {
    String id();               // stable, saved in prefs: "tabs"
    String displayName();      // shown in the setting
    String description();      // one line under the name
    /** Builds the whole window from the features in this build. */
    View build(ShellHost host, List<ShellFeature> features, LayoutOptions options);
    /** Optional: the layout's own knobs (cards per row, rail vs top...). */
    default List<LayoutKnob> knobs() { return Collections.emptyList(); }
}
```

Rules, so features and layouts never depend on each other:
- A layout only sees `ShellFeature` and `Slot`; it never imports a feature
  module. A feature never knows which layout shows it.
- A layout must place every feature it is given. One with a slot it has no
  special place for goes in a "More" tab or at the end. Nothing is lost by
  switching layouts.
- Features keep building their own views once (`createView`); a layout
  only decides where those views go, as tabs, stacked or in a bar. A
  feature that wants a compact form for a bar can offer
  `default View createCompactView(...)` later; not needed for v1.

### 4.2 Choosing and switching

- The setting lives in `feature-settings` as a "Layout" section: a list of
  installed layouts (name + one-line description), radio-style, plus the
  chosen layout's knobs. (Another thread works in `feature-settings`: add
  the section there in coordination, or as its own small feature module.)
- The choice is one string in Quest Shell's own prefs (`layout=tabs`). An
  unknown id (layout removed from the build) falls back to `stack`.
- Switching calls `recreate()` on the activity; features are rebuilt in the
  new arrangement. No restart of anything else, no root, nothing written
  outside our app (so the cleanup rule is trivially kept).
- Pins, recents, folders and groups are shared data in core, so they look
  the same in every layout.

### 4.3 Registering layouts

Like `Features.java`, a `Layouts.java` in `app/` lists the layouts in the
build:

```java
static List<ShellLayout> create() {
    return Arrays.asList(new StackLayout(), new TabsLayout(), new BarLayout());
}
```

`StackLayout` (today's behaviour) moves into core so a build with no
layout modules still works.

Alternative considered: `java.util.ServiceLoader` with
`META-INF/services` files, so a layout module registers itself with no line
in `app/`. It works for Android library modules, but it is reflection,
needs ProGuard keep rules, and fails silently when misconfigured. The one
explicit line is easier for a newcomer to understand and to debug. Revisit
if there are ever more than ten layouts.

### 4.4 Module layout in the repo

```
core/                      ShellFeature, ShellLayout, Slot, StackLayout
feature-*/                 unchanged
layout-tabs/               TabsLayout (+ its own drawables, all ours)
layout-bar/
layout-dashboard/
layout-groups/
layout-template/           a copy-me example, built in CI, not in the APK
app/                       Features.java, Layouts.java
```

Each `layout-*` depends only on `core`, the same rule features follow.

## 5. Making it easy for outside contributors (FreeXR and others)

What would let someone add a layout without knowing the rest of the code:
1. **A copy-me module.** `layout-template/` with a working minimal layout
   (say two tabs) and comments, plus a short "Write a layout" guide in the
   README: copy the folder, rename, add one line to `settings.gradle`,
   `app/build.gradle` and `Layouts.java`.
2. **Fake features for testing.** A tiny test helper in core that makes
   dummy `ShellFeature`s for every slot, so a layout can be checked on a PC
   (JVM test: every feature placed, no crash with zero apps, unknown slot
   goes to "More"). Same style as the existing `PinOrderTest`.
3. **Builds on any Android phone or emulator.** Quest Shell is plain
   Android 10 views, so a contributor without a Quest 1 can design a
   layout on a phone or emulator at the Quest panel size. Note the panel
   size and density in the guide.
4. **CI builds every layout module** and uploads the APK, as today. A PR
   shows a working APK without the contributor needing a headset.
5. **Clean-room rules up front.** CONTRIBUTING: no Meta code, icons, fonts,
   sounds or screenshots in the repo; describe "inspired by" as behaviour;
   own or openly licensed icons only (Material Symbols, Apache-2.0, is the
   easy choice), with the licence noted.
6. **Licence clear.** State the shell branch's licence and what a
   contributor agrees to. If code is borrowed from Lightning Launcher's MIT
   `launchercore/`, credit it in the file header and README (see the
   Lightning Launcher survey).
7. **Issues or Discussions open** on the repo (issues are disabled on
   QuestEnhancer today), or a pinned FreeXR Discord thread that lists
   "good first layouts" (the table in section 3).
8. **Stable interface.** Once `ShellLayout` exists, change it only by
   adding default methods, so layouts written by others keep compiling.
9. **Screenshots in PRs** from a phone/emulator, never from a headset view
   that shows a room.

## 6. Suggested order (when the maintainer wants to build)

1. Spec 07: `ShellLayout` + `Slot` in core, `StackLayout` moved out of
   `MainActivity`, a Layout section in settings with only Classic. No
   visible change; proves the plumbing.
2. `layout-tabs` (the Navigator-style one the maintainer asked about).
3. `layout-bar` (familiar to Quest 1 users).
4. `layout-template` + contributor guide, then announce on FreeXR.
5. Folders/groups data in core (needed by `tabs` and `groups`).
6. `layout-dashboard`, `layout-groups` (or leave to contributors).

Each step needs the maintainer's OK before code, and each is a small PR into the
`shell` branch.

## Sources

Read 2026-11-30.

- [A] UploadVR, Navigator rolled out to all Quest headsets (June 2026): https://www.uploadvr.com/meta-horizon-os-navigator-ui-finally-rolled-out-to-all-quest-headsets/
- [B] UploadVR, Meta teases next evolution of Navigator (Sept 2025): https://www.uploadvr.com/meta-teases-next-evolution-quest-horizon-os-navigator-system-ui/
- [C] UploadVR, v83 PTC evolved Navigator (Oct 2025): https://www.uploadvr.com/quest-v83-ptc-evolved-navgiator-horizon-os-ui/
- [D] UploadVR, v77 Navigator overhaul (May 2025): https://www.uploadvr.com/quests-horizon-os-v77-navigator-ui-overhual-turning-instagram-photos-3d/
- [E] UploadVR, Navigator removed the grey background (July 2025): https://www.uploadvr.com/quest-navigator-removed-the-grey-cloud-background/
- [F] UploadVR, Navigator becoming default, feed removed (Jan 2026): https://www.uploadvr.com/quest-navigator-ui-becoming-default-horizon-feed-being-removed
- [G] UploadVR, PTC streamlined interface and theater (Nov 2026): https://www.uploadvr.com/quests-latest-ptc-brings-streamlined-interface-theater-environment/
- [H] Meta community forums, v69 release notes (Sept 2024): https://communityforums.atmeta.com/blog/AnnouncementsBlog/meta-quest-build-v69-release-notes/1237980
- [I] VR.org, Navigator rollout (June 2026): https://vr.org/articles/meta-navigator-ui-rollout-all-quest-headsets
- [J] Meta community forums, Navigator and full-screen viewing (Apr 2026): https://communityforums.atmeta.com/discussions/OtherTroubleshooting/new-navigator-ruins-full-screen-movietv-viewing-/1371850
- [K] PICO OS product page (5.14.4 notes, Aug 2025): https://picoxr.com/sg/software/pico-os
- [L] UploadVR, Pico OS 5.12 (Nov 2024): https://www.uploadvr.com/pico-os-5-12-phone-mirroring-passthrough-hand-tracking-mouse-keyboard/
- [M] Mixed, Pico 5.12.0 (Nov 2024): https://mixed-news.com/en/pico-update-5-12-0/
- [N] Mixed, Pico OS 5.9.0 (Mar 2024): https://mixed-news.com/en/pico-os-5-9-0-pico-connect/
- [O] Mixed, Pico 5.7.0 (Aug 2023): https://mixed-news.com/en/pico-4-update-5-7-0/
- [P] Knoxlabs, PICO OS 6 (Mar 2026): https://www.knoxlabs.com/blogs/articles/pico-xr-unveils-pico-os-6-and-previews-2026-flagship-project-swan
- [Q] UploadVR, SteamVR new dashboard (2020): https://uploadvr.com/steamvr-new-dashboard/
- [R] TechPowerUp, SteamVR 2.0 (Oct 2023): https://techpowerup.com/315136/valve-launches-steamvr-2-0
- [S] Neowin, SteamVR 2.0: https://www.neowin.net/amp/valve-offically-launches-steamvr-20-with-most-of-the-features-of-steam-and-steam-deck/
- [T] Lightning Launcher store page: https://threethan.itch.io/lightning-launcher
- [U] Lightning Launcher 9 devlog (Apr 2025): https://threethan.itch.io/lightning-launcher/devlog/931847/lightning-launcher-9
- [V] Lightning Launcher Quest install guide (Mar 2025): https://threethan.itch.io/lightning-launcher/devlog/908226/meta-quest-install-guide
- [W] QGO how-to: https://anagan79.itch.io/quest-games-optimizer/devlog/443277/how-to-use
- [X] Mixed, What is QGO: https://mixed-news.com/en/?p=25990
- [Y] Quest Game Tuner vs QGO (by a competitor; disputed points left out): https://threethan.itch.io/quest-game-tuner/devlog/817807/quest-game-tuner-vs-qgo
- [Z] ManageXR home screen features (June 2026): https://help.managexr.com/en/articles/5651012-home-screen-features
