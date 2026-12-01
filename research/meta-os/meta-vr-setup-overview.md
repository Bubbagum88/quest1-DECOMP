# How Meta's VR setup fits together (Quest 1, v50): overview

Written 2026-11-30 as a one-page map that ties the other notes together.
Every point comes from reading the stock image or the decompiles. None of
it was tried on a headset unless it says so. Details and evidence:
- [meta-framework-map.md](meta-framework-map.md) (framework, 2D panels, runtime)
- [meta-apps/com.oculus.systemux/NOTES.md](../../meta-apps/com.oculus.systemux/NOTES.md) (panels, feature flags)
- [meta-apps/com.oculus.vrshell/NOTES.md](../../meta-apps/com.oculus.vrshell/NOTES.md) (the host)
- [meta-apps/com.oculus.horizon/](../../meta-apps/com.oculus.horizon/NOTES.md) (flag service)
- [ipc-map.md](ipc-map.md) (how the apps talk to each other, 2026-12-01)
- [shell/open-shell-spec.md](../shell/open-shell-spec.md) (dock, Library, settings data sources)

## The layers, bottom to top

```
 apps (VR games, 2D apps)
   |  VR apps load libvrapi.so            2D apps are normal activities
   v                                        |
 VrDriver: VrRuntimeService + TrackingService      |  (compositor, tracking,
   (libvrapiimpl.so, libtrackingservicehost.so)    |   controllers)
   ^                                        v
   |                        Android framework + Meta's additions
 VrShell (com.oculus.vrshell)      com.oculus.os.platform.jar (boot classpath)
   the 3D home: draws the scene,   oculus-system-services.jar: 31 services
   cursor, panels; launches apps;  (VrDesktopService, SettingsProxy, license,
   hosts 2D apps (VrDesktop)        lockscreen, idle shutdown, ...)
   ^  logic in native libshell.so  a hook in ActivityStarter sends 2D launches
   |                               to VrShell
 SystemUX (com.oculus.systemux)
   ~20 panels drawn as Android Views into Surfaces VrShell gives them:
   the bar (dock), Library, Settings, Quick settings, notifications, dialogs
   ^
 Horizon / OCMS / mobileconfig: account, store list, feature flags (servers)
```

## Who does what

1. **VrDriver** is the VR runtime: the compositor, head and controller
   tracking, guardian. VR apps talk to it through `libvrapi.so`. Not read in
   depth yet. This is the layer Monado would replace on LineageOS.
2. **Android, lightly patched.** Meta's code sits on the boot class path
   (`com.oculus.os.*`: `SettingsManager`, `PreferencesManager`, ...) and as
   31 extra system services. The one real framework patch that matters for
   panels is in `ActivityStarter`: every 2D launch is handed to VrShell,
   which puts the app on a virtual display shown as a floating panel. The
   rest of that path uses stock Android 10 APIs.
3. **VrShell** is the home you stand in. It draws the 3D scene and the
   cursor, places panels, launches apps and routes `systemux://` links.
   Almost all of its logic is native C++ (`libshell.so`). Its Java side
   answers questions for the native code (an app's panel settings, whether
   an APK is signed by Meta) and turns Android settings intents into Meta's
   pages: Wi-Fi settings opens `systemux://wifi`, Bluetooth opens
   `systemux://bluetooth`, and others open the settings grid.
4. **SystemUX** is a set of 2D panels VrShell hosts. A panel is a service
   with the action `com.oculus.vrshell.SHELL_MAIN` plus meta-data describing
   its surfaces and abilities. VrShell gives it a Surface, and the two talk
   over a socket through Meta's native `libpanelappsdk.so`. The panel sends
   text commands such as `launch {"componentName": ...}`; SystemUX never
   starts an app itself.
5. **Horizon, OCMS and mobileconfig** provide the account side: the store
   library list (`content://com.oculus.ocms.library`), entitlements and
   updates, plus about 239 server-fed feature flags that SystemUX checks.
   With no account most flags are off. That is why pinning and other
   features vanish on an accountless headset, and why QuestEnhancer forces
   them.

## Answers for Quest Shell

- **Can another app be a panel?** Yes, as far as read: VrShell builds a
  panel from any package's `SHELL_MAIN` service, with no signature check on
  the Java side. The native side was not fully traced.
- **Can another app be the dock?** Not without a patch. The bar is one of
  the "well-known panels" compiled into `libshell.so` by SystemUX's class
  name. No setting or manifest key picks it.
- **Where do Meta's settings live?** In `com.oculus.os.SettingsManager` and
  `PreferencesManager` (framework), the VR runtime (brightness), and server
  GraphQL (privacy and account pages). Which of these a third-party app may
  write to is untested.
- **Launching:** a normal `startActivity` works from a 2D app. VrShell
  catches 2D targets and puts them in a panel, and VR apps take over the
  view.

## Not read yet

- VrDriver (the runtime) in depth.
- What VrShell's native code does with the first-party check and with
  third-party panels.
- The panel socket's wire format.
- ShellEnv (the 3D home environments).
