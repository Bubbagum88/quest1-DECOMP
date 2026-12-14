package com.facebook.common.a;

import android.app.ActivityThread;

/* loaded from: classes.dex */
public final class a {
    private static ActivityThread a;

    public static ActivityThread a() {
        ActivityThread activityThread = a;
        if (activityThread != null) {
            return activityThread;
        }
        ActivityThread currentActivityThread = ActivityThread.currentActivityThread();
        a = currentActivityThread;
        return currentActivityThread;
    }
}
