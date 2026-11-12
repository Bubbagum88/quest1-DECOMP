package X;

import android.net.Uri;
import java.io.IOException;

/* renamed from: X.0K4, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0K4 extends C0O0 {
    void onErrorRecoveryAttempt(IOException iOException, String str, String str2);

    void onImfEventEmsgReceived(byte[] bArr, String str, long j);

    void onLiveTraceEventMessage(Uri uri, String str);

    void onManifestLoadCompleted(C05740Ny c05740Ny, Object obj, Object obj2);

    void onTrackSelectionFallback(C0SU c0su, C0SU c0su2, String str, String str2, IOException iOException);
}
