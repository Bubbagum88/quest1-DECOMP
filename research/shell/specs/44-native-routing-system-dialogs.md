# 44: Native routing and system dialogs — how a broadcast becomes a destination

Source: VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257), `libshell.so`; firmware `user-49845030443200410` (v50), as the text below says. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-04. Read from `libshell.so` (VrShell, 32-bit ARM) in Ghidra:
the `NavigationRouter` strings and `Common/Navigation/cpp/
NavigationRouterJNI.cpp`, the `ShellControl::BroadcastIntent::{Launch,Dialog,
Guardian}` dispatch strings, the `SystemDialogController` strings
(`IsSystemDialog`, `SystemDialogForNonModalHost`,
`SetLaunchCheckSystemDialogPendingLaunch`), the `systemux://dialog/*` catalog,
and the Guardian routing strings (`GuardianController::ParseShellUri`,
`GuardianPtodFlow`, `shellGuardianState`). This fills VrShell's "Launching and
routing" and "System dialogs" jobs on the native side (specs 29 and 18 had the
Java halves), and reads the routing/state side of Guardian (the boundary setup
flow itself is still unread). Behaviour only; the decompile was in a scratch
folder and is **not** in this repository. Where a point is from a string
rather than code read line by line, it is marked.

## The one finding that matters

**There is one native router, and a broadcast is dispatched by kind.** A
`systemux://` request (from a broadcast, a panel, or a runtime transition)
goes through a single `NavigationRouter`; VrShell's `ShellControl` splits the
incoming broadcast intent into three kinds — `Launch`, `Dialog`, `Guardian` —
and routes each. So for Betta, "navigate the shell" is one router plus a small
set of intent kinds, not scattered per-screen handling.

## 1. ShellControl dispatches the broadcast by kind (read)

The native handler for the `com.oculus.vrshell.intent.action.LAUNCH` broadcast
(spec 33/35) splits it three ways, read from the strings:

- `ShellControl::BroadcastIntent::Launch` — launch an app or a `systemux://`
  destination.
- `ShellControl::BroadcastIntent::Dialog` — show a system dialog.
- `ShellControl::BroadcastIntent::Guardian` — a Guardian action.

