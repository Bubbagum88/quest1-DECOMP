package com.facebook.common.activitythreadholder;

import android.app.ActivityThread;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ActivityThreadHolder {
    private static ActivityThread sActivityThread;

    public static ActivityThread getActivityThread() {
        ActivityThread activityThread = sActivityThread;
        if (activityThread != null) {
            return activityThread;
        }
        ActivityThread activityThreadCurrentActivityThread = ActivityThread.currentActivityThread();
        sActivityThread = activityThreadCurrentActivityThread;
        return activityThreadCurrentActivityThread;
    }
}
