package X;

/* renamed from: X.13Y, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13Y {
    public static long A00;
    public static C13X A01;

    public static C13X A00() {
        synchronized (C13Y.class) {
            C13X c13x = A01;
            if (c13x == null) {
                return new C13X();
            }
            A01 = c13x.A02;
            c13x.A02 = null;
            A00 -= 8192;
            return c13x;
        }
    }

    public static void A01(C13X c13x) {
        if (c13x.A02 != null || c13x.A03 != null) {
            throw new IllegalArgumentException();
        }
        if (c13x.A05) {
            return;
        }
        synchronized (C13Y.class) {
            long j = A00 + 8192;
            if (j <= 65536) {
                A00 = j;
                c13x.A02 = A01;
                c13x.A00 = 0;
                c13x.A01 = 0;
                A01 = c13x;
            }
        }
    }
}
