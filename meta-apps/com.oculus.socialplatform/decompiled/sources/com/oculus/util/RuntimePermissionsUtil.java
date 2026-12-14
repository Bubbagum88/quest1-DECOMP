package com.oculus.util;

import android.content.Context;
import android.content.Intent;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class RuntimePermissionsUtil {
    public static Intent getSettingsLaunchIntent(Context context) {
        Intent A09 = C1Ge.A09("android.settings.APPLICATION_DETAILS_SETTINGS");
        A09.setData(C1Gc.A0J("package:", context.getPackageName()));
        return A09;
    }

    public static void launchAppDetailsSettings(Context context) {
        Intent settingsLaunchIntent = getSettingsLaunchIntent(context);
        settingsLaunchIntent.addFlags(268435456);
        context.startActivity(settingsLaunchIntent);
    }
}
