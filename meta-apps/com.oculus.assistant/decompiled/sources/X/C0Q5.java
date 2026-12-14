package X;

/* renamed from: X.0Q5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q5 {
    public static InterfaceC02550Py A00;

    public static boolean A02(String str) {
        InterfaceC02550Py interfaceC02550Py;
        synchronized (C0Q5.class) {
            interfaceC02550Py = A00;
            if (interfaceC02550Py == null) {
                throw AnonymousClass000.A0A("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return interfaceC02550Py.A3r(str, 0);
    }

    public static void A00(InterfaceC02550Py interfaceC02550Py) {
        synchronized (C0Q5.class) {
            if (A00 != null) {
                throw AnonymousClass000.A0A("Cannot re-initialize NativeLoader.");
            }
            A00 = interfaceC02550Py;
        }
    }

    public static boolean A01() {
        boolean A0l;
        synchronized (C0Q5.class) {
            A0l = AnonymousClass000.A0l(A00);
        }
        return A0l;
    }
}
