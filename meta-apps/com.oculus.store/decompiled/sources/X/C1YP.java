package X;

import com.facebook.systrace.Systrace;

/* renamed from: X.1YP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1YP {
    public static volatile boolean A00;

    public static long A00(long j) {
        if ((1 & C1Y7.A01) != 0 && !A00) {
            A00 = true;
            Systrace.A04("fburl.com/fbsystrace");
            Systrace.A04("USE fbsystrace");
            Systrace.A04("DO NOT USE systrace");
        } else if (A00 && (1 & C1Y7.A01) == 0) {
            A00 = false;
        }
        return j - System.nanoTime();
    }
}
