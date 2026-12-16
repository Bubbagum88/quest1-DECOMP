# Shell port map: Meta's SystemUX and VrShell, feature by feature, against Betta

Written 2026-12-16 for the maintainer ("we need to map the decomp out so we
can port it right"). The Lineage build of Betta is being written as a copy
of Meta's shell in our own code; this map says, for each feature of the core
shell, **where it is in the decomp, which spec describes it, the numbers it
uses, how it is called, which Betta file ports it, and what is still
missing**.

Scope: the core shell only, SystemUX and VrShell (Home and start-up, panels,
the bar, the Library, windows, routing and system dialogs, the look). Other
maps cover the rest: system services and the framework, the VR runtime and
native stack, and the Settings, overlay, Guardian, sharing and keyboard apps.
Rows S24 and S28 only mark that boundary.

Firmware `user-49845030443200410` (v50): SystemUX 455910822, VrShell
455911078, ShellEnv 455910949, VrDesktop 455911085. Betta: betta-quest
`lineage` at the commit named in [betta-files.txt](betta-files.txt).
**Nothing on Betta's side was seen on a headset by the writer of this map.**

## Files

| File | What | Edit? |
| --- | --- | --- |
| [features.csv](features.csv) | one row per feature: specs, decomp locations, values, Betta files and PRs, status, gaps | **yes, by hand** |
| [MAP.md](MAP.md) | every feature with its decomp paths checked and linked and its native functions listed by address | generated |
| [libshell-by-source.md](libshell-by-source.md) | all 286 source files that `libshell.so`'s own assert strings name, the functions in each, and the feature that covers it | generated |
| [betta-files.txt](betta-files.txt) | Betta's file list, so links can be checked without a Betta checkout | generated |

Regenerate after editing the CSV: `python3 tools/shell_port_map.py`.
Check (paths exist, every native entry finds a function, every Betta file
exists, pages are current): `python3 tools/shell_port_map.py --check`.
Refresh Betta's file list from a checkout:
`python3 tools/shell_port_map.py --refresh-betta ../betta-quest origin/lineage`.

## How the native side is indexed

`libshell.so` is stripped: Ghidra names its functions `FUN_<address>`. But
1,059 of its 10,633 functions carry an assert message with the path of the
Meta source file they came from (for example
`.../VrShell/Src/Desktop/SideBySideLayout.cpp`). Those paths group the
native code by job, the way Meta's own tree did, so each feature lists the
source files it uses and the tool resolves them to addresses and chunk files
(`meta-apps/com.oculus.vrshell/native/libshell/partNNN.c`). Functions with
no path are reached from these by their callers and callees, or through the
strings column of `functions-index.tsv`. All 286 named source files are
assigned to a feature (2026-12-16).

The map names Meta's files and functions because it is an index into the
decomp in this repository. Specs stay behaviour-only, as the shell specs'
README says, and Betta's code is written from the specs.

## Status words

- **match**: Betta's code does what the decomp does, with the same numbers.
- **partial**: some of it is ported; the gaps column says what is not.
- **differs**: Betta does the job a different way.
- **missing**: not in Betta.
- **dropped**: Meta-only (accounts, telemetry, Meta services); not ported.
- **elsewhere**: owned by another map.

None of these means "seen on a headset". The current count is at the top of
[MAP.md](MAP.md). Nothing is a full match yet, because every row has at least
one number or behaviour still open.

## The call flows

How the pieces are wired on stock, then the Betta equivalent. Each step names
the spec that holds the detail.

### 1. Start-up

1. Android starts the HOME activity, which is ShellEnv (spec 32).
2. ShellEnv binds VrShell's home service and sends three messages (spec 34).
3. VrShell builds its boot configuration: device name, version, automation
   flag, the theme (design-system version and light or dark, spec 58
   section 1; the maintainer's Quest 1 boots the newer dark set, spec 59) and Meta's device-config flags (S01).
4. VrShell starts the well-known panels (bar, Library, control bar and the
   others, spec 40) as panel services or activities (spec 11), passing launch
   parameters: feature list, pixel density, render scale, panel and session
   ids (spec 46).
5. Each panel connects over the panel socket and sends layer commands (spec
   17); VrShell draws the layers as quads or cylinders (spec 37, 47) and
   hands the frames to ShellEnv's render server (spec 36), which also draws
   the home environment (spec 41).

**Betta (Lineage):** Betta Home (`app/HomeActivity` + `xr-home`) is HOME and
the OpenXR app at once. It makes one virtual display per panel, shows Betta's
own screens there, and draws them as OpenXR quads with per-edge corners
(`home.c`, `HomeRenderer`). No panel socket, no feature list, fixed 160 dpi.

### 2. Opening an app from the Library

1. A tile press: the Library asks VrShell to open the app's package as a
   route (the panel `launch` command; it never starts the activity itself,
   spec 15).
2. VrShell's router decides: a VR app goes to the runtime, which switches
   immersive apps; a 2D app goes to VrDesktop (spec 29, 44).
3. VrDesktop hosts the app on a virtual display `vrdesktop://{pkg}/{activity}`
   (spec 43). VrShell places the window on a monitor, side by side with
   others (spec 47), and puts the control bar under it (spec 20).
4. Apps the OS starts on their own reach VrShell through the 2D display
   resolver the framework binds (spec 29, 55).

**Betta:** each panel's screens run with Home's `LaunchContext` as their
context, so the Library's ordinary start becomes a window: a 2D start opens
on its own virtual display through the root helper (`RootHelper`,
`PanelPresentation`, PR 166); a VR app is started normally and Monado hands
focus over. Starts by other apps still land on display 0 until the framework
hook exists (the system-services map's job).

### 3. The Oculus button

1. The runtime checks the press is allowed and builds `start_shell` (open
   the shell) or `start_aui` with `confirmQuit` (spec 35).
2. That ends in the LAUNCH broadcast to VrShell (spec 29, 46).
3. VrShell shows the bar and, over a running app, the overlay (spec 40, 42).

**Betta:** `core/SystemButton` routes the request (PR 157). On Lineage the
runtime side is Monado's (runtime map).

### 4. A system dialog

1. Any caller sends `systemux://dialog/<name>` (LAUNCH broadcast or route).
2. The native router splits it as a dialog; the dialog controller keeps one
   at a time, may block a launch until answered (spec 44).
3. SystemUX's dialog panel draws it (`dialog show`), and the answer goes back
   to VrShell and the caller (spec 18). Look: spec 58 section 5.

**Betta:** `ShellLaunchReceiver` → `ShellRouter` → `SystemDialog` →
`HomeScreens.showSystemDialog` → `DialogFeature` on its own 384 px panel
(PRs 172, 175). Android's own dialogs on Lineage need the framework hook.

### 5. Pointing and clicking

1. VrShell owns controllers, hands and gaze; it casts rays and hit-tests the
   layers, picking the best-scoring hit (spec 39).
2. The panel only gets focus changes and input frames with a layer name and
   an (x, y) point (spec 39, 17); VrShell draws the cursor.

**Betta:** `home.c` casts the ray and hits the nearest panel; `HomeRenderer`
injects touches on that panel's display through the root helper. No hover
events yet (S07).

## Port order this map suggests

Copy before improving (the maintainer, 2026-12-16), one headset-checked
visual change at a time (Betta freeze, 2026-12-16):

1. Move Betta's look to the newer dark set the headset runs (spec 59), and
   settle the control bar height (spec 58 section 4) on a headset.
2. S08 bar: compare Betta's bar to spec 51 line by line; toasts onto the bar
   (S09); running dot and focus highlight (S17).
3. S10 Library tiles at 170 × 96 dp; S11 the 210 dp context menu.
4. S07 hover events, cursor ring, thumbstick scroll.
5. S15 control bar: pin, cast, more; S17 minimise into the dock tile.
6. S05 cylinder layers and fades; S06 reopen last session's windows.
7. S12, S13 quick settings and notifications in the stock layout, opened from
   the bar.

## Open questions only a headset answers

- Control bar 48 dp layout versus the 40 px layer (spec 58 section 4).
- Panel distance and `ro.ovr.displaydensity` (spec 47).
- The side-by-side gap: it is a dp value from the desktop's settings object;
  the number was not found as a literal (S06).
