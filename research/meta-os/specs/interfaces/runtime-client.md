# VR runtime client side: connect sequence and shared memory

Written 2026-12-17. Firmware `user-49845030443200410` (v50);
`com.oculus.systemdriver` (VrDriver) **versionCode 455911129**. Read from the
Ghidra decompile of `libvrapiimpl.so` (the runtime half that loads inside
every VR app; index in
`research/meta-os/native-index/vrdriver_libvrapiimpl.so/`), kept locally.
Behaviour in our own words; wire names (the RPC name strings) are exact. No
Meta code is reproduced.

Confidence labels: **read (native)** = seen in the decompile; **inferred** =
our reading of it. Nothing here was tried on a headset. Not read: the server
code that fills the two shared-memory regions, field layouts inside them, and
the meaning of the `RegisterClient` field values.

Companion to the server-side call tables in `runtime-ipc.md` (PR 98).

## Connect sequence (read (native))

When the app's runtime client hears that the runtime service connected, it:

1. Logs the service name and version strings it got.
2. Calls `RegisterClient` with three 32-bit values from its client setup.
   Server side, these are `ClientType`, `ClientFlags` and
   `ClientSessionPlacement`. The reply is a single bool, and the client goes
   on only if it is true.
3. Calls `GetSharedMemoryFileDescriptor` with type **1**. The reply packs an
   FD (low 32 bits, -1 before the call) and the region size (high 32 bits).
4. Calls `GetSharedMemoryFileDescriptor` with type **2**, the same way.
5. Maps both regions (below), then starts its frame-timing and worker setup.

A failed `GetSharedMemoryFileDescriptor` is logged and the client carries on
with the FD it has (inferred: -1, so the region stays unmapped and later
reads log "invalid sharedMemory").

## `SharedMemoryType` values (read (native))

| Value | Client's name in its logs | Mapped as | Size (bytes) | Signature |
|---|---|---|---|---|
| 1 | publicReadOnly | read-only, `MAP_SHARED` | 7,592 (0x1da8) | 0x4212B72A |
| 2 | privateReadWrite | read + write, `MAP_SHARED` | 36,344 (0x8df8) | 0xC57A239F |

No other value is requested by this library. Each region starts with a
header: `u32 size` at 0x0, then `u32 signature` at 0x4. The client aborts if
either does not match the table. These numbers change with the runtime
version (inferred), so a replacement runtime must hand out regions built for
the exact client version it serves.

When a new FD replaces a mapped region, the client waits until a busy counter
in its own wrapper drops to zero, then unmaps the old region and closes the
old FD.

What the client reads from these regions, by the names in its log lines:
retired frame index, per-client and global TimeWarp stats, space-warp and
stale frame counts, completed-frame handling, hand-tracking version,
compositor feature flags (written: the read-write region), system
performance data, ideal-features state, tracked-keyboard state. Offsets not
mapped yet.

## RPCs the client calls (read (native))

These 25 names are the strings each client stub sends with its request, so
they are confirmed **wire names**. This settles the open note in
`runtime-ipc.md`: the three `Create*SwapChain` calls,
`GetSharedMemoryFileDescriptor`, `RecenterLocalSpace` and
`StopKeyboardTracking` are wire names.

`CreateGraphicBufferSwapChain`, `CreateSurfaceSwapChain`, `CreateSwapChain`,
`DestroySwapChain`, `EnableRendering`, `ForceGuardianVisible`,
`GetGuardianPolygon`, `GetGuardianStationaryInfo`, `GetGuardianSystemState`,
`GetRenderModel`, `GetRenderModelBuffer`, `GetSharedMemoryFileDescriptor`,
`GetSpecialSwapChain`, `IsExperimental120HzSupportEnabled`,
`RecenterLocalSpace`, `RegisterClient`, `RequestSceneCaptureFlow`,
`SendSwitchToHandsNotif`, `StartKeyboardTracking`, `StopKeyboardTracking`,
`SystemButtonEventRequest`, `UpdateAndroidSurfaceSwapChainDimensions`,
`UpdateKeyboardAnchorPose`, `UpdateKeyboardAnchorUV`,
`UpdateSwapChainSamplerState`.

Still without a name string in either library (so possibly used only by
system clients such as VrShell, or wired another way; not traced): the
overlay-client register calls, the package-name setters,
`UpdatePrimaryClientId`, `UpdateGuardianClientId`, `HandleSystemEvent`,
`SetScreenCaptureInhibit`, and the key/mouse counters.

## What this means for Lineage

Monado does not speak this protocol. Its apps load Monado's own OpenXR
client, which uses Monado's IPC and its own shared memory. Nothing here needs
copying unless we ever want stock VrApi apps to run against a non-Meta
runtime. In that case the runtime must answer `RegisterClient`, serve both
regions with the exact sizes and signatures above, and fill them (inferred).
