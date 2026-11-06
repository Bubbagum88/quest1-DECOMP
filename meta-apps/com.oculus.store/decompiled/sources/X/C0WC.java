package X;

import android.media.AudioTrack;
import android.media.metrics.LogSessionId;

/* renamed from: X.0WC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0WC {
    public static void A00(AudioTrack audioTrack, C0VL c0vl) {
        LogSessionId logSessionIdA00 = c0vl.A00();
        if (logSessionIdA00.equals(LogSessionId.LOG_SESSION_ID_NONE)) {
            return;
        }
        audioTrack.setLogSessionId(logSessionIdA00);
    }
}
