package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.bj, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0180bj {
    public static long A00;

    @Nullable
    public static C0161ak A01;

    public static C0161ak A00() {
        synchronized (C0180bj.class) {
            C0161ak c0161ak = A01;
            if (c0161ak == null) {
                return new C0161ak();
            }
            A01 = c0161ak.A02;
            c0161ak.A02 = null;
            A00 -= 8192;
            return c0161ak;
        }
    }

    public static void A01(C0161ak c0161ak) {
        if (c0161ak.A02 != null || c0161ak.A03 != null) {
            throw new IllegalArgumentException();
        }
        if (c0161ak.A05) {
            return;
        }
        synchronized (C0180bj.class) {
            long j = A00 + 8192;
            if (j <= 65536) {
                A00 = j;
                c0161ak.A02 = A01;
                c0161ak.A00 = 0;
                c0161ak.A01 = 0;
                A01 = c0161ak;
            }
        }
    }
}
