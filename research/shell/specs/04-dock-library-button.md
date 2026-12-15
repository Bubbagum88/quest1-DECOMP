# 04: The dock's Library button opens Quest Shell (QuestEnhancer hook)

Source: SystemUX `com.oculus.systemux` 455910822 (50.0.0.198.257), firmware `user-49845030443200410` (v50), as read 2026-11-30 from `meta-apps/com.oculus.systemux/decompiled` (stated below). Not tried on a headset.

Read 2026-11-30 from `meta-apps/com.oculus.systemux/decompiled`. Nothing
tried on a headset. Unlike specs 01-03 this one describes a **hook** in
Meta's bar, so it names Meta's classes. QuestEnhancer already hooks SystemUX
by name. No Meta code goes into the hook.

## How the stock Library button works (read)

1. The bar's Library tile is a "fake app" with package name
   `library_system_app` (`FakeAppUtil.LIBRARY_PACKAGE_NAME`).
2. When the bar builds its items, `DynamicAppsViewModel.buildLibraryBarAppItem()`
   asks `DynamicAppsUtil.getDefaultRoute(App)` for the tile's route. For
   `library_system_app` that returns `systemux://library`
   (`SystemUXRoute.LIBRARY`). The route is stored in the `BarAppItem`.
3. A click on the tile (`DynamicAppsContentAdapter.onClickAppTile`) calls
   `panelApp.actionNavigate(route, ...)`.
4. A real app is launched the same way, with its package name as the route:
   SystemUX's own Library does `actionNavigate(packageName, "")`
   (`LibraryAppUtils.launchAppByPackageName`). VrShell then starts it; a 2D
   app opens as a panel.

## The hook

Hook `com.oculus.panelapp.anytimeui.utils.DynamicAppsUtil.getDefaultRoute(App)`
(after): when `app.packageName` is `library_system_app`, and the switch is
on, and `io.github.bubbagum88.questshell` is installed, return
`io.github.bubbagum88.questshell`.

- One method, in the bar only. Other places that open `systemux://library`
  are left alone: the prelaunch screen
  (`PrelaunchDestinationView`) and anything VrShell routes itself.
- The tile keeps Meta's icon and the word "Library".
- The route is read when the bar builds its items, so turning the switch
  on or off takes effect the next time the bar rebuilds. A SystemUX
  restart always rebuilds it.
- If Quest Shell isn't installed, the hook leaves the route alone and the
  stock Library opens.
- Removing QuestEnhancer removes the hook; nothing is stored.

## In Quest Shell

A "Meta's Library" shortcut so the stock Library stays one click away
(`systemux://library` through VrShell's launch intent, as Lightning Launcher
does; not tried).

## Headset checks

1. With the switch on, the dock's Library button opens Quest Shell as a 2D
   panel.
2. With the switch off, or Quest Shell uninstalled, it opens Meta's Library.
3. The Library entry in Quest Shell's own menu still opens Meta's Library.
