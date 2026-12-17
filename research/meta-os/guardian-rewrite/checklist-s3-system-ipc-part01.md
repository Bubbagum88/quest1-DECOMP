# Checklist: s3-system-ipc-part01

Source: firmware v50 `user-49845030443200410`, Guardian.apk 50.0.0.198.257 (code 455911167), `libguardian.so` arm64 (Ghidra 12.1.2 dumps in `meta-apps/com.oculus.guardian/native/guardian/`). Native only; Java, VrShell and headset captures not read in this slice.
Files read: 97 / 97 (one function per file; 97 rows). Line total: 6493.
Extends checklist-s3-system-ipc-part00 (rows there are referenced as P0#n).

Summary of rules and open questions: at the end of this file (written last).

## Table

| # | function (file name or address) | lines | what it does, in our words | values / constants / thresholds found | Q1 Lineage relevance | target | status |
|---|---|---|---|---|---|---|---|
| 1 | FUN_003e9054 | 35 | Lazily builds (once) the reflected type descriptor for the published value "GuardianDialogInfo" with its member list from #2 (read). | type name `GuardianDialogInfo`, 0x10 bytes | glue (IPC reflection) | n/a | read |
| 2 | FUN_003e9144 | 113 | Member list of the published dialog-info value (read): DialogType (int), then booleans IsDialogValid, IsEnteringGuardianDialog, IsExitingGuardianDialog, IsEnteringGuardianSetup, IsErrorDialog, IsSetupDialog, ShouldHideControllerRayForMRSurfaceFlow, ShouldPlaySetupAudio, CanPlaySetupAudio, IsGlanceableDialog. | 11 fields, offsets 0,4..13 (one byte each after the int) | needed (what the shell reads about the current Guardian dialog) | betta-core (dialog-info record) | read |
| 3 | FUN_003e9604 Guardian IPC server start | 1304 | Starts the Guardian IPC server (read): (1) client allowlist: `com.oculus.guardian`, `com.oculus.systemdriver`, `com.oculus.vrshell`, `com.oculus.shellenv`, `com.oculus.finalvr`, `com.oculus.systemux`, `com.oculus.firsttimenux`, `com.oculus.guidebook`, `com.Oculus.Hands24`, `com.Oculus.Hands24.MR`, `com.Oculus.Hands24.research`, `com.oculus.marc`, plus every package in a Workroom package set; (2) binds 31 RPC handlers (the names in #9) to their slots; (3) opens the server named `guardianserver`; (4) registers ~28 published state values in order (SystemState, IsGuardianVisible, ReturnPackageInfo, CurrentPackageInfo, CurrentGuardianSystemAndMapState, MapHasGuardian, PointerPose, IsTrackingLost, GuardianParams, RemoteInfo, GuardianDistance, PaintOrigin, ErrorStatus, TriggerResults, GuardianAudio, 3 pending audio definitions, PassthroughFlags, GuardianDialog, PendingGuardianDialogDefinition, DialogInfo, SurfaceInfo (fixed size 0x2a50), CurrentPackageModeSet, CurrentPackageVrAppSupport); any failure tears the server down and returns false; success finalises server state. | server name `guardianserver`; 12 package names; SurfaceInfo size 0x2a50 | nice (who may call: we gate the playspace socket by uid/package instead) | monado-quest1 (client gate) / betta-core (published-state list) | read |
| 4 | FUN_003ebd10 | 97 | Registers one published value with history (read): serialises the default value; slot size = payload + 6 (u16 version + u32 type hash header, see P0#47); logs "RegisterServer: FillWriterWithValue FAILED" or "ipc_RegisterServerState FAILED" on error; allocates a staging buffer of the slot size. | header 6 bytes | glue | n/a | read |
| 5 | FUN_003ec1f0 | 96 | Same register template as #4 for another value type (read). | — | glue | n/a | read |
| 6 | FUN_003ec390 | 96 | Same register template (read). | — | glue | n/a | read |
| 7 | FUN_003ec870 | 101 | Same register template (read). | — | glue | n/a | read |
| 8 | FUN_003ecef0 | 91 | Same register template (read; used for DialogInfo). | — | glue | n/a | read |
| 9 | FUN_003ed230 Guardian IPC server ctor | 360 | Builds the server object (read). Declares RPC names and published-value names (listed in col. 5) with zeroed defaults; float fields default 1.0; GuardianDialog and DialogInfo ids default -1 (high word 0xffffffff); SurfaceInfo's id string defaults "-1" with a valid flag 1; CurrentPackageVrAppSupport id -1. Two broadcast events: `BroadcastInitGuardianServiceEvent`, `SceneCaptureCompleteEvent`. | RPCs: GuardianSetConfigParam, GuardianSetConfigParamNoWait, StartGuardianSetupNoWait, SetGuardianMode, ClearGuardianDataNoWait, ClearSurfaceDataNoWait, ClearReturnPackageNoWait, SetActiveHandNoWait, SetGuardianLaserPoseOffsetNoWait, SetGuardianHitDialogNoWait, ForwardDialogResultNoWait, SetPassthroughFlagNoWait, ClearPassthroughFlagNoWait, ReportServiceCrashNoWait, OnShellVrModeChangeNoWait, GetGuardianSurfaceData, SetGuardianSurfaceCreationStep, AddGuardianSurface, RemoveGuardianSurface, RequestSceneCaptureFlow, RequestAddSceneDataViaJson, RequestSceneRealignmentFlow, SetGuardianSurfaceCreationStepNoWait, GetIsGuardianDisabled, SetIsGuardianDisabled, CheckSupportedVrFeatures, DisableGuardian, ForceGuardianPassthrough, ForceGuardianSetup, ForceGuardianVisible, RequestPassthroughOnDemand. "NoWait" = one-way (inferred from name + P0#1). | needed (this is the command surface other apps use; Q1-relevant subset: config param, start setup, set mode, clear data, laser offset, dialog result, passthrough flags, disable/get-disabled, force passthrough/setup/visible) | monado-quest1 (playspace-cmd words) + betta-core | read |
| 10 | FUN_003f0ab8 | 51 | On a client connect: log "GuardianSDKServer Client Connected <pid>, <name>, <pkg>" and immediately push the current value of one shared published object to that client (read). | — | nice (new client gets current state at once) | monado-quest1 (send state on connect) | read |
| 11 | FUN_003f0bf8 | 22 | On disconnect: log only (read). | — | glue | n/a | read |
| 12 | FUN_003f1268 RPC server dispatch (one type) | 130 | Server side of one RPC (read): if the handler slot is empty, or protocol 1 and the request's leading u32 does not equal the expected call id, reply with an empty/fail response (unless one-way). Otherwise deserialise, optionally time it (tracing modes), call the bound handler (three handler signatures tried in order), and send the response unless one-way. | protocol 1 call-id check | glue | n/a | read |
| 13 | FUN_003f1e20 | 111 | Same dispatch template for another RPC type (read). | — | glue | n/a | read |
| 14 | FUN_003f5bec RPC response writer | 178 | Writes an RPC response (read): u16 protocol, u32 call id, the typed body; when tracing is on, appends 4 timestamps (and 3 CPU durations for tracing modes 2/3, a context id for mode 3); then attaches fds, surfaces and binders (as client or server; a missing one is written as 0/-1) and hands the bytes to the transport callback. | tracing modes 0..3 | glue | n/a | read |
| 15 | FUN_003f6d18 | 147 | Server dispatch template (as #12) for an RPC whose request carries strings and an id string defaulting "-1" (inferred: AddGuardianSurface) (read). | default id "-1" | glue | n/a | read |
| 16 | FUN_003fac68 | 113 | Server dispatch template (as #12) for an RPC with a small bool/int request (read). | — | glue | n/a | read |
| 17 | FUN_003fb3e0 post client event | 79 | Posts one event to a client (read): header u16 = 1, u32 value id, u32 type hash, typed body; sent public or private (one client); logs "ipc_PostClientEvent FAILED: <name>" on failure. | header version 1 | glue | monado-quest1 (push state to client) | read |
| 18 | FUN_003fd7d8 GuardianSetConfigParam | 39 | RPC handler (read): under the service lock and the system lock, log the param id; call the config object's setter with (value, id) and return its int result to the caller. Request = {u32 param id, u32/float value} (field order read; value type inferred). | — | needed (generic "set config param by id" knob; ids live elsewhere) | monado-quest1 (playspace-cmd `config <id> <value>`) | read |
| 19 | FUN_003fd8f4 | 23 | std::function type check for handler lambda $_0 (read). | — | glue | n/a | read |
| 20 | FUN_003fd984 GuardianSetConfigParamNoWait | 37 | Same as #18 but one-way: result discarded (read). | — | needed | monado-quest1 | read |
| 21 | FUN_003fda98 | 21 | Type check for lambda $_1 (read). | — | glue | n/a | read |
| 22 | FUN_003fdb28 StartGuardianSetupNoWait | 34 | RPC handler (read): under both locks, passes the request's u32 to the setup machine's "start setup" entry (argument meaning inferred: setup kind / mode). | — | needed (shell/apps start setup) | betta-core (GuardianSetup.start(kind)) | read |
| 23 | FUN_003fdc24 | 21 | Type check for lambda $_2 (read). | — | glue | n/a | read |
| 24 | FUN_003fdcb4 SetGuardianMode | 37 | RPC handler (read): under both locks, calls the system's set-mode with the request's u32 and returns its u32 result. Mode values not in this slice (inferred: roomscale/stationary). | — | needed | betta-core + monado-quest1 (`mode` cmd) | read |
| 25 | FUN_003fddbc | 21 | Type check for lambda $_3 (read). | — | glue | n/a | read |
| 26 | FUN_003fde4c ClearGuardianDataNoWait | 35 | RPC handler (read): under both locks, tells the setup machine to clear boundary data, then tells the surface manager to clear (two calls). | — | needed (Settings "clear Guardian history") | betta-core + monado-quest1 (`clear` cmd deletes stored boundaries) | read |
| 27 | FUN_003fdf54 | 23 | Type check for lambda $_4 (read). | — | glue | n/a | read |
| 28 | FUN_003fdfe4 ClearSurfaceDataNoWait | 40 | RPC handler (read): clears surface data for the current map id, then resets the surface manager. | — | not on Q1 (surfaces/desks) | n/a | read |
| 29 | FUN_003fe11c | 21 | Type check for lambda $_5 (read). | — | glue | n/a | read |
| 30 | FUN_003fe1ac ClearReturnPackageNoWait | 34 | RPC handler (read): clears the stored "return package" (the app to return to after setup; inferred from the published ReturnPackageInfo). | — | nice | betta-core | read |
| 31 | FUN_003fe2a4 | 22 | Type check for lambda $_6 (read). | — | glue | n/a | read |
| 32 | FUN_003fe334 SetActiveHandNoWait | 26 | RPC handler (read): under the service lock only, passes the u32 hand id to the input/pointer object. | — | needed (setup pointer hand) | betta-core | read |
| 33 | FUN_003fe3f0 | 25 | Type check for lambda $_7 (read). | — | glue | n/a | read |
| 34 | FUN_003fe480 SetGuardianLaserPoseOffsetNoWait | 24 | RPC handler (read): passes the pose-offset struct to the pointer object (no logging). | — | needed (setup laser origin offset) | betta-core | read |
| 35 | FUN_003fe520 | 21 | Type check for lambda $_8 (read). | — | glue | n/a | read |
| 36 | FUN_003fe5b0 SetGuardianHitDialogNoWait | 28 | RPC handler (read): passes one byte (bool: the pointer is over a dialog) to the pointer object; logged as "SetGuardianHitDialog2 %i". | bool | needed (hide boundary pointer while on a dialog, inferred) | betta-core | read |
| 37 | FUN_003fe670 | 22 | Type check for lambda $_9 (read). | — | glue | n/a | read |
| 38 | FUN_003fe700 ForwardDialogResultNoWait | 33 | RPC handler (read): hands (action string, list1, list2) to the dialog manager's result store (consumed by P0#10). | request = 3 strings/lists at 0x0/0x18/0x30 | needed (shell dialog buttons reach Guardian this way) | betta-core (GuardianSetup.handleResult) | read |
| 39 | FUN_003fe7c4 | 21 | Type check for lambda $_10 (read). | — | glue | n/a | read |
| 40 | FUN_003fe854 SetPassthroughFlagNoWait | 34 | RPC handler (read): under both locks, set passthrough-reason bit(s) given by the u32 on the passthrough manager. | — | needed (apps/shell request passthrough) | monado-quest1 / betta-core | read |
| 41 | FUN_003fe950 | 21 | Type check for lambda $_11 (read). | — | glue | n/a | read |
| 42 | FUN_003fe9e0 ClearPassthroughFlagNoWait | 35 | RPC handler (read): clears the given passthrough-reason bit(s). Paired with #40. | — | needed | monado-quest1 / betta-core | read |
| 43 | FUN_003feadc | 23 | Type check for lambda $_12 (read). | — | glue | n/a | read |
| 44 | FUN_003feb6c ReportServiceCrashNoWait | 60 | RPC handler (read): copies three strings and passes them to the system's crash-report entry (inferred: service name, reason, detail). | 3 strings | nice | betta-core (log only) | read |
| 45 | FUN_003fed48 | 21 | Type check for lambda $_13 (read). | — | glue | n/a | read |
| 46 | FUN_003fedd8 OnShellVrModeChangeNoWait | 36 | RPC handler (read): passes (enterVrMode bool, isShell bool) to the system. | 2 bools | needed (Guardian follows whether VR mode is on and whether the shell is the VR app) | betta-core | read |
| 47 | FUN_003feee4 | 21 | Type check for lambda $_14 (read). | — | glue | n/a | read |
| 48 | FUN_003fef74 ForceGuardianVisible | 34 | RPC handler (read): request {bool visible, double/float value (logged as %f), byte}; replies success=1 at once, then passes (value, visible, byte) to the system (inferred: force-visible for a duration/alpha, with a reason). | — | needed (apps/shell can force the boundary visible) | betta-core + monado-quest1 (`visible` cmd) | read |
| 49 | FUN_003ff09c | 21 | Type check for lambda $_15 (read). | — | glue | n/a | read |
| 50 | FUN_003ff12c ForceGuardianSetup | 32 | RPC handler (read): ignores the request body, replies success=1, then calls the system's request-setup entry with the constant 2. In the setupMode table 0 = roomscale, 1 = stationary, 3 = floor-only, 4 = adjust (P0#81), so 2 is the remaining value used by a forced setup (meaning of 2 inferred: "forced / full new setup"). | setup request value 2 | needed (priority: setupMode 2) | betta-core (GuardianSetup forced) | read |
| 51 | FUN_003ff234 | 21 | Type check for lambda $_16 (read). | — | glue | n/a | read |
| 52 | FUN_003ff2c4 RequestPassthroughOnDemand | 32 | RPC handler (read): passes the u32 request to the system's passthrough-on-demand entry, replies 1 (drives PT_ONDEMAND, P0#5). | — | nice (Q1 has B/W passthrough) | betta-core | read |
| 53 | FUN_003ff3cc | 21 | Type check for lambda $_17 (read). | — | glue | n/a | read |
| 54 | FUN_003ff45c CheckSupportedVrFeatures | 33 | RPC handler (read): returns the system's supported-features u32 bitmask. Bits not in this slice. | u32 mask | nice | betta-core | read |
| 55 | FUN_003ff55c | 21 | Type check for lambda $_18 (read). | — | glue | n/a | read |
| 56 | FUN_003ff5ec GetGuardianSurfaceData | 107 | RPC handler (read): copies the system's current surface-data record (strings, pose floats, flags) into the reply. | — | not on Q1 | n/a | read |
| 57 | FUN_003ff7d0 | 21 | Type check for lambda $_19 (read). | — | glue | n/a | read |
| 58 | FUN_003ff860 SetGuardianSurfaceCreationStep | 55 | RPC handler (read): replies 1, then passes (step u32, [u32 arg]) to the surface manager. | — | not on Q1 | n/a | read |
| 59 | FUN_003ff9e8 | 21 | Type check for lambda $_20 (read). | — | glue | n/a | read |
| 60 | FUN_003ffa78 SetGuardianSurfaceCreationStepNoWait | 30 | One-way variant of #58 (read). | — | not on Q1 | n/a | read |
| 61 | FUN_003ffb74 | 21 | Type check for lambda $_21 (read). | — | glue | n/a | read |
| 62 | FUN_003ffc04 RequestAddSceneDataViaJson | 33 | RPC handler (read): passes a JSON string to the scene-data importer. | — | not on Q1 (scene) | n/a | read |
| 63 | FUN_003ffd00 | 22 | Type check for lambda $_22 (read). | — | glue | n/a | read |
| 64 | FUN_003ffd90 DisableGuardian | 34 | RPC handler (read): replies 1, then passes the bool to two system entries (inferred: set the disabled state, and persist/publish it). | bool | needed (Developer "disable Guardian") | betta-core + monado-quest1 (`disable 0/1`) | read |
| 65 | FUN_003ffeb8 | 21 | Type check for lambda $_23 (read). | — | glue | n/a | read |
| 66 | FUN_003fff48 ForceGuardianPassthrough | 32 | RPC handler (read): replies 1, passes bool to the system's force-passthrough entry. | bool | nice | betta-core | read |
| 67 | FUN_00400054 | 21 | Type check for lambda $_24 (read). | — | glue | n/a | read |
| 68 | FUN_004000e4 GetIsGuardianDisabled | 26 | RPC handler (read): under the service lock only, reads a bool from the settings/property object (not the system) and returns it. | bool | needed | betta-core | read |
| 69 | FUN_004001a4 | 21 | Type check for lambda $_25 (read). | — | glue | n/a | read |
| 70 | FUN_00400234 SetIsGuardianDisabled | 32 | RPC handler (read): replies 1, passes bool to a third system entry (different from #64's two). | bool | needed | betta-core | read |
| 71 | FUN_00400340 | 21 | Type check for lambda $_26 (read). | — | glue | n/a | read |
| 72 | FUN_004003d0 AddGuardianSurface | 79 | RPC handler (read): copies a surface record (2 strings, pose/size floats, 1 string, 2 flag bytes) and passes it to the surface manager; returns its u32 result (id). | — | not on Q1 | n/a | read |
| 73 | FUN_004005d8 | 21 | Type check for lambda $_27 (read). | — | glue | n/a | read |
| 74 | FUN_00400668 RemoveGuardianSurface | 33 | RPC handler (read): removes surface by u32 id; returns bool. | — | not on Q1 | n/a | read |
| 75 | FUN_00400770 | 21 | Type check for lambda $_28 (read). | — | glue | n/a | read |
| 76 | FUN_00400800 RequestSceneCaptureFlow | 41 | RPC handler (read): logs the count of requested entries; if no map is loaded returns -2, else starts the scene-capture flow with (u32, a list) and returns its result. | -2 = no map | not on Q1 | n/a | read |
| 77 | FUN_0040093c | 22 | Type check for lambda $_29 (read). | — | glue | n/a | read |
| 78 | FUN_004009cc RequestSceneRealignmentFlow | 32 | RPC handler (read): always returns -2 (not supported in this build). | -2 | not on Q1 | n/a | read |
| 79 | FUN_00400ac4 | 24 | Type check for lambda $_30 (read). | — | glue | n/a | read |
| 80 | FUN_004200e4 | 19 | make_shared of a spatial-anchor object (anchor uuid, XrSpace, boundary data) (read). | — | glue (anchor wrapper; our boundary is keyed by our own map id) | n/a | read |
| 81 | GetTypeInfo<MrIntrusionDetectionConfigV2> 00479acc | 37 | Lazily builds the reflected type for the intrusion-detection config (members in #95) (read). | 0x10 bytes | not on Q1 (intrusion detection uses passthrough cameras/scene) | n/a | read |
| 82 | JNI nativeInitVrGuardianService 003ee3b4 | 198 | Native service entry (read): resets global system state (ids -1, scales 1.0, identity quaternions 1.0), locks the service mutex, starts the IPC server (#3; on failure logs "g_guardianSDKServer.InitServer failed" and continues). Then loops: reads `persist.oculus.init_guardian_pause` (default "0"); while it equals 1, logs "Waiting for int guardian pause" and sleeps 1 ms; afterwards initialises the Guardian system with the JVM/env and the shared state. | `persist.oculus.init_guardian_pause` default "0", value 1 = hold startup; poll 1 ms | nice (debug hold; IPC server comes up before the system) | betta-core (optional debug hold) | read |
| 83 | MrServiceIPCClient::MrFreespaceSendGuardianEventTraced 0046f398 | 97 | Client stub to the MR service (read): if no connection -> "!IsClientValid", code 1. Call id = djb2(name) (seed 5381, x33) for protocol < 2, else the v2 hash (#88). Protocol = min(own, server's). Logs "CallServerRPC FAILED: <name>. Error Code: %d". | code 1 = no client | not on Q1 (freespace = Quest 2+ MR service) | n/a | read |
| 84 | MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced 0046f120 | 94 | Same stub for sending the boundary polygon/surfaces to the MR service (read). | — | not on Q1 | n/a | read |
| 85 | SerializeRPCRequest<MrFreespaceGuardianEvent> 0046fac0 | 127 | Request writer (read): u16 protocol, u32 call id; protocol < 2 -> u32 type hash; else one flag byte (bit0 one-way; tracing 0x4, modes 2/3 0xc, mode 3 also 0x10); typed body; then fds/surfaces/binders. Same template as #86/#87. | flags 0x1/0x4/0xc/0x10 | glue | n/a | read |
| 86 | SerializeRPCRequest<MrIntrusionDetectionConfigV2> 00471c0c | 125 | Same request writer template (read); aborts if type info is unknown ("CallServerRPC: Unknown request type info"). | — | glue | n/a | read |
| 87 | SerializeRPCRequest<MrGuardianBoundaryRequest_Client> 0046eeac | 122 | Same request writer template (read). | — | glue | n/a | read |
| 88 | calcRPCHash<MrFreespaceGuardianEvent,MrResult> 0046f610 | 25 | v2 call id (read): djb2(name) XOR request-type hash XOR response-type hash. | seed 0x1505, x0x21 | glue | n/a | read |
| 89 | calcRPCHash<MrIntrusionDetectionConfigV2,MrGenericIpcResponse> 004717e0 | 30 | Same v2 hash (read). | — | glue | n/a | read |
| 90 | calcRPCHash<MrGuardianBoundaryRequest_Client,MrGenericIpcResponse> 0046ea80 | 28 | Same v2 hash (read). | — | glue | n/a | read |
| 91 | SpatialAnchorPipeline onFrameDoRunningStateUpdate 00422b50 | 123 | Per frame, only when the anchor pipeline is in state 5 (running; else returns an empty result) (read): logs current and predicted display time; updates the guardian and surface stores with the frame time; picks the best stored boundary for the current place and whether an anchor search is needed (callee not in slice); if the anchor search finished this frame, hands the found anchor list to the guardian, surface and room stores, clears the "search pending" flag and records a breadcrumb; returns the best-boundary result. | pipeline state 5 = running | needed as a rule (each frame: pick the stored boundary that matches where we are); Q1 has no spatial anchors, so our match is by our own map id / relocalised origin | betta-core (PlayArea store) + monado-quest1 (map match) | read |
| 92 | SpatialAnchorPipeline overwriteGuardianForcedSetup 004254f0 | 142 | Only in state 5 (read). Look up the anchor by uuid; none -> log error "Attempted to overwrite guardian for nonexistent anchor". Else requires an active boundary and that it is the same anchor (fatal check otherwise: "should only be used for the active guardian"); then: notify the anchor (reset), replace its boundary data with the new data, and re-set it as active (so listeners see the change). | — | needed (overwrite = keep the same location slot, replace polygon) | betta-core (PlayArea overwrite active) | read |
| 93 | SpatialAnchorPipeline restoreFloorOnlyForcedSetup 00425abc | 87 | Only in state 5 (read). Tells the guardian store to restore its floor-only backup (callee not in slice); then if a "previous boundary" is kept: clear the active slot and clear the previous slot (both set empty); if none: log "Previous gaurdian is not set. Nothing to do." | — | needed (cancel of a floor-only setup: drop the temporary active one) | betta-core (GuardianSetup cancel, floor-only) | read |
| 94 | SpatialAnchorPipeline restoreGuardianForcedSetup 004258a4 | 79 | Same as #93 but calls the guardian store's full-boundary restore first (read). The pipeline-level work is identical: if a previous boundary is kept, empty both the active and previous slots; else log and do nothing. (Restoring the old data itself happens in the store, see P0#37.) | — | needed | betta-core | read |
| 95 | ripc reflect members of MrIntrusionDetectionConfigV2 00479bbc | 61 | Member list (read): float minimumVisualAreaInRatio, int minimumAlertSensitivityInNumFrames, float boundaryToleranceInRatio, float maximumRenderingRadius. | 4 field names | not on Q1 | n/a | read |
| 96 | InternalServiceClientImpl::sendGuardianEvent 00468cf0 | 52 | Sends one Guardian event code to the MR service, two-way with propagation 2 (read). Transport error 9 -> log "not permitted", result -11; other errors -> result -6; default result -6 until the reply sets it. | -6, -11, error 9 | not on Q1 | n/a | read |
| 97 | InternalServiceClientImpl::setGuardianSurfaces 00468c08 | 58 | Sends a list of 3D points (boundary/surface vertices) to the MR service (read); on success, if the reply status >= 0 writes the returned id to the out pointer; error 9 -> -11 "not permitted"; else -6. | -6, -11 | not on Q1 | n/a | read |

## Summary of rules found

Everything here was read in code unless marked (inferred). Row numbers are in brackets. P0# means a row of checklist-s3-system-ipc-part00.

**Guardian command surface (RPC names other apps call)** [9, 18–78]
- The server is called `guardianserver` [3]. Names ending "NoWait" are one-way calls (inferred from the name, and P0#1 forbids one-way calls below protocol 2).
- Commands Q1 needs, with what each does:
  - GuardianSetConfigParam(id, value) → int result, plus a one-way form [18, 20]. It is a general set-config-by-id; the ids live outside this slice.
  - StartGuardianSetupNoWait(u32 kind) [22].
  - SetGuardianMode(u32) → u32 [24].
  - ClearGuardianDataNoWait [26]: clears the stored boundaries and resets surfaces.
  - ClearReturnPackageNoWait [30].
  - SetActiveHandNoWait(hand) [32], SetGuardianLaserPoseOffsetNoWait(pose) [34], SetGuardianHitDialogNoWait(bool) [36]: set the setup pointer's hand, its origin offset, and whether it is over a dialog.
  - ForwardDialogResultNoWait(action, list1, list2) [38]: how the shell's dialog buttons reach Guardian. They are delivered once (P0#10).
  - SetPassthroughFlagNoWait / ClearPassthroughFlagNoWait(u32 reason bits) [40, 42].
  - ReportServiceCrashNoWait(3 strings) [44].
  - OnShellVrModeChangeNoWait(enterVrMode, isShell) [46].
  - ForceGuardianVisible(bool, float/double value, byte) [48]. It replies true at once, then applies the change (the value is a duration or alpha, inferred).
  - ForceGuardianSetup [50]. It ignores the request body and always asks the system for setup with the value **2**.
  - RequestPassthroughOnDemand(u32) [52], CheckSupportedVrFeatures → u32 mask [54].
  - DisableGuardian(bool) [64]: two system calls (set the state, and persist or publish it, inferred).
  - SetIsGuardianDisabled(bool) [70]: a third system call.
  - GetIsGuardianDisabled → bool [68]. It reads the settings/property object, not the live system.
  - ForceGuardianPassthrough(bool) [66].
- Not on Q1: surface, scene and room calls [28, 56, 58, 60, 62, 72, 74, 76]. RequestSceneCaptureFlow returns -2 when no map is loaded [76]. RequestSceneRealignmentFlow always returns -2 [78].
- The boolean-reply commands answer success = 1 before they do the work [48, 50, 52, 58, 64, 66, 70].
- Locking: each handler takes the service lock, then the system lock. SetActiveHand, laser offset, hit-dialog, dialog result and GetIsGuardianDisabled take only the service lock [32–38, 68].

**setupMode 2** [50]
- ForceGuardianSetup always requests setup with the constant 2.
- Known setupMode values (P0#81): 0 roomscale, 1 stationary, 3 floor-only, 4 adjust. So 2 is the forced/new-setup request (meaning inferred).
- P0#81's word-1 table gives mode 2 no START bit, so the setup start falls to `defaultSetupStart` (P0#67; inferred link).

**Published state other apps read** [3, 9, 2]
- Value names: SystemState, IsGuardianVisible, ReturnPackageInfo, CurrentPackageInfo, CurrentGuardianSystemAndMapState, MapHasGuardian, PointerPose, IsTrackingLost, GuardianParams, RemoteInfo, GuardianDistance, PaintOrigin, ErrorStatus, TriggerResults, GuardianAudio, PendingPersistent/OnDemandLooping/OnDemandOneShot GuardianAudioDefinition, PassthroughFlags, GuardianDialog, PendingGuardianDialogDefinition, DialogInfo, SurfaceInfo (0x2a50 bytes), CurrentPackageModeSet, CurrentPackageVrAppSupport.
- Defaults: floats 1.0; dialog ids and the VR-app-support id -1; the surface id string "-1" [9].
- Events: `BroadcastInitGuardianServiceEvent`, `SceneCaptureCompleteEvent` [9].
- The DialogInfo record [2] holds DialogType (int) plus the booleans IsDialogValid, IsEnteringGuardianDialog, IsExitingGuardianDialog, IsEnteringGuardianSetup, IsErrorDialog, IsSetupDialog, ShouldHideControllerRayForMRSurfaceFlow, ShouldPlaySetupAudio, CanPlaySetupAudio, IsGlanceableDialog.
- Each slot is its payload plus a 6-byte header: u16 version = 1, u32 type hash [4, 17]. Event posts use the same header plus the value id [17].
- A newly connected client is sent the current shared state at once [10].

**Who may connect** [3]
- `com.oculus.guardian`, `com.oculus.systemdriver`, `com.oculus.vrshell`, `com.oculus.shellenv`, `com.oculus.finalvr`, `com.oculus.systemux`, `com.oculus.firsttimenux`, `com.oculus.guidebook`, `com.Oculus.Hands24` (+ `.MR`, `.research`), `com.oculus.marc`, and the Workroom package set.
- For us this becomes a uid/package gate on the playspace socket.

**Startup** [82]
- The IPC server comes up before the Guardian system. A server failure is only logged.
- `persist.oculus.init_guardian_pause` (default "0"): while it equals 1, startup waits, polling every 1 ms. Debug only.

**Multiple boundaries / forced-setup undo** [91–94] (with P0#36, P0#37)
- Every frame while running (pipeline state 5), Guardian picks the stored boundary that best matches the current place. When an anchor search finishes, it hands the found list to the guardian, surface and room stores.
- The Q1 equivalent is matching by our map id or relocalised origin. Q1 has no spatial anchors.
- Overwrite [92] is only for the active boundary's own slot. It resets the slot, replaces the polygon, and sets the slot active again so listeners are notified. An unknown slot is an error and changes nothing.
- Cancel of a forced setup [93, 94]: the store first restores its backup (floor-only or full). Then, if a previous boundary was kept, both the active and the previous slots are emptied. With no previous boundary it does nothing.

**IPC wire rules** [12, 14, 83–90] (adds to P0)
- Call id: protocol < 2 uses djb2(name) (seed 5381, ×33). Protocol ≥ 2 uses djb2(name) XOR request-type hash XOR response-type hash [88].
- Request: u16 protocol, u32 call id, then either a u32 type hash (protocol < 2) or a flag byte (0x1 one-way, 0x4 traced, 0xc traced modes 2/3, 0x10 mode 3) [85].
- The server checks the call id on protocol 1 and sends an empty reply on a mismatch [12].
- Response: u16, u32, body, then optional timestamps [14].
- The MR client maps transport error 9 to "not permitted" (-11) and everything else to -6 [96, 97]. Not needed on Q1.

**Not on Q1**: the MR freespace service [83–90, 96, 97], intrusion detection (minimumVisualAreaInRatio, minimumAlertSensitivityInNumFrames, boundaryToleranceInRatio, maximumRenderingRadius) [81, 95], surfaces and scene [28, 56–62, 72–78].

**Priority items asked for, status in this slice**
- JSON command words: not here. The dispatcher (P0#4) holds them, set up by a constructor that is in neither slice.
- The property that disables Guardian: not here. Disable goes through the DisableGuardian, SetIsGuardianDisabled and GetIsGuardianDisabled RPCs [64, 68, 70], and Get reads a settings/property object, so it is property-backed (inferred).
- GNF timeout: not here. A grep outside the slice finds GNF strings in FUN_00371368 and FUN_003cf1e4.
- TrackingLost→ProlongedLoss check: not here (P0#14/#28 have 1.5 s plus a predicate).
- setupMode 2: found [50].
- Floor fallback offset: not here (P0#36 has -1.675 inferred; P0#64's constant is still unresolved).

## Open questions

- What ForceGuardianSetup's value 2 does inside the system (callee at vtable +200, outside this slice). Whether it sets setupMode 2 directly or maps to another mode.
- The argument meanings of StartGuardianSetupNoWait (u32), SetGuardianMode (u32), RequestPassthroughOnDemand (u32) and ForceGuardianVisible (float and third byte). The callees are not in this slice.
- GuardianSetConfigParam's id table: which ids exist and their value types.
- Why DisableGuardian makes two calls and SetIsGuardianDisabled a third. Which property or settings key backs GetIsGuardianDisabled.
- The bit meanings of CheckSupportedVrFeatures.
- The contents of the Workroom package set (static data).
- The JSON command words, the Guardian-disable property name, the GNF timeout and the floor fallback constant are all outside this slice. Candidates seen by grep outside the slice: `persist.oculus.guardian_spatial_anchor_max_count`, `oculus_enable_guardian_on_screen_capture`, and GNF in FUN_00371368 / FUN_003cf1e4.
