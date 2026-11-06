package X;

import android.media.MediaDrm;
import android.media.metrics.LogSessionId;

/* renamed from: X.0RS, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0RS {
    public static void A00(MediaDrm mediaDrm, C0VL c0vl, byte[] bArr) {
        LogSessionId logSessionIdA00 = c0vl.A00();
        if (logSessionIdA00.equals(LogSessionId.LOG_SESSION_ID_NONE)) {
            return;
        }
        MediaDrm.PlaybackComponent playbackComponent = mediaDrm.getPlaybackComponent(bArr);
        playbackComponent.getClass();
        playbackComponent.setLogSessionId(logSessionIdA00);
    }

    public static boolean A01(MediaDrm mediaDrm, String str, int i) {
        return mediaDrm.requiresSecureDecoder(str, i);
    }
}