The command rides as the `intent_cmd` extra (spec 29's `intent_cmd`). This is
the native side of what spec 29 described from Java: the broadcast arrives,
`ShellControl` reads `intent_cmd` and the data URI, and dispatches.

## 2. NavigationRouter parses the URI and routes (read)

`NavigationRouter` (`com.oculus.common.navigation.NavigationRouter`,
`Common/Navigation/cpp/NavigationRouterJNI.cpp`) is the shared router — it is
in `Common/`, not VrShell-specific, so SystemUX and VrShell use the same one.
It parses a `systemux://<destination>/<path>` URI and routes to the
destination (the ~90-route catalog of spec 40). A destination resolves to a
well-known panel (spec 40) or an action; `*::ParseShellUri` is the per-area
parse (`GuardianController::ParseShellUri`, `SystemKeyboard::ParseShellUri`,
each flow's `ParseShellUri` in spec 42). So routing = parse the URI → find the
destination → activate its panel/flow.

## 3. System dialogs: typed, modal or not, and can gate a launch (read)

Dialogs are driven by a `SystemDialogController`:

- A dialog has a **type**, and `IsSystemDialog(type)` separates a system
  dialog from an app one.
- It can be shown on a non-modal host (`SystemDialogForNonModalHost`) or as the
  exclusive/modal flow (spec 42's `OverlayExclusiveDialogFlow`,
  `OverlayOsDialogFlow`, `ReprojectedOSDialogFlow` over a reprojected app). So
  the same dialog system serves the home and the over-game overlay.
- A dialog can **gate a launch**: `SetLaunchCheckSystemDialogPendingLaunch
  uri = <uri>` holds a pending launch behind a dialog — e.g. "controller
  required" before an app opens (see the catalog). The dialog is rendered by
  `AndroidDialogPanelService` (spec 11/40).

### The dialog catalog (read — `systemux://dialog/<name>`)

The system dialogs compiled into `libshell.so`, grouped:

- **Launch gates:** `app_launch_blocked_controller_required`,
  `app_mode_incompat`, `app-launch-warning-entitlement-sharing`,
  `common_system_dialog_launch_check_app_locked_re_auth`,
  `app-download-failure-low-storage`.
- **Exit / boundary:** `exit`, `guardian-adjust`, `none`.
- **Link / casting:** `oculus_link_available`, `oculus_link_disconnected`,
  `local-stream-privacy-check`, `local-stream-start-from-device`,
  `local-stream-stop-from-device`, `local-stream-to-browser-dialog`.
- **Keyboard:** `physical-tracked-keyboard-connected`,
  `physical-tracked-keyboard-debug-vidpid`.
- **Managed-device (enterprise) restrictions:** `mvan-launch-restricted`,
  `mvan-link-restricted`, `mvan-sideloading-restricted`,
  `mvan-social-restricted`.
- **Abuse report:** `abuse_report_error/unavailable`,
  `abuse_report_error/unhandled`.

These are Meta's; Betta keeps only the ones it needs (a launch gate like
controller-required, exit, link/cast, keyboard-connected) and drops the
account/managed/social/abuse ones.

## 4. Guardian routing and state (read — routing only)

Guardian is reached through the same router: `ShellControl::BroadcastIntent::
Guardian` and `GuardianController::ParseShellUri` parse a Guardian request; a
`shellGuardianState` integer is carried and parsed
(`GuardianPtodFlow::ParseShellUri shellGuardianState = %i`,
`IsRequestingActivation`). `GuardianPtodFlow` is the pass-through-on-demand
Guardian flow; `OverlayGuardianFlow` (spec 42) shows it over a running app and
tracks the primary package; `GuardianEnvironment` (spec 41) draws the
couch/desk entities. So the **routing, state and over-game display** of
Guardian are read — but the interactive **boundary-setup flow** (defining the
play space, the setup wizard) is still not read; that is why Guardian stays
partly covered.

## For Betta

- **One router, three intent kinds.** Betta needs a single navigation router
  that parses its own `betta://` (or kept `systemux://`) destinations, and a
  dispatcher that splits an incoming request into launch / dialog / guardian.
  The route catalog is spec 40's; this is the machine that drives it.
- **A typed dialog system.** Dialogs are a type + a host (modal vs non-modal)
  + an optional pending-launch gate, rendered by a dialog panel. Keep that
  shape; it serves both the home and the overlay. Betta's dialog set is small
  (launch gate, exit, link/cast, keyboard) — drop the managed/social/abuse
  ones.
- **Launch gating is useful:** holding a launch behind a dialog
  (`controller_required`, re-auth) is behaviour users rely on; keep the
  pending-launch mechanism.
- **Guardian is mostly Meta's runtime.** Betta can route a Guardian request
  and show the boundary over an app, but the boundary *definition* is the
  runtime/Guardian service's; until Lineage/Monado, Betta inherits Meta's
  Guardian setup.

## Our deliberate changes

- Drop the managed-device (`mvan-*`), social, abuse-report and
  entitlement-sharing dialogs and their routes.
- No telemetry around routing/dialog show (stock logs each).

## Headset checks

1. Fire `com.oculus.vrshell.intent.action.LAUNCH` with a `systemux://`
   destination and capture `ShellControl::BroadcastIntent::Launch` →
   `NavigationRouter` → the panel.
2. Trigger a launch gate (open a controller-only app with hands) and capture
   `SetLaunchCheckSystemDialogPendingLaunch` and the
   `app_launch_blocked_controller_required` dialog.
3. Open a dialog over a game and confirm it uses `OverlayExclusiveDialogFlow`
   (modal) vs a non-modal host.
4. Trigger Guardian and capture `ShellControl::BroadcastIntent::Guardian` /
   `GuardianController::ParseShellUri` with the `shellGuardianState`.
