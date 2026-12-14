package kotlin;

import android.app.ActivityThread;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0NB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NB {
    public static ActivityThread A00;

    public static ActivityThread A00() {
        ActivityThread activityThread = A00;
        if (activityThread != null) {
            return activityThread;
        }
        ActivityThread currentActivityThread = ActivityThread.currentActivityThread();
        A00 = currentActivityThread;
        return currentActivityThread;
    }
}
