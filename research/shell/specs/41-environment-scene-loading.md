# 41: The environment — where the 3D home background comes from

Source: VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257), `libshell.so`; firmware `user-49845030443200410` (v50), as the text below says. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-04. Read from `libshell.so` (VrShell, 32-bit ARM) in Ghidra:
the `EnvironmentManager` / `EnvironmentIR` / `IREnvironmentData` strings, the
`apk://com.oculus.environment.prod.*/assets/scene.zip` URIs, the
`SystemPreferences::SetEnvironmentSelected` / `SetResolvedEnvironment`
entries, the `appEnvironmentOverrider` override path, the
`/shellenv/environment/query` and `/shell/sceneGraph` shellenvipc paths, and
the `GuardianEnvironment` entity strings. This fills the scene.zip half that
spec 36 ("Environment (ShellEnv swapchain)") left native-untraced: spec 36 is
how the environment is *composited* by ShellEnv; this is how the environment
is *chosen and loaded*. Behaviour only; the decompile was in a scratch folder
and is **not** in this repository. The scene.zip binary format itself was not
parsed. Where a step is from a name or a URI rather than code read line by
line, it is marked.

## The one finding that matters

**A home environment is a separate APK, and its 3D is a `scene.zip` asset
inside it.** VrShell does not ship the dome or the office; each environment is
its own package `com.oculus.environment.prod.<name>` whose `assets/scene.zip`
holds the scene, loaded by URI `apk://com.oculus.environment.prod.<name>/
assets/scene.zip` (read — both the `dome` and `personaloffice01` URIs are
compiled in). So the environment is swappable content, not built into the
shell — which is exactly what Betta wants: Betta can ship or point at its own
environment package without touching the renderer.

## 1. Selecting an environment (read — the names)

The chosen environment is a **preference**, not a per-launch argument.
`SystemPreferences::SetEnvironmentSelected` stores the user's choice and
`SetResolvedEnvironment` stores the one actually resolved to load (the two
differ when an override or a fallback applies). This is the native side of the
`oculuspreferences environment_selected` key noted elsewhere in the project:
the launcher/home writes the selected environment, VrShell resolves it.

`EnvironmentManager` owns the lifecycle. The home controller that drives it,
`ShellEnvHomeController`, is constructed with `ShellEnvController`,
`EnvironmentManager`, `ShellConfig`, `SystemPreferences`,
`SystemUXPanelAppFactory` and `LocalSpace` (from its constructor symbol) — so
the same controller that places panels also owns the environment.

## 2. The environment is an IR, and apps can override it (read)

An environment is carried as an **`EnvironmentIR`** (an intermediate
representation — `IREnvironmentData`), a set of key/value pairs, not the raw
scene. VrShell guards it:

- `Invalid environment. Caller should ensure that all environments have valid
  key/value pairs` and `Failure to convert environment strings` — the IR is
  validated and built from strings.
- `Updating environment Uri %s`, `Setting Environment`, `Reset flag to default
  environment`, `Clearing environment override` / `The EnvironmentIR was
  already cleared` — the set/update/clear lifecycle.

**An app can override the home environment:** `appEnvironmentOverrider` /
`HasAppEnvironmentIROverride` — a foreground app can replace the environment IR
(for example an app that sets its own backdrop). The NUX (first-run) flow is
guarded against it: `The EnvironmentIR was overridden by another App. NUX
cannot do override`. When an app clears its override, VrShell resets to the
default/selected environment.

## 3. Entitlement — and the sideload bypass (read)

Environments are entitlement-gated (an account owns them):
`Environment entitlement check failed for %s`. But **sideloaded environments
skip the check**: `Skipping entitlement check for sideloaded environment %s`.
This is the opening for Betta: a sideloaded environment package is loaded
without an account entitlement, so Betta's own environment (or a user's) needs
no Meta account.

## 4. How it reaches the renderer (read — the paths)

The environment selection crosses to ShellEnv (the render server, spec 36)
over the `shellenvipc` channel. The paths compiled in: `/shellenv/environment/
query` (query the environment) and `/shell/sceneGraph` (the shell's scene
graph). `PanelAppHost::CreateEnvironmentArray` builds the environment data
passed across. This matches spec 36's `setEnvironmentRepresentation` /
`enableEnvironment` RPCs: VrShell resolves and validates the IR, then hands
ShellEnv the environment to composite; ShellEnv loads and draws the
`scene.zip`. (Which side actually unzips and meshes `scene.zip` — VrShell or
ShellEnv — was not pinned down; the URI and the IR live on VrShell's side, the
compositing on ShellEnv's.)

## 5. Guardian draws into the environment (read)

The Guardian (boundary) system places real-world entities into the scene:
`GuardianEnvironment` creates entities by path for a `couch` and a `desk`
(`pathname after reading couch`, `...desk`), rendering MR surfaces
(`about to render surface`), with `surface type not supported with 3d asset`
as a guard. So furniture/boundary markers are entities layered on the
environment, keyed by a saved path. (This is the Guardian row's environment
tie-in; the full Guardian setup flow is still elsewhere.)

## For Betta

- **Ship the environment as content, not code.** Betta can keep Meta's model:
  an environment is a package with `assets/scene.zip`, selected by a
  preference, resolved and validated into an IR, then handed to the renderer.
  Betta Home draws it (Betta is its own renderer, spec 37/36), so Betta reads
  the `scene.zip` and the IR itself rather than relying on ShellEnv.
- **No account needed.** The sideload-skips-entitlement rule means Betta's
  environments (and user-made ones) load with no Meta entitlement — keep that
  behaviour and drop the entitlement check entirely for Betta's own packages.
- **Keep the override hook if useful.** An app replacing the backdrop
  (`appEnvironmentOverrider`) is a nice feature to keep; Betta can let a
  foreground app set an environment IR and restore on clear.
- **Parse `scene.zip` is real work.** The binary scene format was not read
  here; standing up Betta's environment means either reading that format or
  defining Betta's own scene package. Either way the selection/IR/override
  machinery above is the surrounding contract.

## Our deliberate changes

- Drop the entitlement check for Betta's environments (stock skips it only for
  sideloads; Betta skips it always for its own).
- No telemetry around environment selection (stock logs each set/resolve).

## Headset checks

1. Change the home environment and capture `oculuspreferences
   environment_selected` and the `SetEnvironmentSelected` /
   `SetResolvedEnvironment` path; confirm the resolved URI is
   `apk://com.oculus.environment.prod.<name>/assets/scene.zip`.
2. Sideload a custom environment package and confirm it loads without an
   entitlement (`Skipping entitlement check for sideloaded environment`).
3. Launch an app that overrides the backdrop and confirm
   `appEnvironmentOverrider` sets a new IR and clearing it restores the
   selected environment.
4. Capture the `shellenvipc` traffic (`/shellenv/environment/query`,
   `setEnvironmentRepresentation`) to see which side unzips `scene.zip`.
