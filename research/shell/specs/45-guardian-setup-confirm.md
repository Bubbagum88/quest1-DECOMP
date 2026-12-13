# 45: Guardian setup — the "confirm play area" step, end to end

Written 2026-12-13. Firmware `user-49845030443200410` (v50). Read from:

- Guardian `com.oculus.guardian` 50.0.0.198.257 (code 455911167): the Java
  in `meta-apps/com.oculus.guardian/decompiled/` (jadx) and
  `lib/arm64-v8a/libguardian.so` in Ghidra
  (`meta-apps/com.oculus.guardian/native/libguardian/`, Guardian-string
  index in `native/guardian/index.txt`).
- VrShell 50.0.0.198.257 (code 455911078): the Java already in
  `meta-apps/com.oculus.vrshell/decompiled/` and `libshell.so` (32-bit) in
  Ghidra (`meta-apps/com.oculus.vrshell/native/libshell/`, Guardian index in
  `native/guardian/index.txt`).
- SystemUX's dialog panel Java (`meta-apps/com.oculus.systemux/decompiled/`,
  `panelapp/androiddialog/`).
- Two headset logs in betta mode: 2026-12-04 (`betta-swap-3`) and
  2026-12-05 (`dock-trust-20261205`, both tries), in the root project's
  `artifacts/logs/` and `betta-test/`.

Behaviour and interface names only. Both binaries are stripped: function
names in the dumps are Ghidra's, and a point marked **(string)** is known
from a log/format string next to the code, not from following every branch.

## The one finding that matters

**The confirm prompt is an ordinary system dialog drawn by SystemUX's
dialog panel. In the first betta-mode boots VrShell refused to talk to that
panel; once it accepted the panel, Betta still had nothing that drew the
dialog.**
Guardian decides *that* the user must confirm and *what* the dialog says;
VrShell decides *when* to show it; SystemUX's
`com.oculus.panelapp.androiddialog.AndroidDialogPanelService` draws it and
sends back the button. In both betta-mode logs VrShell bound Betta's
`AndroidDialogPanelService`, then dropped it on its first-party signature
check ("Disconnecting unverified panel service"), then killed the panel as
hung after 10 s, and started again, about every 13 s. The dialog text never
reached Betta, so no prompt, and Guardian stayed at
`GUARDIAN_SYSTEM_SETUP_NEEDS_VERIFY`.

That refusal is already solved: QuestEnhancer's `SystemServerPanelTrust`
hook (in `system_server`, Vector scope `system`, beta.6) makes
PackageManager report a trusted certificate for `com.oculus.systemux`, and
on 2026-12-05 try 2 VrShell logged `isTrusted=true` for all three of
Betta's panels. Guardian still stayed at `SETUP_NEEDS_VERIFY` that boot,
because Betta 0.37 had no host for dialog JSON (its dialog panel only
logged `dialogShow`). Betta's `DialogFeature` (main after ade665b) is that
host; whether it now shows this prompt is the first headset check below.

## 1. The parts (read)

| Part | Where | Job in this step |
| --- | --- | --- |
| Guardian service | `com.oculus.guardian`, process `com.oculus.vrguardianservice`, native `libguardian` + system `libvrguardianservice` | Owns the boundary, the setup state machine and the state bits; builds each dialog's text; takes the result |
| VrShell main process | `com.oculus.vrshell`, `GuardianController`, `GuardianSetupFlow`, `DialogControllerManager` | Reads Guardian's state, runs the setup flow while the home is in front, asks the dialog panel to show the pending dialog, forwards the answer |
| VrShell overlay process | `com.oculus.vrshell:Overlay`, `ShellOverlayBroadcastReceiver`, `OverlayGuardianFlow` | The same over a running app |
| Dialog panel | SystemUX `AndroidDialogPanelService` | Draws the dialog, sends `systemDialogResult` |

Guardian and VrShell talk through Meta's runtime IPC: VrShell is a
`GuardianSDKClient`, Guardian a `GuardianSDKServer`. The server publishes
values VrShell reads (among them `CurrentGuardianSystemAndMapState` and
`PendingGuardianDialogDefinition`) and takes calls (among them
`StartGuardianSetup`, `ForwardDialogResult`, `SetGuardianHitDialog`). These
are names of the IPC entries, read from both libraries; the wire format of
that IPC was not read.

## 2. The state bits (read)

Guardian keeps a 32-bit state word (plus a second word of `SYSTEM_2_*`
bits). The names below are Guardian's own table; VrShell prints the same
names with a `GUARDIAN_SYSTEM_` prefix (`SETUP STATE1 ACTIVE: ...` in the
logs).

