package com.oculus.systemtheme;

import android.app.Application;
import android.content.Context;
import com.facebook.jni.a.a;

@a
/* loaded from: classes.dex */
public class SystemTheme {
    private static final String a = "SystemTheme";

    private SystemTheme() {
    }

    private static Context a() {
        try {
            return (Application) Class.forName("android.app.ActivityThread").getMethod("currentApplication", new Class[0]).invoke(null, null);
        } catch (Exception unused) {
            return null;
        }
    }

    @a
    public static boolean getIsLightModeEnabled() {
        Context a2 = a();
        return a2 != null && (a2.getResources().getConfiguration().uiMode & 48) == 16;
    }
}
