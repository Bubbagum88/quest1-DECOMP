package X;

import android.os.SystemClock;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;

/* renamed from: X.08V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08V {
    public static synchronized Integer A00(AbrContextAwareConfiguration abrContextAwareConfiguration) {
        Integer num;
        boolean z;
        long j;
        C00K c00k = C00K.A02;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        num = C1VU.A0C;
        C0GB c0gb = abrContextAwareConfiguration.abrSetting;
        long j2 = c0gb.personalizedAggressiveStallDuration;
        long j3 = c0gb.personalizedVeryAggressiveStallDuration;
        long j4 = c0gb.personalizedConservativeStallDuration;
        synchronized (c00k) {
            try {
                z = C00K.A00;
            } catch (Throwable th) {
                throw th;
            }
        }
        if (z) {
            long jA02 = c00k.A02();
            synchronized (C08W.class) {
                try {
                    j = C08W.A00;
                } catch (Throwable th2) {
                    throw th2;
                }
            }
            if (j >= j2 && jA02 < jElapsedRealtime - j2) {
                num = C1VU.A0N;
                if (j >= j3 && jA02 < jElapsedRealtime - j3) {
                    num = C1VU.A0W;
                }
            } else if (jA02 >= jElapsedRealtime - j4) {
                num = C1VU.A01;
                if (c00k.A01((int) j4) > 1) {
                    num = C1VU.A00;
                }
            }
        }
        return num;
    }
}