| Bit | Name |
| --- | --- |
| 0x1 | `SETUP_ACTIVE` |
| 0x4 | `EXITED_BOUNDS` |
| 0x8 | `ROOM_SCALE_ACTIVE` |
| 0x10 | `SETUP_ROOMSCALE_START` |
| 0x20 | `SETUP_STATIONARY_START` |
| 0x40 | `EXITED_BOUNDS_IN_BLACK` |
| 0x80 | `PT_WARNING` |
| **0x100** | **`SETUP_NEEDS_VERIFY`** |
| 0x400 | `SETUP_FLOOR_ONLY` |
| 0x2000 | `GUARDIAN_VISIBLE` |
| 0x4000 | `TRACKING_LOST` |
| 0x8000 | `PT_ONDEMAND` |
| 0x20000 | `SETUP_ADJUST_START` |
| 0x40000 | `SYSTEM_PT_VISIBLE` |
| 0x80000 | `GUARDIAN_VALID` |
| 0x100000 | `PLAYSPACE_SCAN_WARNING` |
| 0x200000 | `SHOULD_USE_GUARDIAN_RAY` |
| 0x400000 | `SURFACE_SETUP_ACTIVE` |
| 0x8000000 | `SURFACE_BOUNDS_ACTIVE` |
| 0x20000000 | `INTRUSION_DETECTION_ENABLED` |

`SETUP_NEEDS_VERIFY` is set and cleared by Guardian's
`UpdateGuardianSystemState` each update from a check on the active
boundary: it means a boundary exists (here `GUARDIAN_VALID` and
`ROOM_SCALE_ACTIVE` were also on) but the user has not confirmed it yet.
**(read; what the check itself tests was not followed)**

## 3. The flow (read, with the logs)

1. **Guardian wakes the shell.** While any "user must act" bit is on
   (`SETUP_ACTIVE`, `EXITED_BOUNDS`, `EXITED_BOUNDS_IN_BLACK`, `PT_WARNING`,
   `SETUP_NEEDS_VERIFY`, `PT_ONDEMAND`, `SURFACE_SETUP_ACTIVE`, or some
   `SYSTEM_2` ones), Guardian sends a broadcast at most every 10 s:
   - action `com.oculus.vrshell.intent.action.GUARDIAN`,
   - package `com.oculus.vrshell` (intent flag 0x10000),
   - extra `intent_data` = `systemux://guardian/update_state` (also the
     extras `uri`, `intent_pkg` = the app in front, `guardian_action_type`,
     `intent_cmd`, mostly empty here).

   The log line calls it "a wake up call to the shell overlay". It is only
   a nudge: it carries no state.
