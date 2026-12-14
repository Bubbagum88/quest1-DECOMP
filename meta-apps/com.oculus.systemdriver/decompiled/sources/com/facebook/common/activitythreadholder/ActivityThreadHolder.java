package com.facebook.common.activitythreadholder;

import android.app.ActivityThread;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ActivityThreadHolder {
    private static ActivityThread sActivityThread;

    public static ActivityThread getActivityThread() {
        ActivityThread at = sActivityThread;
        if (at == null) {
            ActivityThread at2 = ActivityThread.currentActivityThread();
            sActivityThread = at2;
            return at2;
        }
        return at;
    }

    public static void setActivityThread(ActivityThread at) {
        sActivityThread = at;
    }
}
