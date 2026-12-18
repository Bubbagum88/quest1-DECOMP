# The 2D display resolver: what binds it, and why it can stay empty

How `system_server` finds and binds the service that turns a plain 2D
activity into a panel, and every condition that leaves it empty (the
"No display resolver, launching 2D activity on 3D display intent" log
line). Our own words; no Meta code.

## Source
Firmware `user-49845030443200410` (v50), stock `services.jar`, the
`oculus.platform` resource APK and the VrShell manifest, all read as
Java/XML decompiles. **Not read:** `framework.jar` (the patch that loads
the platform resource APK into every `Resources`; it only exists on the
maintainer's PC), VrShell's service body, the abstract remote-service
bind flags. Nothing here was observed on a headset except the log line,
which comes from the Lineage image 14 report.

## The chain (read from code)
1. The resolver object exists only if the device declares feature
   `oculus.hardware.standalone_vr`. It is made when the activity manager
   reports system-ready. Without the feature the object is null and the
   user-start hooks throw (caught and logged per service).
2. On every user start, user unlock and user cleanup the activity-task
   service calls the resolver, which re-evaluates the service for that
   user.
3. It reads string resource id `0x3f0c0001` (`config_vr2dDisplayResolverService`)
   from the platform resource package (package id `0x3f`). Stock value:
   `com.oculus.vrshell/.DisplayResolverService`. Missing or unparsable: no service.
4. It asks the package manager for services with action
   `com.oculus.Vr2dDisplayResolverService` for that user and requires the
   configured component among the results. The query flag word (`0x200000`)
   is not a service filter; the package manager adds the direct-boot
   filter itself (next section).
5. The matched service must declare permission
   `com.oculus.permission.BIND_VR2D_DISPLAY_RESOLVER_SERVICE`, else the
   resolver throws a SecurityException.
6. On a match it keeps one lazy remote-service wrapper per user. It binds
   only when the first request is scheduled; 5 s idle unbind, 5 s request
   timeout.
7. Per 2D activity start: VR activities, no-display activities and a
   non-default preferred display skip the resolver. A component listed in
   the device-config key `resolved_vrui_activities_in_2d` (namespace
   `vros:app_model`, colon-separated) is resolved even though it is VR.
   Everything else goes to the service; with no service for the user the
   start proceeds on the 3D display and logs the line above.

No system property takes part. The only settings inputs are the resource,
the feature flag and that one device-config key.

## Why it is empty at boot even on a healthy build
The package manager only returns direct-boot-aware components until the
user is unlocking. VrShell's resolver service is not direct-boot-aware,
so the query at user **start** returns nothing and the resolver stays
empty. It fills at user **unlock** (the second hook). Any 2D activity
launched between start and unlock logs "No display resolver"; that part
is normal. If the log line persists after unlock, the user never unlocked
or one of the steps above failed.

## Checklist for a Lineage build (what to check, in order)
| Check | How |
|---|---|
| Feature present | `pm list features | grep standalone_vr` (permissions XML in `/system/etc/permissions`) |
| Platform resources loaded into system_server | logcat for a wtf `Failure reporting start of user 0 to service ...ActivityTaskManagerService$Lifecycle` with `Resources$NotFoundException` (0x3f0c0001). Needs the framework hook that adds the platform resource APK to the asset manager; framework-res alone does not contain this id |
| Platform package installed, permission defined | `pm path oculus.platform`; `dumpsys package permissions` shows the BIND permission |
| VrShell installed and service enabled | `pm query-services -a com.oculus.Vr2dDisplayResolverService --user 0` (after unlock) |
| Component and permission match | the SecurityException text "must be guarded by" in logcat; the component must equal the config string exactly |
| User 0 reaches unlocked | `getprop sys.user.0.ce_available`, `dumpsys activity | grep -i unlock`; a build whose credential-encrypted storage never unlocks never fills the resolver |
| Bind actually happens | on the first 2D launch, logcat shows "Resolving display for 2D activity"; if absent the resolver is still empty |

## What replaces it
Our Lineage build keeps this path: our framework edits (stream 6) must
supply the feature flag, the platform resource package and the
framework hook; Betta (or Meta's VrShell on the stock-VR image) provides
the service. If we ever drop Meta's VrShell, the service moves to a Betta
`service-*` module with the same action and permission and the config
string points at it.
