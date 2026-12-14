package com.oculus.vrshell.desktop.controlbar;

import java.util.Locale;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.json.JSONObject;

/* compiled from: SystemIcon.kt */
@Metadata
/* loaded from: classes.dex */
public enum SystemIcon {
    BACK,
    NEXT,
    REFRESH,
    SETTINGS,
    INFO,
    BUG;

    @NotNull
    public final JSONObject toJSON$arvr_apps_ReprojectedAndroidPanelApp_panelapp_vrdesktop() {
        JSONObject jSONObject = new JSONObject();
        String name = name();
        Locale ROOT = Locale.ROOT;
        Intrinsics.checkNotNullExpressionValue(ROOT, "ROOT");
        String lowerCase = name.toLowerCase(ROOT);
        Intrinsics.checkNotNullExpressionValue(lowerCase, "this as java.lang.String).toLowerCase(locale)");
        jSONObject.put("systemIcon", lowerCase);
        return jSONObject;
    }
}
