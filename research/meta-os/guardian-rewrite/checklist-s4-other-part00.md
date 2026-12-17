# Checklist: s4-other-part00

Slice: s4-other-part00: libguardian functions that reference Guardian strings but fell in no topic bucket.
Source: firmware v50 `user-49845030443200410`, Guardian.apk 50.0.0.198.257 (code 455911167), libguardian.so (arm64, Ghidra 12.1.2).
What I read: the native decompile only. I did not read Java, captures, the headset, or .rodata values (Ghidra left those as DAT_ symbols, so their numbers are not in the decompile).
Files read: 146 / 146. Line total: 8649. Rows: 146.
For one cross-reference I also read FUN_0033afc4 (the constructor called by row 117, outside the slice) to get the config-param id table.

All claims come from reading the code unless marked (inferred). Behaviour only: no Meta code is copied here.

## Summary of rules found

### Config param ids (interop): rows 117, 118, 22
- The id table (row 117): 1 `CONFIG_PARM_HMD_TRIGGER_DIST`, 2 `CONFIG_PARM_HAND_TRIGGER_DIST`, 6 `CONFIG_PARM_HDM_VELOCITY_TRIGGER` (the spelling is Meta's), 7 `CONFIG_PARM_HAND_VELOCITY_TRIGGER`, 8 `CONFIG_PARM_SETTINGS_CONFIG`, 10 `CONFIG_PARM_3DOF_MODE`, 13 `CONFIG_SIMPLE_SETTING`, 16 `CONFIG_PARM_GLANCEABLE_BOUNDARIES`, 17 `CONFIG_PARM_CUSTOMIZE_BOUNDARY_COLOR`, 19 `CONFIG_PARM_INTRUSION_DETECTION`, 20 `CONFIG_PARM_REALITY_TUNER_VALUE`, 23 `CONFIG_PARM_ACTIVE_BOUND_TYPE`, 26 `CONFIG_PARM_BLOCK_DESK_CREATION`, 29 `CONFIG_SHOW_DEBUG_UI_TOGGLE`.
- SetConfigParam(id, float v) (row 118):
  - While Guardian is disabled the command is dropped and returns -1.
  - id 1: HMD trigger distance = min(A + B*v, 1.0). id 2: hand trigger distance, same formula. A and B are .rodata constants, not resolved here.
  - id 6: HMD velocity trigger = min(v + C, D) (C, D in .rodata). id 7: hand velocity trigger = min(v, 1.0).
  - id 8 (settings preset): store v. If the active preset's mode is 0, copy the preset into the live params. Otherwise restore the four saved trigger values.
  - id 10: 3DOF mode is on when v != 0. A second flag is set when v == 2.0.
  - id 13 = min(v, 1.0), then the preset is reapplied.
  - id 16: glanceable boundaries on when v != 0.
  - id 17: boundary colour index = (int)v, then the boundary is force-shown for 1.0 s.
  - id 19: intrusion detection on when v != 0. id 20: reality tuner = (int)v.
  - Every other id (including 23, 26, 29) returns -1. Success returns 0.
  - After any id, five preset values are pushed to the renderer.
- ADB/JSON `guardianSetConfigParam` (row 22): keys `param` (int, default -1) and `val` (number, default -1.0).

### JSON / ADB command words: rows 21-24, 4, 5
- `miscCmd` takes a string: `clearMapData` erases the tracking map; `resetGuardian` resets the boundary.
- Settings command: keys `name`, `action` (`set` | `status`, default `status`) and `val` (bool). `set` works only for names on an allow-list. The name `none` is ignored.
- Counter command: keys `path` and `increment` (bool).
- JSON value types: 2 bool, 3 double, 4 int, 5 object, 6 string.
- Controller-required flow (UI command words): `cancelSurfaceDrawing` sends `exitMRFlowWithHand` and ends the prompt; `reenableControllers` sends `switchToController` and hides the prompt; `switchToHand` is also sent.

### Force-show boundary: rows 13-16, 118
- Three states: normal, indefinite, timed. Events: `forceShowIndefinitely`, `forceShowForTime`, `stopForceShow`.
- Indefinite: wall/floor alpha = 1.0 until the flag clears.
- Timed: alpha = clamp((end - now) / (end - start), 0, 1), a linear fade from 1 to 0. It stops when now > end.
- A colour change triggers a timed show of 1.0 s.

### Proximity / distance: rows 30, 31, 51, 77-79, 142
- The distance is measured from the head position: the tracked head pose plus a fixed position offset (orientation unchanged), or the transform node `root/headset` when a hierarchy is active.
- When there is nothing to measure from, the published distance is 10000.0.
- The update runs every Nth frame unless an "always" byte or feature flag 38 is set. N is set outside this slice.
- A boundary polygon is sent only with 3 or more points: event kind 7 for the main outline, kind 6 per id (which outline is which is inferred).
- Boundary points are 12 bytes each and published with a timestamp under a mutex when dirty.

### Mount, black and relocalization screens: rows 53-57, 69-75, 103
- States: unmounted (push black on), transitioning to mount (black without spinner), mounted (black off), stable, relocalizing.
- Relocalizing: if not yet stable, show black; if already stable, show a spinner over the scene.
- Events `mountEvent` / `unmountEvent` come from the mount sensor. A missing sensor counts as unmounted when in the mounted state.
- The "is relocalizing" state comes from the tracking map query; each change is logged.

### Lifecycle: rows 88-92
- System lifecycle values: 0 = running, 3 = suspended.
- Internal phases: 1 started, 3 running, 4 suspended, 5 running->suspended, 6 suspended->running.
- A transition runs only when the (current, previous) pair matches: (0,3) resumes and (3,0) suspends.
- While running, the next-wake output is -1.0.

### Play area: row 95
- When a boundary is marked valid, the play-area rectangle's yaw is snapped to a quarter turn: q = (int)(yaw/U + 4.5) & 3, rotation = q*U (U is .rodata, inferred pi/2).
- When q is odd, width and depth are swapped.
- Feature flag 14 means persist the boundary.
- Stage state 1 means invalid, and the boundary is refused.

### Boundary drawing / setup: rows 107-109, 115-116
- Drawing with the trigger: press starts a stroke. On release, a completed shape gives result 1 (auto-close) or 2 (confirm); an incomplete one cancels the stroke.
- Floor height during setup: after a wait T (.rodata), floor = min(stored, estimate from the controllers and head).
- Point markers are drawn at size 20x20.

### Controllers: row 76
- Controller model id ranges: 4000-4999 -> type 2, 6000-6999 -> type 4, 7000-7999 -> type 8, anything else -> 14 (unknown).

### Memory pressure: row 106
- Level 3 (Critical) sets a frame "low memory" flag. Levels 0 and 1 clear it; level 2 is ignored.

### Audio: rows 25-29, 110, 114
- Audio request modes: 0 stop persistent, 1 play persistent, 2 stop loop, 3 play loop, 4 one-shot. Each kind has its own sequence counter.
- The ambience plays at volume 1.0; MR placement sounds play at 2.0.

### Preferences (keys): rows 120-141, 43, 44
- Keys: `guardian_paused` (bool), `world_from_imu_y_offset` (float), `intrusion_detection_enabled`, `intrusion_detection_has_seen_nux`, `debug_automation_guardian_status_output` (string).
- A failed read keeps the previous value.
- Secure setting `oculus_enable_guardian_on_screen_capture`.
- System property `persist.oculus.guardian_spatial_anchor_max_count`, default -1 (not on Q1).

### Passthrough on demand: row 119
- It sets render bit 0x8000. On the rising edge it sends intent `com.oculus.vrshell.intent.action.GUARDIAN` with data `systemux://guardian/update_state` and posts notification `notif_ptondemand` with duration -1.

### Render setup: row 144
- 1 render target with multiview, else 2. Line width 4.0, UBO 256 B, a 32x32 texture, output budgets 120000 / 40000.

### Not on Q1 / debug only
- Debug text and lines (rows 9-12), input record/replay with samples at least 1.0 s apart (85), MR furniture volumes (110-114), spatial anchors (66, 98), intrusion detection (132, 135).
- Glue: libc++ `std::function` target checks, breadcrumbs, thunks.

### Asked for but not in this slice
- No GNF timeout, minimum boundary size, BOUNDARY_MAX_POINTS_REACHED or SIZE_NOT_OPTIMAL thresholds, PT warning times, stationary radius, or JSON command-word table appear in these 146 functions.
- Their strings are referenced from other functions: the dialog Java and FUN_002f0cd0, which is in another slice.
- The trigger-distance defaults are .rodata (A, B, C, D in row 118), not literals in the code.

## Table

| # | function | lines | what it does, in our words | values / constants / thresholds found | Q1 Lineage relevance | target | status |
|---|---|---|---|---|---|---|---|
| 1 | FUN_002caccc | 227 | Builds the "controller required" sub-state machine: 3 states (idle, showing, hidden), transitions named by events; registers 2 named callbacks (start, end). (read) | event names: `controllerRequiredStart`, `controllerRequiredEnd` (twice, from 2 states), `showControllerRequired`, `hideControllerRequired` | nice (hand tracking not on Q1 v50? Q1 had hands; prompt when controllers needed) | betta-core | read |
| 2 | FUN_002cb624 | 10 | Thunk: adjusts `this` by -0xe8 and calls the destructor of the state machine object. (read) | - | glue | n/a | read |
| 3 | FUN_002cbee0 | 16 | State update: if the host reports "controllers required" (virtual query), fire `showControllerRequired`. (read) | event `showControllerRequired` | nice | betta-core | read |
| 4 | FUN_002cbf78 | 61 | Action handler on the host's pending UI command string: if it is `cancelSurfaceDrawing` send command `exitMRFlowWithHand` and fire `controllerRequiredEnd`; if it is `reenableControllers` send `switchToController` and fire `hideControllerRequired`; else nothing. Emits a log/telemetry marker (65,9) first. (read) | command words `cancelSurfaceDrawing`, `reenableControllers`, `exitMRFlowWithHand`, `switchToController` | nice | betta-core | read |
| 5 | FUN_002cc098 | 10 | Sends UI command `switchToHand`. (read) | `switchToHand` | nice | betta-core | read |
| 6 | FUN_002cca98 | 120 | Builds the debug-error sub-state machine: 2 states; events `displayDebugErrorEvent` (idle->showing) and `doneDisplayingErrorEvent` (showing->idle). (read) | events above | not on Q1 (debug UI) | n/a | read |
| 7 | FUN_002cd084 | 48 | Idle-state update: reads a debug config/prop; if not set, asks host feature flag id 0x21 (33); if true fire `displayDebugErrorEvent`. (read; flag meaning inferred: "show debug errors") | flag id 33 | not on Q1 | n/a | read |
| 8 | FUN_002cd3ac | 20 | Showing-state update: log marker (93,15); if the host's "error shown" byte was set, clear it and fire `doneDisplayingErrorEvent`. (read) | - | not on Q1 | n/a | read |
| 9 | FUN_002cd988 | 25 | Creates the debug-line GL program: per-vertex colour multiplied by a uniform colour. (read) | uniform `UniformColor`; program flags (1,300,1) | glue | n/a | read |
| 10 | FUN_002cda18 | 119 | Debug lines: from a list of polylines (each with positions 12 B and colours 16 B) build one line-list mesh, index = running vertex count; empty list clears the mesh. Trace section named. (read) | trace "GuardianDebugLines::BuildFromPoints" | not on Q1 (debug) | n/a | read |
| 11 | FUN_002d7c18 | 57 | Debug text init: loads font bitmap `Roboto.png` from package `com.oculus.guardianresources` once, makes a texture; GL program uses uniform colour with the texture's alpha. (read) | package `com.oculus.guardianresources`, asset `Roboto.png` | not on Q1 (debug) | n/a | read |
| 12 | FUN_002d7dd8 | 417 | Debug text meshing: resizes per-label mesh arrays to the label count; for each label each text line, each char one quad at z=-0.15 m, x step = glyph size, y step = line spacing; UV from char code in a 16x16 ASCII atlas (cell 1/16); 6 indices per quad (0,1,2,0,2,3); empty label clears its mesh. (read) | z -0.15; atlas 16x16, cell 0.0625; line buffer 256 chars | not on Q1 (debug) | n/a | read |
| 13 | FUN_002d9d9c | 191 | Builds the "force show boundary" sub-state machine: 3 states (normal, shown indefinitely, shown for a time); events `forceShowIndefinitely` (normal->indef), `forceShowForTime` (normal->timed), `stopForceShow` (from both back to normal). (read) | event names above | needed (boundary forced visible e.g. after setup/recenter) | betta-core | read |
| 14 | FUN_002da4bc | 28 | Normal-state update: if "force indefinitely" flag set fire `forceShowIndefinitely`; else if the force-until time is later than now fire `forceShowForTime`. (read) | - | needed | betta-core | read |
| 15 | FUN_002da570 | 21 | Indefinite-state update: sets boundary visibility channel 7 params 0 and 1 to 1.0 (full) and param 3 to a fixed constant (value in .rodata, not in decomp); when the indefinite flag clears fire `stopForceShow`. (read; "params 0/1 = wall/floor alpha" inferred) | alpha 1.0; channel id 7 | needed | monado-quest1 | read |
| 16 | FUN_002da680 | 31 | Timed-state update: alpha = clamp((endTime - now)/(endTime - startTime), 0, 1), i.e. linear fade from 1 to 0 over the forced window; writes it to channel 7 params 0 and 1, param 3 constant; when now passes endTime fire `stopForceShow`. Time source is a double clock in the shared frame state. (read) | linear fade 1->0, clamp [0,1] | needed | monado-quest1 | read |
| 17 | FUN_002dc054 | 11 | Wrapper: compile GL program from vertex+fragment source with uniform list (bool flag masked to 1 bit). (read) | - | glue | n/a | read |
| 18 | FUN_002dd4b0 | 119 | Builds the "glanceable bounds" sub-state machine: 2 states; events `startGlanceableBounds`, `stopGlanceableBounds`. (read) | events above | nice (glanceable = faint always-on boundary hint, inferred) | betta-core | read |
| 19 | FUN_002dd904 | 16 | Off-state update: if glanceable bounds condition true fire `startGlanceableBounds`. (read; condition body in FUN_002dd068 not in slice) | - | nice | betta-core | read |
| 20 | FUN_002dd990 | 20 | On-state update: refresh glanceable drawing, request render layer (2,1,0); when condition goes false fire `stopGlanceableBounds`. (read) | - | nice | betta-xr-home | read |
| 21 | FUN_002dff94 | 64 | ADB/debug JSON command `miscCmd`: payload string; `clearMapData` -> erase tracking map data; `resetGuardian` -> reset Guardian (clear boundary). Logs each. (read) | words `clearMapData`, `resetGuardian`; JSON type 6 = string | nice (debug interop) | betta-core | read |
| 22 | FUN_002e0c6c | 49 | ADB command `guardianSetConfigParam`: JSON object keys `param` (int, default -1) and `val` (number, default -1.0); passes (param id, value) to the config store; logs. (read) | keys `param`,`val`; JSON types 4=int,3=double,5=object | needed (config param path) | betta-core | read |
| 23 | FUN_002e0fb4 | 68 | ADB command: keys `path` (string) and `increment` (bool, default false); forwards to a stats/counter writer singleton (inferred: bump/dump a counter at path). (read) | keys `path`,`increment` | not on Q1 (debug telemetry) | n/a | read |
| 24 | FUN_002e1160 | 117 | ADB command for Guardian settings: keys `name` (string), `action` (string, default `status`), `val` (bool). If name != `none`: action `set` -> only if name is in an allow-list map, write the bool to the settings object (else log "not allowed"); action `status` -> log current value True/False. (read) | keys `name`,`action`,`val`; actions `set`,`status`; sentinel `none` | nice | betta-core | read |
| 25 | FUN_002e794c | 41 | Audio request state: remembers the last requested audio mode, logs when it changes. Modes: 0 stop persistent, 1 play persistent, 2 stop on-demand loop, 3 play on-demand loop, 4 play on-demand one-shot. (read) | mode ids 0..4 | nice (Guardian sounds) | betta-core | read |
| 26 | FUN_002e7a08 | 36 | Background ambience toggle: on (and not already playing) -> request persistent looping sound at volume 1.0 from the Guardian resources package; off -> stop persistent (mode 0). (read) | volume 1.0; asset URI is a Meta asset (not to copy) | nice | betta-xr-home | read |
| 27 | FUN_002e7acc | 44 | Persistent audio request: bump a persistent-request sequence number, send (seq, volume, uri) to the audio sink, set mode 1. (read) | - | nice | betta-core | read |
| 28 | FUN_002e7c74 | 44 | Same for on-demand looping: own sequence counter, mode 3. (read) | - | nice | betta-core | read |
| 29 | FUN_002e7dc4 | 44 | Same for on-demand one-shot: own sequence counter, mode 4. (read) | - | nice | betta-core | read |
| 30 | FUN_002e980c | 79 | Per-frame proximity step: reads the head/tracking state, updates the boundary renderer with current pose and a "visible" flag; if no boundary exists and not in a forced mode, publishes distance 0 (inferred: "no distance"); else updates the proximity fade, then publishes the nearest-boundary distance, default 10000.0 when there is no tracked device to measure from, plus an index/flags output used next. (read; meaning of outputs partly inferred) | sentinel distance 10000.0 | needed (proximity distance drives fade) | monado-quest1 | read |
| 31 | FUN_002ea11c | 55 | Proximity update throttle: unless the "always update" state byte is set or feature flag 38 is on, the update runs only every Nth frame (counter mod N, N in a field); then runs distance step (row 30) and two follow-ups. (read) | flag id 38; frame divisor N (value set elsewhere) | needed | monado-quest1 | read |
| 32 | FUN_002eb988 | 86 | Singleton "GuardianBreadcrumbsHelper": created under a mutex, registers two crash-breadcrumb providers under that name. (read) | name `GuardianBreadcrumbsHelper` | glue | n/a | read |
| 33 | FUN_002ebde4 | 13 | Breadcrumb helper: forward a (key, value) breadcrumb to the singleton. (read) | - | glue | n/a | read |
| 34 | FUN_002ebe10 | 17 | Same, but first stamps "last breadcrumb time" = now. (read) | - | glue | n/a | read |
| 35 | FUN_002ebe54 | 30 | Hands an owned breadcrumb provider object to the singleton (move semantics). (read) | - | glue | n/a | read |
| 36 | FUN_002ecbf4 | 21 | libc++ std::function target() type check for a bound breadcrumb callback (const variant). (read) | - | glue | n/a | read |
| 37 | FUN_002ecdac | 21 | Same, non-const variant. (read) | - | glue | n/a | read |
| 38 | FUN_002edf74 | 14 | Collision tracker tick: controller collisions, HMD collision, then two more updates (not in slice). (read) | - | nice | monado-quest1 | read |
| 39 | FUN_002edfa8 | 55 | Controller collision poll: clear both "new" flags; enumerate tracked devices (record 0xB8 B); for device type 1 and type 2 (two controllers, inferred left/right) query the last collision event; if valid, record it with time converted by a divisor constant (inferred ns->s, 1e9). (read) | device types 1,2 | nice (boundary-hit telemetry; Q1 has no physical collision sensor, inferred: comes from tracking) | monado-quest1 | read |
| 40 | FUN_002ee0f8 | 27 | HMD collision poll: same for the headset, one slot. (read) | - | nice | monado-quest1 | read |
| 41 | FUN_002ee4b8 | 22 | Record a controller collision if it differs from the previous one (compares first value): store magnitude, duration (s), timestamp (s), set "new" flag, log; else clear "new". (read) | - | nice | monado-quest1 | read |
| 42 | FUN_002ee510 | 21 | Same for HMD collision. (read) | - | nice | monado-quest1 | read |
| 43 | FUN_002efa14 | 613 | Guardian system constructor: allocates ~29 sub-components (state store, config, audio requests, collision tracker, intrusion detector, renderer, etc.) and wires them. Notable defaults set here: one component starts with id fields -1 and a time field -1.0; the intrusion/settings component gets a 15-entry setting-name list whose first entry is `intrusion_detection_enabled`, a pair of doubles 5.5 and 5.5, and a count 1; another gets id -1 (0xffffffff). (read; component roles inferred from sizes/strings) | `intrusion_detection_enabled` (first of 15 setting keys); 5.5, 5.5 (units unknown; inferred seconds or metres); -1.0 sentinel time | needed (wiring map for our Guardian core) | betta-core | read |
| 44 | FUN_002f1aa0 | 73 | System-settings watcher init: holds a JNI bool getter (signature `(Landroid/content/Context;)Z`), two hash maps (load factor 1.0), a 2-name watch list whose first name is `oculus_enable_guardian_on_screen_capture` (second name is a .rodata pointer not resolved in decomp), and two id lists of 2 and 7 entries (values in .rodata). Last-id field -1. (read) | setting `oculus_enable_guardian_on_screen_capture`; JNI sig `(Landroid/content/Context;)Z` | nice (draw boundary into screen capture or not) | betta-core | read |
| 45 | FUN_002f2e64 | 124 | Guardian system start: creates the shared frame-state handle and hands it to ~25 sub-components' start methods in a fixed order; passes "render enabled" = not(first query) to the renderer; a component is told feature flag 16's value. (read; order is what matters for wiring) | flag id 16 | needed (start order) | betta-core | read |
| 46 | FUN_002f33ac | 22 | Guardian system per-frame/teardown helper: calls stop/update on 6 components then forwards a value to the renderer's sub-object. (read; exact role inferred) | - | glue | betta-core | read |
| 47 | FUN_002f4508 | 21 | libc++ std::function target() type check (input-source pose getter). (read) | - | glue | n/a | read |
| 48 | FUN_002f6494 | 49 | Reflection event dispatch: reads a 4-byte type id from the message; if it matches the registered handler's id, decodes and calls the handler. In this build the decode result is always false so the handler is never called (read; looks like a stub path). | - | glue | n/a | read |
| 49 | FUN_002f6578 | 21 | libc++ shared_ptr deleter type check for the `ForceShowGuardianEventData` event handler. (read) | event type name ForceShowGuardianEventData (rssdk) | glue | n/a | read |
| 50 | FUN_002f89e8 | 10 | Thunk to another function. (read) | - | glue | n/a | read |
| 51 | FUN_002fa834 | 147 | Publishes boundary outlines as events: a helper splits the input into two point lists (12-byte points); if the first has 3+ points, send event kind 7 with it; if the second has 3+ points, send event kind 6 carrying the caller's id. A polygon with fewer than 3 points is never sent. (read; which outline is which inferred: kind 7 = outer/play area, kind 6 = per-id inner) | min 3 points; event kinds 6 and 7 | needed | monado-quest1 | read |
| 52 | FUN_002ffbbc | 21 | libc++ std::function target() type check (debug utils command callback). (read) | - | glue | n/a | read |
| 53 | FUN_00304174 | 9 | Returns the state machine's name "GuardianEarlyPTInitializationStateMachine". (read) | name | glue | n/a | read |
| 54 | FUN_003041c0 | 30 | Early-passthrough machine, "unmounted" state update: record time spent in state; tell compositor black-push = on (1); if headset reports mounted, fire `mountEvent`. (read) | event `mountEvent` | nice (Q1 has passthrough cameras; black frame while off-head) | betta-core | read |
| 55 | FUN_0030425c | 30 | "unmounted" state enter: stamp entry time, breadcrumb "Headset Unmounted - pushing black", tell compositor value 0 on a second channel, clear the "stable" flag. (read) | - | nice | betta-core | read |
| 56 | FUN_003046c8 | 38 | "mounted" state update: record time in state; black-push off (0); clear render request bit 0x40; if no mount sensor or it reports not-mounted, fire `unmountEvent`. (read) | event `unmountEvent`; bit 0x40 | nice | betta-core | read |
| 57 | FUN_00304780 | 29 | "mounted" state enter: stamp time, breadcrumb "Headset Stable - stop pushing black", set "stable" flag. (read) | - | nice | betta-core | read |
| 58 | FUN_0030584c | 15 | Destructor body: releases 5 GL programs and one mesh in a renderer object. (read) | - | glue | n/a | read |
| 59 | FUN_00305bb4 | 50 | Boundary renderer: rebuild per-segment meshes. If the frame state's "keep" byte is clear, destroy old wall meshes and outline meshes; else mark "kept". Then size the mesh list to the number of input polylines (24-byte entries) and build one mesh per polyline using the shared wall program. (read) | - | needed | betta-xr-home | read |
| 60 | FUN_00305da8 | 10 | Builds the single floor/outline mesh from given geometry. (read; floor role inferred) | - | needed | betta-xr-home | read |
| 61 | FUN_00305dbc | 10 | Forwards to a sub-renderer's reset. (read) | - | glue | betta-xr-home | read |
| 62 | FUN_00305dc4 | 33 | If the sub-renderer is ready and frame state's "draw" byte set: copy a 44-byte pose/transform into the renderer and draw pass A. (read) | - | needed | betta-xr-home | read |
| 63 | FUN_00305e70 | 34 | Same as row 62 for pass B (second eye or second layer, inferred). (read) | - | needed | betta-xr-home | read |
| 64 | FUN_00306134 | 32 | Sets a renderer colour/params block: a fixed 16-byte constant (in .rodata) plus 12 bytes copied from the frame state, marks dirty, refreshes the floor mesh. (read) | - | needed | betta-xr-home | read |
| 65 | FUN_00309e6c | 46 | Frees a render target set: deletes N framebuffers, frees arrays, releases two textures, count=0. (read) | - | glue | n/a | read |
| 66 | FUN_0030add4 | 45 | Config registry refresh: walks the global list of registered config entries; for each not pinned by an override, re-reads its default. Then reads system property `persist.oculus.guardian_spatial_anchor_max_count`, default -1 (no limit). (read) | prop `persist.oculus.guardian_spatial_anchor_max_count` default -1 | not on Q1 (spatial anchors) | n/a | read |
| 67 | FUN_0030aee8 | 50 | Config entry display name: use its long name, else short name, else "Unknown"; optionally strip prefixes `persist.oculus.`, `oculus_`, `guardian_`. (read) | prefixes above | glue | n/a | read |
| 68 | FUN_0030b690 | 64 | Feature-flag lookup by id: first override map, then cached-defaults map; on a miss, under a mutex, if the id is in the pending set and in the global registry, log/notify, compute and cache it, then re-read. Returns the flag's bool (false if unknown). (read) | - | glue (flag store; our core needs a simple flag table) | betta-core | read |
| 69 | FUN_0030f16c | 9 | Returns state machine name "GuardianInitializationStateMachine". (read) | name | glue | n/a | read |
| 70 | FUN_0030f1b8 | 30 | Init machine "unmounted" update: time-in-state; black-push on (1); when headset mounted fire `mountEvent`. (read) | `mountEvent` | needed (black while off-head / until tracking) | betta-core | read |
| 71 | FUN_0030f254 | 30 | "unmounted" enter: breadcrumb "Headset Unmounted - pushing black"; compositor value 0 on second channel; clear "stable" flag. (read) | - | needed | betta-core | read |
| 72 | FUN_0030f598 | 31 | "transitioning to mount" enter: breadcrumb "...pushing black without spinner"; turn the loading-spinner/black layer request on (1) and second compositor channel to 1. (read) | - | needed | betta-core | read |
| 73 | FUN_0030f6c4 | 36 | "mounted" update: time-in-state; black-push off (0); if mount sensor missing or reports off, fire `unmountEvent`. (read) | `unmountEvent` | needed | betta-core | read |
| 74 | FUN_0030f764 | 29 | "stable" enter: breadcrumb "Headset Stable - stop pushing black"; set stable flag. (read) | - | needed | betta-core | read |
| 75 | FUN_0030fde0 | 35 | "relocalizing" enter: breadcrumb "Headset Relocalizing - pushing black with spinner"; if not yet stable, turn black layer on; if already stable, ask the renderer's sub-object to show the spinner instead. (read) | - | needed (relocalization screen) | betta-core | read |
| 76 | FUN_00312cf4 | 62 | Controller type from tracked device model id: no device source -> 14 (unknown); scan devices; model id 4000-4999 -> 2, 6000-6999 -> 4, 7000-7999 -> 8; first match wins; none -> log "Unrecognized controller modelId" and 14. (read; which product each range is: inferred, 4000s likely the Quest 1 Touch) | ranges 4000-4999=2, 6000-6999=4, 7000-7999=8, else 14 | needed (Q1 controller type for drawing/prompts) | betta-core | read |
| 77 | FUN_00314760 | 10 | Head pose getter: read pose at the stored prediction time. (read) | - | needed | monado-quest1 | read |
| 78 | FUN_00314768 | 53 | Guardian head position: if a transform hierarchy is active, take node `root/headset`; else take the tracked head pose at the stored prediction time and add a fixed position offset vector held in the input object (orientation unchanged). (read; offset's value set elsewhere, inferred head-centre offset) | node path `root/headset` | needed (point used for distance-to-boundary) | monado-quest1 | read |
| 79 | FUN_00314890 | 33 | Same as row 78 without the hierarchy branch (always pose + offset). (read) | - | needed | monado-quest1 | read |
| 80 | FUN_003149b8 | 10 | Starts input replay (row 86). (read) | - | not on Q1 (debug) | n/a | read |
| 81 | FUN_00314be8 | 21 | libc++ std::function target() type check (input debug command). (read) | - | glue | n/a | read |
| 82 | FUN_00314e18 | 21 | libc++ std::function target() check (transform lambda 0). (read) | - | glue | n/a | read |
| 83 | FUN_00314f5c | 21 | Same (lambda 1). (read) | - | glue | n/a | read |
| 84 | FUN_003150a0 | 21 | Same (lambda 2). (read) | - | glue | n/a | read |
| 85 | FUN_0031540c | 112 | Input record/replay tick: when recording and a pose is valid, publish it on debug channel `inputRecord`; append a sample (and log "RecordSample x,y,z") only if more than 1.0 s since the last sample; when replaying, interpolate the recorded track at now and publish on `inputReplay`. (read) | sample interval > 1.0 s; channels `inputRecord`,`inputReplay` | not on Q1 (debug) | n/a | read |
| 86 | FUN_00315898 | 20 | Start playback: warn "No Input Replay Data" if empty; reset playback clock to now. (read) | - | not on Q1 | n/a | read |
| 87 | FUN_00326a74 | 61 | Lifecycle manager init: caches 7 service handles from the system, registers a debug command group "GuardianLifecycleMgr". (read) | - | glue | betta-core | read |
| 88 | FUN_00326d48 | 26 | Lifecycle start: start sub-services, mark "Wait For Frame And Allow SDK Processing", wait for first frame, remember whether the system starts suspended, set phase 1, stamp breadcrumb time. (read) | phase 1 | needed (service lifecycle) | betta-core | read |
| 89 | FUN_00326f54 | 41 | Per-tick while system lifecycle = running (0): mark "Guardian Running"; if the frame is due, run the Guardian update with the predicted display time; phase 3; next-wake output = -1.0 (no timed wake). (read) | phase 3; next wake -1.0 | needed | betta-core | read |
| 90 | FUN_003270fc | 66 | Transition suspended->running (only if current=0 and previous=3): log "Starting running state", phase 6, resume renderer and services. (read) | lifecycle 0=running, 3=suspended; phase 6 | needed | betta-core | read |
| 91 | FUN_00327270 | 79 | Transition running->suspended (only if current=3 and previous=0): log "Starting suspension", mark "Guardian Running to Suspended", phase 5, pause renderer and services. (read) | phase 5 | needed | betta-core | read |
| 92 | FUN_00327448 | 17 | While suspended (3): mark "Guardian Suspended", phase 4. (read) | phase 4 | needed | betta-core | read |
| 93 | FUN_00328914 | 21 | libc++ std::function target() type check (lifecycle debug command). (read) | - | glue | n/a | read |
| 94 | FUN_0032b5a8 | 57 | Map data reset ("ResetGuardian"): log (verbosity >= 3) the current map id; if a current map exists, clear its stored data. (read) | - | needed (reset boundary) | betta-core | read |
| 95 | FUN_0032be0c | 262 | Mark the active boundary valid ("SetActiveGuardianValid"). If no active boundary: log "active guardian is null", return false. If the active boundary is flagged as needing a stage and its stage state is 1 (invalid): log "Stage is invalid", return false. Otherwise: take the tracking-origin-relative pose of the boundary, extract yaw, compute q = round(yaw / U) mod 4 using (int)(yaw/U + 4.5) & 3, rotate the stored play-area pose by q*U, and when q is odd swap the play area's two extents (width<->depth). If feature flag 14 is on, persist the boundary. Log "Setting guardian[id] valid" with keys `spatial_anchor_key` / `roomscale_key`, set its valid byte, notify the anchor store with the boundary's 128-bit uuid, publish the update; return true. (read; U is a .rodata double, inferred pi/2 = a quarter turn) | quarter-turn snap: index = (int)(yaw/U + 4.5) & 3; odd index swaps extents; flag id 14; stage state 1 = invalid; keys `spatial_anchor_key`,`roomscale_key` | needed (play-area rectangle orientation; anchors part not on Q1) | betta-core | read |
| 96 | FUN_0032f144 | 91 | Publishes the active boundary's play area on debug channel `playArea`: if there is an active boundary, it has a play area and debug output is enabled, send its pose + shape; otherwise send an empty `playArea` message. (read) | channel `playArea` | nice | betta-core | read |
| 97 | FUN_00331380 | 316 | Add a surface (polygon of 3D points) to the map: logs the points as "[x y z] ..." (verbosity >= 3); builds a surface record {type (param), points, a flag, a name string, another flag, optional parent id if non-zero, a float}; asks the map store to add it; returns the new surface id or -1 on failure ("Failed to add surface"). (read; field meanings partly inferred) | failure id -1 | needed (boundary/surface storage) | betta-core | read |
| 98 | FUN_00332758 | 54 | On active-boundary anchor change: write a debug key "spatial anchor/active guardian anchor" = anchor uuid string, and tell the anchor service which anchor is active. (read) | key "spatial anchor/active guardian anchor" | not on Q1 (spatial anchors) | n/a | read |
| 99 | FUN_003336b4 | 22 | Small adapter: compute a value from param and store it in the out pointer. (read) | - | glue | n/a | read |
| 100 | FUN_00333930 | 21 | libc++ std::function target() check (map data debug command). (read) | - | glue | n/a | read |
| 101 | FUN_00333f1c | 21 | libc++ std::function target() check (anchor pipeline lambda). (read) | - | glue | n/a | read |
| 102 | FUN_003352f0 | 138 | Map manager init: caches 3 service handles, creates a tracking-map client and a map-event listener, registers debug group "GuardianMapMgr". (read) | - | glue | betta-core | read |
| 103 | FUN_00335890 | 98 | Relocalization watcher: query the tracking map state (array of map records, ids -1 by default); take its "is relocalizing" byte (0 if query fails); when it changes from the last value, breadcrumb "isRelocalizing changed [a->b]" and log a dumpsys event; store it. (read) | - | needed (relocalizing drives black/spinner, rows 70-75) | monado-quest1 | read |
| 104 | FUN_00336bf8 | 21 | libc++ std::function target() check (map manager debug command). (read) | - | glue | n/a | read |
| 105 | FUN_00337124 | 67 | Memory pressure override (debug): log, set override level; if "previous level" is unset (-1) make it 0; set last-change time to -300.0 so the next process step acts at once. (read) | sentinel time -300.0 | not on Q1 (needed only if we copy memory handling) | n/a | read |
| 106 | FUN_003373a4 | 114 | Memory pressure step: if enabled, read level; on change: level 3 = Critical -> log, set frame-state "low memory" flag = 1 and stamp time; level 0/1 (None/Some) -> log, clear the flag; level 2 ignored. (read; effect of flag on rendering not in slice) | levels 0 None,1 Some,2 (ignored),3 Critical | nice | betta-core | read |
| 107 | FUN_0033854c | 74 | Surface drawing render step: if there are drawn points, push them to the line renderer with the surface's colour/width. If the surface type's attribute "kind" is 1 (vertical/wall-like, inferred): place the cursor at the last point with the stored three params, and draw a marker at every point with size 20x20 and a fixed scale constant; kind 0 (floor-like, inferred): cursor at last point with (0, 1.0, 0) and run the finish step. (read) | marker size 20x20 (units px/mm unknown); kinds 0/1 | needed (boundary drawing visuals) | betta-xr-home | read |
| 108 | FUN_003387a8 | 121 | Surface drawing input step: copy current cursor/ray state out; if trigger not held: when it was held last frame (release) mute draw sound (request 2), check whether the drawn shape is complete for its surface type -> result 1 (and finalize) if the type allows auto-close, else 2; if not complete, call the "cancel stroke" handler. If trigger held and was not held: start a stroke (draw sound asset referenced, start handler). Then advance the stroke with the new pointer sample; if not held and no hit, keep the previous cursor. (read; result codes 1 = finished, 2 = finished needing confirm, inferred) | result codes 1,2; audio request 2 | needed (boundary painting) | betta-core | read |
| 109 | FUN_003389a4 | 121 | Floor height step: once at least T seconds (rodata constant) have passed since the step started, read both controllers' tracking state and the head pose, estimate the floor height from them, and lower the stored floor height to it: floor = min(stored, estimate) (applied to two stored points' y). Before T, run the "waiting" handler. (read; T not in decomp) | floor = min(old, new); wait T (rodata) | needed (floor level during setup) | betta-core | read |
| 110 | FUN_00338dd8 | 337 | MR object (box/volume) placement step, driven by points placed so far (0..4). Ray from controller (direction normalized). On a click (button bytes) when not blocked: with 4 points and the computed size > a rodata threshold -> play completion sound at volume 2.0, finalize the object, return 2. With 1 point and the floor hit succeeds, or 2 points with height (p1.y - p0.y) > rodata threshold, or 3 points with p2-p1 distance > the surface type's minimum edge -> play placement sound (volume 2.0), add the next point, haptic/feedback 1. Otherwise if the cancel buttons are down send feedback 0. Per frame: n=1: raycast; on a hit of a type-2 (horizontal, inferred) surface whose normal's y component |ny| < 0.5 (i.e. not a floor), snap the point's height to that surface; else use the floor hit or a default point. n=2: project the ray to a vertical line through p0 to set height, cap by ceiling; if height > threshold feedback 1. n=3/n=4: intersect the ray with the plane at the current height to place the next corner (keep the previous point on miss); n=4 updates size. Undo button removes the last point; at 0 points returns 1 (exit). (read; thresholds DAT_00233520, DAT_00233634 are .rodata, not in decomp) | sound volume 2.0; |normal.y| < 0.5 test; return 0/1/2 | not on Q1 (MR furniture volumes are Quest 2+ / v50 MR; Q1 has no scene) | n/a | read |
| 111 | FUN_00339550 | 64 | Start editing an existing surface: reset, copy its points, store its id and surface type; if the type's attribute "shape" is 4 (inferred: a box/volume), set edit mode 2 and rebuild the points from the stored volume at the current floor height; then take the type's default parameter and start the stroke handler. (read) | shape kind 4 -> edit mode 2 | not on Q1 (MR objects) | n/a | read |
| 112 | FUN_00339c28 | 56 | Two-point editing helper: while fewer than 4 points, update the in-progress shape from the pointer; when the placed count reaches the target, close the polygon into its final form using both controller rays. (read; geometry helpers not in slice) | target 4 points | not on Q1 (MR objects) | n/a | read |
| 113 | FUN_00339d54 | 65 | Surface edit with two hands (inferred from two cursor sets): if only the second hand is active set its blend output to 0.8; if only the first, set the first output to 0.8 and move the shape with that hand; if both are active, scale/rotate the shape from both hands' poses and finish with a rodata constant. (read) | blend 0.8 | not on Q1 (MR objects) | n/a | read |
| 114 | FUN_00339eec | 234 | Two-click flat MR object placement (n=1 then n=2), similar to row 110: n=1 click with a ray hit adds the first point, plays placement sound (vol 2.0); n=2 click when the shape is complete plays completion sound (vol 2.0), finalizes, returns 2; cancel buttons give feedback 0. Per frame: n=1 follow the ray hit (or default point on miss); n=2 the second point follows the ray only while it hits the same surface id as the first; validity rechecked and feedback 1 when valid. Undo button cancels and returns 1. (read) | volume 2.0; return 0/1/2 | not on Q1 (MR objects) | n/a | read |
| 115 | FUN_0033a474 | 23 | Set current surface type and cache its default parameter from the type attribute table. (read) | - | nice | betta-core | read |
| 116 | FUN_0033a5a4 | 33 | Dispatch by surface type kind: kind 1 -> "vertical" start handler, kind 0 -> "floor" start handler, others nothing. (read; kind names inferred) | kinds 0,1 | nice | betta-core | read |
| 117 | FUN_0033af74 | 16 | Lazily creates the config-param name table singleton (144 B). Its constructor (FUN_0033afc4, outside the slice, read for this row) fills the id->name map below. (read) | **config param ids**: 1 `CONFIG_PARM_HMD_TRIGGER_DIST`, 2 `CONFIG_PARM_HAND_TRIGGER_DIST`, 6 `CONFIG_PARM_HDM_VELOCITY_TRIGGER`, 7 `CONFIG_PARM_HAND_VELOCITY_TRIGGER`, 8 `CONFIG_PARM_SETTINGS_CONFIG`, 10 `CONFIG_PARM_3DOF_MODE`, 13 `CONFIG_SIMPLE_SETTING`, 16 `CONFIG_PARM_GLANCEABLE_BOUNDARIES`, 17 `CONFIG_PARM_CUSTOMIZE_BOUNDARY_COLOR`, 19 `CONFIG_PARM_INTRUSION_DETECTION`, 20 `CONFIG_PARM_REALITY_TUNER_VALUE`, 23 `CONFIG_PARM_ACTIVE_BOUND_TYPE`, 26 `CONFIG_PARM_BLOCK_DESK_CREATION`, 29 `CONFIG_SHOW_DEBUG_UI_TOGGLE` (14 entries) | needed (interop: param ids the settings app / system sends) | betta-core | read |
| 118 | FUN_0033b9bc | 256 | **Set config param (id, float v)**. If Guardian is disabled: log "discarded", return -1. Else log name+value and apply: id 1 HMD trigger distance = min(A + B*v, 1.0); id 2 hand trigger distance = min(A + B*v, 1.0) (A, B rodata); id 6 HMD velocity trigger = min(v + C, D) (rodata); id 7 hand velocity trigger = min(v, 1.0); id 8 settings preset: store v; if the active preset's mode field is 0 copy the preset block (65 B) into live params and reapply, else restore the four saved trigger values (HMD dist, hand dist, HMD vel, hand vel); id 10 3DOF mode: tell the system 3DOF is on when v != 0, remember "v == 2.0" as a second flag; id 13 simple setting = min(v, 1.0) then reapply preset; id 16 glanceable boundaries on = (v != 0), turning on starts them; id 17 boundary colour: store v, set colour index (int)v, refresh, then force-show the boundary for 1.0 s; id 19 intrusion detection on = (v != 0); id 20 reality tuner value = (int)v. Every applied change marks params dirty (two flags). Ids 3-5, 9, 11, 12, 14, 15, 18, 21+ (incl. 23, 26, 29) are not applied and return -1. After any id, push 5 preset values (colour/visibility params) to the renderer. Returns 0 on success. (read) | clamps: dist <= 1.0, hand vel <= 1.0, simple <= 1.0; 3DOF flag v==2.0; colour change => force show 1.0 s; return 0 / -1 | needed (trigger distance + velocity rules, colour, 3DOF) | betta-core | read |
| 119 | FUN_0033f580 | 83 | Passthrough-on-demand trigger: active = feature enabled AND condition query true AND input value > rodata threshold (value meaning not determined: inferred tap interval or proximity). Set render flag bit 0x8000 to active. On the rising edge (once per activation): send intent action `com.oculus.vrshell.intent.action.GUARDIAN` with data URI `systemux://guardian/update_state` (empty extras), and post system notification id `notif_ptondemand` with duration -1 (until dismissed). Clears "notified" when inactive. (read) | flag 0x8000; intent action, URI and notification id above | nice (Q1 has B&W passthrough; v50 PT on demand existed on Q1? not verified) | betta-core | read |
| 120 | FUN_003415f4 | 85 | Preference store listener init: keep the preferences manager; if missing log "Failed to initialize PreferencesManager"; else subscribe to every preference key in its list, then do an initial read of all values. (read; key list set elsewhere) | - | needed (settings -> Guardian) | betta-core | read |
| 121 | FUN_00341b6c | 22 | Preference read bool by key; on error log "Failed to get boolean value for key" and leave output unchanged. (read) | - | glue (pattern: keep previous value on read failure) | betta-core | read |
| 122 | FUN_00341bd0 | 23 | Preference read double by key (same failure rule). (read) | - | glue | betta-core | read |
| 123 | FUN_00341c30 | 22 | Preference read int by key (same). (read) | - | glue | betta-core | read |
| 124 | FUN_00341c94 | 21 | Preference read float by key (same). (read) | - | glue | betta-core | read |
| 125 | FUN_00341cf8 | 10 | Thunk (this-8) to the listener's change handler. (read) | - | glue | n/a | read |
| 126 | FUN_00341d00 | 26 | Preference write bool by key; logs on failure. (read) | - | glue | betta-core | read |
| 127 | FUN_00341d78 | 20 | Preference write float by key; logs on failure. (read) | - | glue | betta-core | read |
| 128 | FUN_00341de4 | 32 | Preference write string by key; logs on failure (message says "float", a copy-paste in the log text). (read) | - | glue | betta-core | read |
| 129 | FUN_00341f7c | 10 | Thunk (this-8) to the listener's teardown. (read) | - | glue | n/a | read |
| 130 | FUN_00341f84 | 11 | Log "Connection to PreferenceStore LOST". (read) | - | glue | n/a | read |
| 131 | FUN_00341f9c | 11 | Log "Connection to PreferenceStore RE-ESTABLISHED". (read) | - | glue | n/a | read |
| 132 | FUN_0034208c | 10 | Write preference `intrusion_detection_enabled` (bool). (read) | key `intrusion_detection_enabled` | not on Q1 (intrusion detection uses cameras for people/objects; Q1 lacks the feature, inferred) | n/a | read |
| 133 | FUN_003420dc | 10 | Write preference `world_from_imu_y_offset` (float). (read) | key `world_from_imu_y_offset` | needed (floor/height offset persisted, inferred) | betta-core | read |
| 134 | FUN_003420e8 | 11 | Write preference `guardian_paused` (bool). (read) | key `guardian_paused` | needed (Guardian pause/disable state) | betta-core | read |
| 135 | FUN_00342118 | 11 | Write preference `intrusion_detection_has_seen_nux` (bool) and cache it. (read) | key `intrusion_detection_has_seen_nux` | not on Q1 | n/a | read |
| 136 | FUN_0034215c | 14 | Write preference `debug_automation_guardian_status_output` (string) and cache it. (read) | key `debug_automation_guardian_status_output` | nice (test automation) | betta-core | read |
| 137 | FUN_003421a4 | 10 | Thunk (this-8) of row 132. (read) | same key | not on Q1 | n/a | read |
| 138 | FUN_003421f8 | 10 | Thunk of row 133. (read) | same | needed | betta-core | read |
| 139 | FUN_00342208 | 11 | Thunk of row 134. (read) | same | needed | betta-core | read |
| 140 | FUN_00342240 | 11 | Thunk of row 135. (read) | same | not on Q1 | n/a | read |
| 141 | FUN_00342278 | 14 | Thunk of row 136. (read) | same | nice | betta-core | read |
| 142 | FUN_00345298 | 33 | Under the renderer mutex, if the "boundary dirty" flag is set and the output channel exists: send the current boundary (N points, 12 B each, plus a second N*12 B array, inferred floor/ceiling or normals) with timestamp now and a bool, then clear the dirty flag. (read) | point size 12 B | needed (publish boundary to compositor/runtime) | monado-quest1 | read |
| 143 | FUN_003463d4 | 22 | For each eye render target (count 1 or 2), (re)create it at the stored size with the multiview flag. (read) | - | glue | betta-xr-home | read |
| 144 | FUN_003464ec | 56 | Renderer GL init: if a multiview path exists use 1 render target, else 2 (one per eye); create a 256-byte dynamic uniform buffer; line width 4.0; build a unit debug mesh (size 1.0, centre (0.5,0.5,0.5), white); make a 32x32 texture; init the boundary renderer and two line renderers; reserve the output channel with limits 120000 and 40000 (inferred vertex/index or byte budgets); build the debug-line program. (read) | line width 4.0; UBO 256 B; tex 32x32; limits 120000 / 40000 | nice (render setup; numbers are budgets) | betta-xr-home | read |
| 145 | FUN_0034667c | 38 | Renderer GL teardown: free both eye targets, boundary renderer, line renderers, debug programs, optional debug text, the 32x32 texture and the UBO; reset 2 cached floats to -1.0. (read) | - | glue | n/a | read |
| 146 | FUN_003495d0 | 304 | Boundary renderer constructor: stores the system services; two eye render targets default to mode 2; colour/scale fields default 1.0; several cached values -1.0 and ids -1; bounds start empty (min = +max float, max = -max float); a per-frame state block (~50 KB) is zeroed and pushed; if feature flag 29 is on and flag 28 is off, it does an early GL/surface init. (read) | flags 28, 29; defaults 1.0 / -1.0 / -1 | glue (defaults worth mirroring) | betta-xr-home | read |

## Open questions

- These .rodata constants are not visible in the decompile and need the binary:
  - A, B (trigger distance = A + B*v), C, D (HMD velocity) in row 118.
  - The quarter-turn unit U in row 95 (pi/2 inferred).
  - The floor-wait time T in row 109.
  - The MR thresholds in rows 110 and 113.
  - The force-show param-3 constant in rows 15-16.
  - The proximity frame divisor N in row 31.
  - The passthrough-on-demand threshold in row 119.
- Which outline event kinds 6 and 7 carry (row 51) is inferred.
- The controller model-id range for the Quest 1 Touch (row 76) is inferred to be 4000-4999. Not checked on a headset.
- The units of the 20x20 marker size (row 107) and of the 120000/40000 budgets (row 144) are unknown.
- The second name in the screen-capture watch list (row 44) is a .rodata pointer and was not resolved.
- Row 48: the reflection event decode always returns false in this build. Is the ForceShowGuardian event path dead, or does it decode elsewhere?
- Passthrough on demand (row 119): whether v50 on Quest 1 enables it was not determined.
