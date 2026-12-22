# VR app registration and focus on the runtime side

Written 2026-12-22. Firmware `user-49845030443200410` (v50); VrDriver
(`com.oculus.systemdriver`) **versionCode 455911129**. Read from the Ghidra
decompile of `libvrruntimeservice.so` (the server half inside VrDriver; bodies
now in `meta-native/vrdriver_libvrruntimeservice.so/`, index in
`research/meta-os/native-index/`), plus the Java decompile of VrDriver's
`VrRuntimeService`, `TrustedSignatureVerifier` and the framework's
`ActivityManagerUtils` / `OculusWindowManagerService` (all in this repo).
Behaviour in our own words; log strings and property names are exact.
Nothing here was run on a headset by us.

Why this exists: on the Meta-stock-on-Lineage image, a third-party VR app
(`com.linkzenic.soh`) sits on its loading screen, never appears as a runtime
client, and the focus daemon never names it. This spec says what the runtime
needs before it treats a process as the focused VR client, and where that can
quietly not happen. `vrfocus-native.md` covers the other half (the focus
daemon `vrfocusserver`); its "Not read: the runtime-side callers" note is
answered here.

Confidence: **read (native)** / **read (Java)** = seen in the decompile;
**inferred** = our reading of it.

## Two separate things called "focus"

1. **Runtime focus** (this spec): which client the VR runtime (`ClientMgr`
   inside VrDriver's `libvrruntimeservice`) draws, gives the clocks and
   input to, and reports as "the focused client".
2. **Focus daemon** (`vrfocus-native.md`): which pids may use head tracking,
   input and visibility. A different process with a different rule set.

They share inputs (which window and process are on top) but neither calls the
other to start. A game can pass one and fail the other.

## Registration: app to ClientMgr

**read (native)**, sequence in the app's runtime client is in
`runtime-client.md`. Server side:

1. The app's `RegisterClient` call (3 u32: client type, flags, session
   placement) reaches `RuntimeServiceSDKServer::RegisterClient`
   (`VrRuntimeService.cpp` line 185, under the recursive service mutex).
2. The call carries only the broker's per-connection id. The handler looks
   that id up in the server's per-client table (filled when the app connected
   through `runtimeipcbroker`; it holds the caller's pid, uid and process
   name). **If the id is missing it logs `RuntimeServiceSDKServer::
   RegisterClient: Invalid ID: %u` and returns false.** Otherwise it logs
   `RuntimeServiceSDKServer::RegisterClient: <process name>`.
3. It then calls `ClientMgr::CreateClient` with the pid, uid, process name,
   the three request values and the id. The RPC result is true only when the
   id `CreateClient` returns equals the connection id.

`ClientMgr::CreateClient`:

- Key is `"<pid>:<process name>"`. A second create for the same key logs
  `CreateClient: Client already exists` and returns the existing client.
- Logs `CliengMgr: Client session placement = %u` (sic).
- Trust: `IsTrustedClient` asks Java (`TrustedSignatureVerifier.
  isSignatureValid(Context, packageName)`) and logs
  `ClientMgr@ IsTrustedClient( <pkg> )= true|false`. The Java check
  compares the package's signing certificate against a built-in table of
  Meta system apps (release and, on non-`user` builds, debug hashes). A
  third-party game is expected to be **untrusted**; that is not an error.
  Trust matters for overlays and for being one of the ClientMgr's
  built-in trusted package names (vrshell, shellenv, MontereySetup, finalvr,
  guardian, systemdriver, ovrmonitormetricsservice, horizon; their uids come
  from `getPackageUid`, and a missing one logs `Failed to find UID for
  package. No permission added.`).
- Overlay: a client that asks for an overlay session without the overlay
  permission is refused (`client does not have overlay permission`) unless
  the multi-client debug flag is on. An ordinary game does not ask for one.
- It asks Java `isClientOsDialog` and logs `ClientMgr: Client:<pkg>
  isOsApp=<bool>`.
- Allocates the client object and id, adds it to the table (`AddClient`),
  and for the primary-session case sends a PrimaryPackageChange event.
  Properties it reads: `debug.oculus.bypassClientRenderTime`.

So a missing client in the runtime log means the app never got as far as
`RegisterClient`, or `Invalid ID` fired, or it died before `CreateClient`
finished. A **trust failure does not stop an ordinary app** (inferred from the
control flow: trust only gates overlay and OS-app treatment).

Before any app can register, the app side first has to connect to the runtime
service through the broker (`runtimeipcbroker`, NDK binder) and VrDriver's
`VrRuntimeService` must be running with its native service initialised
(`nativeInitVrRuntimeService` in `onCreate`). **read (Java).**

## Focus: who is "the focused client"

`ClientMgr` holds one focused client. `SetFocusedClient` sets or clears it:

- Cleared: logs `ClientMgr::SetFocusedClient: No focused client` and, unless
  a flag is set, `Releasing clocks.` (the runtime drops its CPU/GPU clock
  request).
- Set: logs `FocusedClient changed.` and `ClientMgr::SetFocusedClient:
  <id>:<name> type <n>`, tells every client whether it is the focused one,
  logs `SetFocusedPackageName - packageName ... clientId ... clientPid ...`,
  and passes the package to the face/eye tracking server.

What triggers it (all **read**):

