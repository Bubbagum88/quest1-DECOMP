package kotlin;

/* renamed from: X.6j, reason: invalid class name */
/* loaded from: classes.dex */
public final class C6j {
    public static C6k A00;

    public static boolean A01(String str) {
        synchronized (C6j.class) {
            if (A00 == null) {
                throw new IllegalStateException("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return A00.A1L(str, 0);
    }

    public static void A00(C6k c6k) {
        boolean A0K;
        synchronized (C6j.class) {
            A0K = AnonymousClass00.A0K(A00);
        }
        if (A0K) {
            return;
        }
        synchronized (C6j.class) {
            if (A00 != null) {
                throw new IllegalStateException("Cannot re-initialize NativeLoader.");
            }
            A00 = c6k;
        }
    }
}
