package kotlin;

/* renamed from: X.178, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass178 {
    public static AnonymousClass179 A00;

    public static boolean A02(String str) {
        AnonymousClass179 anonymousClass179;
        synchronized (AnonymousClass178.class) {
            anonymousClass179 = A00;
            if (anonymousClass179 == null) {
                throw AnonymousClass001.A0N("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return anonymousClass179.A5W(str, 0);
    }

    public static boolean A01() {
        boolean A1W;
        synchronized (AnonymousClass178.class) {
            A1W = AnonymousClass001.A1W(A00);
        }
        return A1W;
    }

    public static void A00(AnonymousClass179 anonymousClass179) {
        if (A01()) {
            return;
        }
        synchronized (AnonymousClass178.class) {
            if (A00 != null) {
                throw AnonymousClass001.A0N("Cannot re-initialize NativeLoader.");
            }
            A00 = anonymousClass179;
        }
    }
}
