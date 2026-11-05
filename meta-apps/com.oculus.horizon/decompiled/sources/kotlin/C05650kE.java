package kotlin;

/* renamed from: X.0kE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05650kE {
    public static InterfaceC05640kD A00;

    public static boolean A02(String str) {
        synchronized (C05650kE.class) {
            if (A00 == null) {
                throw AnonymousClass000.A0J("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return A00.A4c(str, 0);
    }

    public static boolean A01() {
        boolean zA1V;
        synchronized (C05650kE.class) {
            zA1V = AnonymousClass000.A1V(A00);
        }
        return zA1V;
    }

    public static void A00(InterfaceC05640kD interfaceC05640kD) {
        if (A01()) {
            return;
        }
        synchronized (C05650kE.class) {
            if (A00 != null) {
                throw AnonymousClass000.A0J("Cannot re-initialize NativeLoader.");
            }
            A00 = interfaceC05640kD;
        }
    }
}
