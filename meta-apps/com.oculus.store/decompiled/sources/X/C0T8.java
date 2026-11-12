package X;

import android.media.metrics.LogSessionId;

/* renamed from: X.0T8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0T8 {
    public static void A00(C0VL c0vl, C0T3 c0t3) {
        LogSessionId logSessionIdA00 = c0vl.A00();
        if (logSessionIdA00.equals(LogSessionId.LOG_SESSION_ID_NONE)) {
            return;
        }
        c0t3.A01.setString("log-session-id", logSessionIdA00.getStringId());
    }
}
