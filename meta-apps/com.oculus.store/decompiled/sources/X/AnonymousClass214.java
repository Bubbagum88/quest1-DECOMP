package X;

import android.os.SystemClock;

/* renamed from: X.214, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass214 {
    public static final AnonymousClass213 A00(Integer num, float f, float f2, float f3, float f4, int i, int i2, int i3, int i4, int i5, int i6) {
        AnonymousClass213 anonymousClass213A1K = AnonymousClass213.A0A.A1K();
        if (anonymousClass213A1K == null) {
            anonymousClass213A1K = new AnonymousClass213();
        }
        long jUptimeMillis = SystemClock.uptimeMillis();
        ((AnonymousClass215) anonymousClass213A1K).A00 = i;
        ((AnonymousClass215) anonymousClass213A1K).A01 = i2;
        ((AnonymousClass215) anonymousClass213A1K).A02 = jUptimeMillis;
        anonymousClass213A1K.A09 = num;
        anonymousClass213A1K.A00 = f;
        anonymousClass213A1K.A01 = f2;
        anonymousClass213A1K.A02 = f3;
        anonymousClass213A1K.A03 = f4;
        anonymousClass213A1K.A05 = i3;
        anonymousClass213A1K.A04 = i4;
        anonymousClass213A1K.A07 = i5;
        anonymousClass213A1K.A06 = i6;
        anonymousClass213A1K.A08 = jUptimeMillis;
        return anonymousClass213A1K;
    }
}
