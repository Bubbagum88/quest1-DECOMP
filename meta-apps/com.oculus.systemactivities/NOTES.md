# com.oculus.systemactivities (SystemActivities): notes

`/system/app/SystemActivities/SystemActivities.apk`, pulled 2026-11-05.
Decompiled with jadx 1.5.3 into `decompiled/`.

Almost all of it is native code (`lib/*/libsystemactivities.so`, not in this
repo); the Java side is a thin `SystemActivitiesApplication` and one
`PlatformActivity` (MAIN/LAUNCHER). This is the activity Android's settings
requests are sent to on the Quest: `ro.ovr.settings_uri` =
`com.oculus.systemactivities/com.oculus.systemactivities.PlatformActivity`.
It is the platform's own VR dialogs (not Meta's Settings panel, which is
SystemUX's `SettingsPanelService`). Next step, if needed: strings from the
`.so` to see which platform dialogs it handles.
