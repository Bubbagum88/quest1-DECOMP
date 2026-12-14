# 19: The pause screen and the other "destination" views

Written 2026-12-01. Read from SystemUX 455910822 (the Destination UI panel),
firmware `user-49845030443200410` (v50). Behaviour only. Nothing was tried on
a headset.

## Purpose

When you press the Oculus button in a game, the game pauses and the shell
shows a big panel above the bar: the game's name and art, **Resume** and
**Quit**, and shortcut buttons (photo, video, cast, ...). That panel is the
Destination UI panel. It also has three rarer views. Betta needs the pause
screen; most of the rest is Meta's social layer.

## How it is opened (read)

VrShell opens the panel at route `systemux://destination_ui` with a URI; the
panel also takes a deep link with the same URI while open. The URI's query
picks the view, in this order:

1. `home=true` → **home options** (Horizon Home's social side panel).
2. `app=<package>` → **prelaunch** for that app (join, install, buy, open).
3. Otherwise, if the foreground package is a real app (not a shell app) →
   **pause** for that app.
4. `dest_id` and `dest_pkg` → **environment loading** (a social home
   downloading).
5. None of these: the panel hides.

Only one view exists at a time; opening another destroys the rest. When the
foreground app changes while the pause view is up, it switches to the new
app.

## The pause view (read)

- Shows: the app's name (a placeholder for an unknown app), its cover art as
  background, **Resume** (primary) and **Quit** (secondary). For a trial app:
  time left, or "trial over". Social extras (who is in the app with you,
  recently played with, invite) when Meta's copresence is on.
- **Resume**: sends `systemux pauseStateResult resume` to VrShell.
- **Quit**: sends `systemux pauseStateResult quit`, then asks VrShell to close
  the panel (the panel connection's quit).
- **Correction (2026-12-14, read (native), VrShell 455911078):** v50 VrShell
  refuses `systemux pauseStateResult`. It closes the sending panel with exit
  reason Unsupported Command and drops the rest of that read, so the quit
  sent after it never runs (spec 46 §5.4). On v50 Resume works only because
  the panel closes, and VrShell does no "quit the app" for this word.
  Betta closes the panel itself on Resume, and stops the app as root on
  Quit (betta-quest PR 51, not yet tested on a headset). With Meta's social "anchored home"
  on, quit first offers to go to your home or someone else's (a dialog);
  without it, quit is direct.
- Shortcut buttons (the "contextual buttons"), each shown when allowed:
  take photo, start/stop video recording, cast (opens `systemux://sharing`),
  watch TV (`systemux://tv`), avatar editor, environment settings
  (Settings at its environment page), report a player (Meta abuse report).
  Capture and casting are shown only when the foreground app allows them.
- The bar under it is configured by the panel (a control-bar configuration
  line; see spec 20).

## The prelaunch view (read)

For an app you were invited into or tapped from a social link: states
default, invite, join, buy, install, installing. Buttons: join / install /
buy (buy opens the store route) / open / cancel. **Open** sends
`systemux resumeDeferredLaunch` (VrShell had held the launch back until the
user confirmed). Low storage opens the low-storage dialog (spec 18).

## Home options and environment loading (read)

Both are Meta's social home (Horizon Home): the side panel lists who is in
your home and opens Horizon; environment loading shows a social
environment's download and reports it to VrShell as
`copresence envdownload {"state": complete|error|cancel, "errorType":
lowstorage|networkerror|unknown|none}`.

## States and edge cases

- Opened with no app in front and no query: nothing to show, panel hides.
- The foreground app is one of the shell's own: no pause view.
- Loading state: the panel shows a loading spinner until its view is built.

## Data

- The app's name and art: stock asks Meta's servers (GraphQL with the
  user's token) and the package manager. Betta: package manager label and
  icon, plus the Library's cached cover art (spec 15) when there is one.
- Trial time and social lists: Meta servers. Betta: none.

## Permissions

A panel service (spec 11). Knowing the foreground app needs the activity
manager (`REAL_GET_TASKS` or Betta's system-app status); stock uses a helper
for it.

## Our deliberate changes

- Keep: the pause view with Resume and Quit (same two lines to VrShell),
  photo, video and cast buttons, environment settings.
- Drop: trial timer, social lists and invites, report a player, avatar
  editor, TV, home options, environment loading, the "quit to whose home"
  dialog. Prelaunch kept only as **open / cancel** for a held launch
  (`resumeDeferredLaunch`), so a deferred launch is never stuck.
- No analytics (stock logs every button and a performance marker per quit).

## Headset checks

1. Open a game, press the Oculus button: capture the URI the panel gets.
2. From the pause panel send `systemux pauseStateResult resume`: per the
   correction above, logcat should show "Unsupported Command" and the panel
   closes. The game resumes only because the panel is gone.
3. Find what makes VrShell hold a launch for prelaunch (`app=` URI) and
   check `resumeDeferredLaunch` releases it.
