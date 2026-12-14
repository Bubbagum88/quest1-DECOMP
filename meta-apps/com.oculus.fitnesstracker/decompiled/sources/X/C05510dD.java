package X;

/* renamed from: X.0dD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05510dD {
    public static InterfaceC05500dC A00;

    public static boolean A02(String str) {
        InterfaceC05500dC interfaceC05500dC;
        synchronized (C05510dD.class) {
            interfaceC05500dC = A00;
            if (interfaceC05500dC == null) {
                throw AnonymousClass000.A0G("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return interfaceC05500dC.A4r(str, 0);
    }

    public static boolean A01() {
        boolean A1T;
        synchronized (C05510dD.class) {
            A1T = AnonymousClass000.A1T(A00);
        }
        return A1T;
    }

    public static void A00(InterfaceC05500dC interfaceC05500dC) {
        if (A01()) {
            return;
        }
        synchronized (C05510dD.class) {
            if (A00 != null) {
                throw AnonymousClass000.A0G("Cannot re-initialize NativeLoader.");
            }
            A00 = interfaceC05500dC;
        }
    }
}
