package kotlin;

/* renamed from: X.0AB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AB {
    public static C09z A00;

    public static boolean A01(String str) {
        synchronized (C0AB.class) {
            if (A00 == null) {
                throw AnonymousClass000.A0H("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return A00.A4D(str, 0);
    }

    public static void A00(C09z c09z) {
        boolean zA1I;
        synchronized (C0AB.class) {
            zA1I = AnonymousClass000.A1I(A00);
        }
        if (zA1I) {
            return;
        }
        synchronized (C0AB.class) {
            if (A00 != null) {
                throw AnonymousClass000.A0H("Cannot re-initialize NativeLoader.");
            }
            A00 = c09z;
        }
    }
}
