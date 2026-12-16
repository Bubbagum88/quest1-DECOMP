# 52: Guardian's SDK IPC — what the shell asks Guardian, from the interface names

Source: Guardian `com.oculus.guardian` 455911167 and VrShell `com.oculus.vrshell` 455911078 (both 50.0.0.198.257); firmware `user-49845030443200410` (v50). The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-15. Read from the string and function indexes of the Ghidra
dumps already in this repository
(`meta-apps/com.oculus.guardian/native/guardian/index.txt` and the `Serialize*`/
`CallServerRPC*`/`calcRPCHash*` function files beside it;
`meta-apps/com.oculus.vrshell/native/guardian/index.txt`). This spec lists the
**entry names**. **The wire format was not read**: no function body was followed
for argument layout, serialisation, or the transport underneath. Everything below
is "this call exists", not "this is how to make it". It extends spec 45, which
needed the state word and the dialog round trip but never the interface.

## What is known

The IPC is a client/server pair in the same native library family: VrShell is a
`gssdk::GuardianSDKClient` (`InitClient SUCCESS/FAILED` logged at
`GuardianController` start), Guardian is the `GuardianSDKServer`
(`Client Connected/Disconnected %i, %s, %s` logged per client). Requests go
through generated RPC stubs: for each message type the library has a
`Serialize…`, a `calcRPCHash…` (a hash of the request/response type pair, used
as the call identifier) and a `CallServerRPC…`. The ones with function files
here are `MrGuardianBoundaryRequest_Client` (response `MrGenericIpcResponse`),
`MrFreespaceGuardianEvent` (response `MrResult`) and `MrIntrusionDetectionConfigV2`
(response `MrGenericIpcResponse`). The `Mr…` types live in Meta's mixed-reality
service (`com.oculus.mrservice`), which carries these over its own IPC; that
layer is a separate read.

## Server entries (read, names only)

Calls the shell or another client can make on Guardian: `StartGuardianSetup`,
`ForceGuardianSetup`, `SetGuardianMode`, `DisableGuardian`,
`GetIsGuardianDisabled`, `SetIsGuardianDisabled`, `ForceGuardianVisible`,
`ForceGuardianPassthrough`, `RequestPassthroughOnDemand`, `SetPassthroughFlag`,
`ClearPassthroughFlag`, `SetGuardianHitDialog` (and a `2` variant),
`ForwardDialogResult`, `SetActiveHand`, `SetGuardianLaserPoseOffset`,
`GuardianSetConfigParam`, `ClearGuardianData`, `ClearReturnPackage`,
`OnShellVrModeChangeReq`, `ReportServiceCrash`, `CheckSupportedVrFeatures`, and
the surface and scene family: `AddGuardianSurface`, `RemoveGuardianSurface`,
`GetGuardianSurfaceData`, `ClearSurfaceData`, `SetGuardianSurfaceCreationStep`
(and `NoWait`), `RequestSceneCaptureFlow`, `RequestSceneRealignmentFlow`,
`RequestAddSceneDataViaJson`.

Values the server publishes (named in VrShell's log lines, spec 45):
`CurrentGuardianSystemAndMapState` (the two state words) and
`PendingGuardianDialogDefinition`. The server keeps a
`GuardianSDKServerStateSnapshot` and logs which flag word changed on each sync.

## What Betta needs, and the honest status

- To **read the state word**: unknown call and transport. Until read, Betta can
  get the same facts a second way: Guardian's own wake-up broadcast
  (`com.oculus.vrshell.intent.action.GUARDIAN`, extra `intent_data`, spec 45
  section 3) tells it *when* to look but carries no state.
- To **answer a dialog**: `ForwardDialogResult`. Betta's dialog panel already
  sends `systemDialogResult` to VrShell (spec 18); VrShell forwards it. Betta
  does not need to call Guardian directly for that step.
- To **start setup from Settings**: `StartGuardianSetup` or `ForceGuardianSetup`.
  Betta's Settings can instead keep launching Guardian's own setup activity
  until the IPC is read.

## Next read (the work this spec defers)

1. (Partly done: the outer envelope is spec 56.) In `CallServerRPC_*` and `Serialize*`, find the transport (a binder
   transaction to `com.oculus.mrservice`, a socket, or shared memory) and the
   request framing; record the call-id hash of `GetCurrentGuardianState`.
2. In VrShell's `GuardianController`, follow `IsControllerReady` and
   `GetShellGuardianState` to the function that fills the state word.
3. On a headset, capture one `GuardianSDKServer Client Connected` line to see
   which uid and process each client reports.

## Our deliberate changes

None yet; this is an interface inventory. Drop `ReportServiceCrash`
(telemetry), `CheckSupportedVrFeatures` and the scene-capture family
(Meta MR rooms) when Betta implements its side.
