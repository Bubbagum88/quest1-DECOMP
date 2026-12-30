# First-time setup (NUX) panel keeps popping up — trigger map + reversible stop

Device context: rooted Quest 1, stock slot A, v50 firmware, online, account
already set up. Symptom: `com.oculus.firsttimenux` (the first-time
setup / login panel) keeps re-appearing during normal use.

Source: `meta-apps/com.oculus.firsttimenux` and `meta-apps/com.oculus.systemux`
decompiles (firmware 50.0.0.185.257, versionCode 450917339). What was read:
Java (jadx) + AndroidManifest. Not read yet: a live logcat from the device
confirming which of the triggers below actually fires (see "To confirm").

## What `firsttimenux` actually is

It is **not a normal app** — it is a **VrShell panel app**. Three entry
points, from `decompiled/resources/AndroidManifest.xml`:

- `PanelService` — `<service>` with `action com.oculus.vrshell.SHELL_MAIN`
  and `meta-data com.oculus.vrshell.is_default_service = true`,
  `initial_cooperative_state = immersive`. This is the registration VrShell
  uses to resolve and draw the setup panel.
- `ReloginService` — second `SHELL_MAIN` service, `android:exported="true"`,
  `android:process=":login"`, `initial_cooperative_state = exclusive`. This
  is the `:login` process flagged in the 2026-12-18 / 2026-12-29 data-collection
  audits as the plaintext access-token credential surface.
- `PanelActivity` — the `MAIN`/`LAUNCHER` activity. It does **nothing** except
  bounce into VrShell (`PanelActivity.java`):

  ```java
  Intent intent = new Intent("android.intent.action.VIEW");
  intent.setComponent(new ComponentName("com.oculus.vrshell", BuildConstants.ACTIVITY_NAME_SHELL));
  intent.setData(Uri.parse("apk://" + getPackageName()));   // apk://com.oculus.firsttimenux
  startActivity(intent);
  finish();
  ```

So the panel is **drawn by VrShell**, triggered by a navigation to
`apk://com.oculus.firsttimenux`, `systemux://first-time-nux`, or
`systemux://login` + `login/relogin`. Disabling the *launcher activity* alone
would not stop it; the panel is resolved through the VrShell services.

## Who navigates to it (the triggers)

Routes (from `com.oculus.vrshell/.../SystemUXRoute.java`):
- `FIRST_TIME_NUX = "systemux://first-time-nux"`
- `LOGIN = "systemux://login"`, relogin sub-URI `login/relogin`

Confirmed call sites in SystemUX that launch the login/relogin panel:

| Trigger | File:line | Fires when |
|---|---|---|
| App tile that needs login | `panelapp/anytimeui/bar/apps/DynamicAppsContentAdapter.java:461` | user taps an app whose `getAppRequiresLogin()` is true |
| Library "Local Account Mode" upsell header | `panelapp/library/adapters/LibraryContentAdapter.java:600,623` | user clicks the LAM header / open-tab button |
| Local Account Mode enter/exit | `common/localaccountmode/LocalAccountMode.java:257` (`launchReloginFlow`) | user confirms LAM enter/exit in Settings; `disableLAMandResetNUX()` also sets `first_time_nux_complete=false` and **reboots** |

Gating flags (read in several places):
- `first_time_nux_complete` (boolean pref, `PreferencesManager` / `SettingsManager`) —
  read by `systemux` NUX/onboarding (`TutorialDialogsManager`, `OnboardingTutorial`),
  `vrlockscreen` (`LockscreenActivity.isNuxComplete()`), `nux.ota`, `vrusb`,
  `companion.server`, `assistant`, `framework`.
- `device_provisioned` (`Settings.Global`) — observed by
  `vrlockscreen/keyguard/VrKeyguardUpdateMonitor.java:181,193` and `nux.ota`.

If `first_time_nux_complete` is **false** (common on accountless / reset-token
stock devices), components keep treating the device as "in NUX" and the shell
re-surfaces the setup/login panel. The relogin call sites above re-fire every
time the user touches the Library or an app that `requiresLogin`, which on a
device whose stored token can't be validated (the known
`OVRTZ_FAILURE_SFS_NO_FILE` device-auth failure) looks like "it keeps popping up".

Nothing in the decomp calls `setApplicationEnabledSetting` on
`com.oculus.firsttimenux`, so unlike `socialplatform` (which OCMS re-enables via
an update) a `pm disable` of this package is **not** re-enabled by any Meta
component here.

## To confirm on-device (one log, no writes)

Capture one logcat while it pops once, to pin the exact route and whether the
flag is false. Read-only. See `research/meta-os/firsttimenux-popup-trigger-commands.md`.

## Reversible stop (owner's choice)

`firsttimenux` is a `/system` priv-app, so it can't be uninstalled without a
root module; the clean, instantly reversible lever is `pm disable-user`:

- Stop: `pm disable-user --user 0 com.oculus.firsttimenux`
- Undo: `pm enable com.oculus.firsttimenux`

This removes the package from VrShell's service/intent resolution so the panel
can't be drawn, **without touching auth tokens or account state** (those live in
`com.oculus.horizon`, `com.oculus.userserver2`, `com.oculus.deviceauthserver`,
not here). No reboot required. Side benefit for the device's threat model: it
also closes the `:login` plaintext-token credential surface.

Caveat: with the panel disabled, if the device *genuinely* needs a real
re-login later, that UI won't appear until you `pm enable` it again. For a
device that is already set up and online and treats the popup as spurious, that
is the intended outcome.

If a future finding shows a component re-enabling it, the durable equivalent is
a removable Magisk module that `pm disable`s it at boot (same pattern as the
anti-piracy dev-mode guard module); not needed based on this decomp read.