2. **VrShell reads the state.** VrShell's overlay receiver
   (`ShellOverlayBroadcastReceiver`, "Waking for guardian or dialog state
   check") hands the URI to `GuardianController::ParseShellUri`, which reads
   `CurrentGuardianSystemAndMapState` over the IPC and logs each bit. The
   main process does not need the broadcast: its `GuardianController`
   reads the state every frame.
3. **VrShell picks who shows it.** `GuardianController` turns the bits into
   a shell state (`INITIALIZING_DIALOGS`, `RESOLVING_DIALOGS`,
   `SETUP_ACTIVE`, ...). `SETUP_NEEDS_VERIFY` counts as "setup active". With
   the home in front the main process switches its `FlowController` to
   `GuardianSetupFlow`; over an app the overlay's `OverlayGuardianFlow`
   takes it. In both logs the home was in front: the overlay logged the
   wake-up and went back to sleep, which is normal, and the main process
   ran `GuardianSetupFlow`.
4. **Guardian supplies the dialog.** Guardian's setup state machine names
   the current dialog (for this step `BOUNDARY_CONFIRM`, or
   `BOUNDARY_COMPLETE_PLAYSPACE_WARNING_REMOVED_CONFIRM_STEP_EXPERIMENT`
   when a device-config experiment drops the separate confirm screen).
   Its native code builds the launch data `?dialogName=<NAME>&<params>`
   (params: `CurrentHMD`, `CurrentController`, `temporarySurfaceType`,
   `canCancelGuardianSetup`, `handTrackingGuardianSetup` and the room/
   surface ones) and calls back into Guardian's Java
   (`getGuardianDialogDefinition`), which returns the dialog as **a JSON
   "custom" system dialog** and publishes it as
   `PendingGuardianDialogDefinition`. The shell id of this dialog is
   `shell_dialog_guardian_setup`; each Guardian dialog's own `dialogId` is
   `GUARDIAN_<NAME>` (here `GUARDIAN_BOUNDARY_CONFIRM`).
5. **VrShell opens the dialog panel.** `DialogControllerManager` shows a
   dialog of type `guardian_configurable` ("ShowConfigurableDialog"),
   creates the well-known panel
   `com.oculus.systemux/com.oculus.panelapp.androiddialog.AndroidDialogPanelService`,
   binds it, checks who signed it (section 5), and once connected sends
   the panel the generic message
   `dialogShow <host> <hostPackage> <hostService> <json>`. The JSON's
   `type` is `custom`.
6. **The panel draws it.** For `BOUNDARY_CONFIRM` the JSON holds: a title
   and body (metric or imperial, from Guardian's resources), a **primary
   button with action `completeDrawing`** ("Confirm"), a **secondary button
   with action `startBoundaryMode`** ("Try again"), a **back button with
   action `startBoundaryMode`**, and a video
   (`apk://com.oculus.guardianresources/...`, the draw or hands-draw clip).
7. **The answer goes back.** The panel sends VrShell
   `systemDialogResult {"dialogHost":..., "dialogId":"GUARDIAN_BOUNDARY_CONFIRM", "action":"completeDrawing", ...}`
   (`autoClose`, checkbox, switch and list selections ride along). VrShell
   passes it to Guardian with the IPC call `ForwardDialogResult`
   (`ForwardDialogResultNoWait`). Guardian's `GuardianDialogMgr` hands it to
   the current state machine's `HandleResult`.
8. **Guardian acts on it.** `GuardianSetupStateMachine::HandleResult`
   knows `startSetup`, `resetFloorHeight`, `setFloorHeight`,
   `stationaryToRoomScale`, `selectStationary`, `startBoundaryMode`,
   `stationaryComplete`, `completeDrawing`, `setupComplete` and `cancel`.
   - `completeDrawing` saves the boundary: `SETUP_NEEDS_VERIFY` clears,
     a boundary-complete sound (`gnux_boundary_complete.ogg`, referenced
     next to `completeDrawing` in the painting code) plays, and the next dialog is
     `BOUNDARY_COMPLETE` (one button, `setupComplete`) or one of its
     playspace-warning variants.
   - `startBoundaryMode` ("Try again" or back) returns to drawing.
   - `setupComplete` on the next dialog ends setup; `SETUP_ACTIVE` clears
     and VrShell's flow goes back to the home.

   **(read: the action strings and the dispatch; the exact transitions
   after each action are partly inferred from the next dialog's buttons.)**

## 4. Other ways in (read)

- Guardian takes JSON commands from the broadcast
  `com.oculus.vrguardianservice.JsonCmdBroadcast` (extra `cmd`, **no
  permission on the receiver**) and from `IVrGuardianService.processJsonCmd`
  (needs `com.oculus.permission.GUARDIAN_USER_CONTROL`, signature-only).
  These are Meta's adb/automation commands (`GuardianADBCommands`):
  categories `guardian`, `automation`, `mapMgrObj`, room capture and debug.
  The `guardian` ones include `force_roomscale` (with `radius` and
  `needs_verify`) and `force_stationary` (with `location` and
  `needs_verify`). **There is no JSON command that answers a dialog**: the
  dialog result only comes in through `ForwardDialogResult`.
- `systemux://guardian/setup`, `roomscale-setup`, `stationary-setup`,
  `switch-roomscale`, `adjust-setup`, `guardian-adjust-floor`,
  `passthrough-on-demand` and `systemux://dialog/guardian-adjust` start or
  change Guardian flows from the shell's router (specs 40, 44). VrShell's
  own Guardian Adjust dialog (`shell_dialog_guardian_adjust`) is VrShell's,
  not Guardian's, and uses the same dialog panel.

## 5. What Guardian and VrShell need from `com.oculus.systemux` (read)

- **Guardian** does not bind or check SystemUX. It lists
  `com.oculus.systemux` (with VrShell and others) only in
  `OCULUS_SYSTEM_PACKAGES`, the packages that get no VR feature limits.
  Its broadcasts go to `com.oculus.vrshell`.
- **VrShell** needs the dialog panel by its exact name,
  `com.oculus.systemux/com.oculus.panelapp.androiddialog.AndroidDialogPanelService`
  (in `libshell.so`), and accepts it only if the panel's uid is the system
  uid **or** its APK is signed with a certificate VrShell trusts
  (`PanelAppConnection.verifyFirstPartyUID` → `PanelVerifier`
  `checkApkSignature`; a "debug signatures" switch exists in the verifier
  and was off). Stock SystemUX passes by Meta's signature. Betta's build
  cannot, so without a hook VrShell disconnects it — this is what the
  2026-12-04 log and 2026-12-05 try 1 show, for the dialog panel and for
  the dock panels alike. VrShell is 32-bit and Zygisk does not inject it,
  so the hook that works is not in VrShell: QuestEnhancer's
  `SystemServerPanelTrust` hooks PackageManager in `system_server`, so the
  signature VrShell reads is already a trusted one (needs Vector scope
  `system`, not `android`, plus `persist.qe.betta_dock_trust=1`).
- After a disconnect the panel host stays waiting, VrShell exits it as
  "App 10s Hang", and `GuardianSetupFlow` deactivates and immediately
  reactivates, creating the panel again: a loop, not a single failure.

## 6. The 2026-12-05 symptom, read from its log

In order, at 01:39:50 in `dock-trust-20261205/logcat.txt`:

1. Guardian state: `ROOM_SCALE_ACTIVE`, `SETUP_NEEDS_VERIFY`,
   `GUARDIAN_VISIBLE`, `SYSTEM_PT_VISIBLE`, `GUARDIAN_VALID`,
   `PLAYSPACE_SCAN_WARNING`.
2. VrShell main: `GuardianSetupFlow Activated`, then
   `ShowConfigurableDialog ... guardian_configurable`, then
   `CreatePanelApp(com.oculus.systemux/...AndroidDialogPanelService)`.
3. Betta's panel service is bound (`Betta/PanelSvc: bound`).
4. VrShell: `verifyFirstPartyUID(Debug Signatures=false, uid=10037) =>
   isTrusted=false`, `Disconnecting unverified panel service`, unbind.
5. 10 s later: `Exiting panel application ... with reason App 10s Hang`,
   the flow restarts, step 2 again.

Meanwhile Guardian keeps sending `update_state` every 10 s and the overlay
keeps ignoring it (home in front). Try 2 (trust hook loaded) adds one more
problem: at one start Betta's process took long enough that Android killed
it with "failed to attach ... start timeout", taking the dialog panel down
with it. Not a Guardian problem, but it lands in the same place. When the
panels did connect in try 2 they were trusted; the prompt still did not
show because Betta 0.37 had no dialog host (see the top).

So the earlier note that `systemux://guardian/update_state` is "involved"
is right, but it is only the wake-up; the missing piece was the dialog
panel connection.

## For Betta

The minimum, in order:

1. **VrShell must accept Betta's dialog panel.** Nothing Betta's own code
   draws matters until VrShell keeps the connection. QuestEnhancer's
   `SystemServerPanelTrust` hook does this from `system_server` (seen
   working on 2026-12-05 try 2); betta mode must not be entered without
   it. Without it, a headset that needs Guardian confirmation in betta mode
   is stuck: no dock and no way to confirm the boundary.
2. **Answer `dialogShow` for custom dialogs whose `dialogId` starts with
   `GUARDIAN_`.** Show title, body and the primary/secondary/back buttons;
   send each button's `action` back unchanged in `systemDialogResult` with
   the `dialogHost` and `dialogId` received. Never drop or auto-cancel a
   `GUARDIAN_*` dialog: `cancel` is a real action to Guardian's setup state
   machine and does not confirm anything.
3. **The video is optional.** A Guardian dialog's video points into
   `com.oculus.guardianresources`; leaving it out does not change the flow.
4. **Start fast.** Betta's `com.oculus.systemux` process must attach within
   Android's service start timeout, or every panel in it, the dialog panel
   included, is killed before VrShell can use it.
5. **Have a way out.** Betta's module should treat "VrShell refuses
   SystemUX's panels" like a crash: go back to Meta's SystemUX at the next
   boot.

Betta does **not** need to read Guardian's state, call Guardian's IPC, or
know the setup steps: VrShell does all of that. Betta is only the screen
and the buttons.

## Our deliberate changes

- None to the flow. Betta keeps Meta's action strings as they are, because
  Guardian reads them.

## Headset checks

1. Betta mode with QuestEnhancer's `system_server` trust hook on: draw a boundary and watch
   for, in order, `ShowConfigurableDialog ... guardian_configurable`,
   `Betta/Dialog` receiving `dialogShow` with `GUARDIAN_BOUNDARY_CONFIRM`,
   the prompt on screen, `systemDialogResult` with `completeDrawing`, and
   Guardian logging `GuardianSetupStateMachine::HandleResult: completeDrawing`.
   `SETUP_NEEDS_VERIFY` should then be gone from the next `SETUP STATE1`
   lines.
2. Same, pressing "Try again": `startBoundaryMode`, back to drawing.
3. Over a running app: the same through `OverlayGuardianFlow`.
4. Without the trust hook: confirm Betta's module now notices
   `Disconnecting unverified panel service` for `com.oculus.systemux` and
   goes back to Meta's SystemUX at the next boot.
5. Time from `Start proc ...com.oculus.systemux` to `Betta/PanelSvc: bound`
   on a cold boot after a mode switch (first try: 39 s; try 2: killed at
   10 s).