1. **Window focus (Java to native).** VrDriver's `VrRuntimeService.onCreate`
   registers a window-layout observer with the `OculusWindowManager` system
   service (name `OculusWindowManager`, implemented in the Meta-patched
   `services.jar`; see `framework-services-jar.md`). When the window with
   input focus changes, the service calls back with the window token, owner
   uid and owner pid, and VrDriver forwards them to the native
   `FocusedWindowChanged`. That picks the focused client in this order:
   - the top window's client if already enabled (`FocusedWindowChanged: top
     window's client already enabled`);
   - a client with the same uid and pid (`falling back to client with same
     uid: %i, and pid: %i`);
   - an overlay client matching uid and pid (`found matching overlay
     client`).
   It then calls `SetFocusedClient`. **A window that has no client created
   (the app never registered) matches none of these, so the focused client
   stays empty.**
2. **Foreground activity.** `onCreate` also registers a process observer with
   the activity manager. When a process gains a foreground activity VrDriver
   calls `nativeForegroundClientChanged(uid, pid)`; `UpdateForegroundClient`
   finds the client for that uid/pid (`UpdateForegroundClient: Found
   foreground client %s:%d id=%d`) and sets it foreground. It also queries the
   current foreground process once at startup.
3. **Focus daemon.** `FocusedClientsListener` (VrDriver loads the focus
   manager by `dlsym("createVrFocusManager")` and listens through the
   `vrfocus` service). Its callback logs, when it cannot act:
   `focus: onVrFocusChanged: Focus manager has not arrived` (manager object
   not created yet) or `focus: onVrFocusChanged: ClientMgr not around`
   (called before ClientMgr exists). Otherwise it refreshes a per-focus-type
   cache of which clients hold focus.

## Where the handshake can stall (quiet failures)

Ordered by how silent each one is. **All inferred from the code paths; none
confirmed on the image-31 headset.**

1. **No `RegisterClient` ever arrives.** The app stays on its loading screen
   waiting for the runtime. Runtime log shows no `RegisterClient:` line and no
   `CreateClient`. Causes to check: the app cannot reach the broker or the
   service (`runtimeipcbroker` not running, VrDriver not started, binder
   name or SELinux denial on `find`), or the app's loader loaded a different
   runtime (OpenXR runtime pointer, see below).
2. **`RegisterClient: Invalid ID`.** The broker did not record the caller.
   The client dies or retries.
3. **Client exists, but no window-focus callback.** If the
   `OculusWindowManager` service is missing, or the services.jar patch that
   calls the observer is absent, VrDriver's observer registration quietly
   fails (it returns false and VrDriver goes on) and `FocusedWindowChanged`
   never runs. Runtime log then keeps `No focused client`. The foreground
   observer is a second path (a stock AOSP `registerProcessObserver`) and may
   still fire. Check `service list` for `OculusWindowManager` and
   `logcat -s VrRuntimeService` for `onFocusedWindowChanged:` lines.
4. **Window owner pid mismatch.** The callback carries uid and pid; the
   match needs both (or uid only on one fallback). An app that renders from
   a different process than the one that registered would not match.
5. **Focus manager never arrives.** `Focus manager has not arrived` means the
   `vrfocus` service did not come up for VrDriver; the cache stays empty.
   In the stock design `vrfocusserver` runs in its own SELinux domain; image 31
   runs it as `init` (permissive) so this is probably not the cause (the
   bring-up thread's reading), but the log line will say.
6. **Not worn.** VrDriver listens for screen on/off and a mount-state
   broadcast (`ScreenStateReceiver`, read) and passes them to the runtime; we
   did not read what the runtime does with them, so whether an unworn headset
   stops a client being drawn is a guess. Worth ruling out with a worn capture.
7. **OpenXR loader.** Whether the app even calls the stock runtime depends on
   the loader's runtime selection (`active_runtime`) on the device; a pointer
   at a missing library makes startup fail before any `RegisterClient`.
   (Image 31 should point at Meta's runtime; verify.)

## What to look for in logcat

| Line (tag or text) | Means |
|---|---|
| `RuntimeServiceSDKServer::RegisterClient: <process>` | step 2 passed |
| `RegisterClient: Invalid ID` | stall 2 |
| `ClientMgr@ IsTrustedClient( <pkg> )= ...` | CreateClient reached the trust check |
| `ClientMgr: Client:<pkg> isOsApp=...` | CreateClient got further |
| `CreateClient: Client already exists` | duplicate key, existing client reused |
| `onFocusedWindowChanged: focusedWindowToken=..., focusedWindowUid=...` (tag VrRuntimeService, Java) | window observer works |
| `FocusedWindowChanged: ...` | native matched (or not) |
| `ClientMgr::SetFocusedClient: <id>:<name> type <n>` | focus granted |
| `ClientMgr::SetFocusedClient: No focused client` | no match |
| `UpdateForegroundClient: Found foreground client ...` | foreground path worked |
| `focus: onVrFocusChanged: Focus manager has not arrived` / `ClientMgr not around` | stall 5 |

On image 31 the reported lines were: `No focused client` three times, no
client for `com.linkzenic.soh`, and VrFocusManager's top activity settling on
`com.oculus.shellenv`. That fits stalls 1 or 3. The tell is whether the
`onFocusedWindowChanged:` Java line ever names the game's uid.

## Not read

- `ClientMgr::CreateClient` after the point it adds the client (swapchain
  resource setup, telemetry session, clock bookkeeping).
- The broker's side of connection-id assignment (`runtimeipcbroker`; its
  body is in `meta-native/` but not traced for this).
- Meta-patched `services.jar` is not decompiled in this repo; the
  `OculusWindowManager` implementation seen here is the copy in
  `oculus-system-services`. How `services.jar` publishes the focus
  callback is **not read**.
- No headset capture. Image-31 log lines above come from the bring-up
  thread's report, not from us.
