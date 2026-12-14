package X;

/* renamed from: X.0FG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FG {
    public static InterfaceC01660Gf A00;
    public static final C02520Mm A01;
    public static final InterfaceC01660Gf A02;
    public static final InterfaceC01660Gf A03 = new InterfaceC01660Gf() { // from class: X.0Mp
        @Override // X.InterfaceC01660Gf
        public final C0Fy[] A2n() {
            return new C0Fy[0];
        }

        @Override // X.InterfaceC01660Gf
        public final C0FN[] A37() {
            return new C0FN[0];
        }

        @Override // X.InterfaceC01660Gf
        public final boolean A7z() {
            return false;
        }
    };

    static {
        InterfaceC01660Gf interfaceC01660Gf = new InterfaceC01660Gf() { // from class: X.0Mo
            @Override // X.InterfaceC01660Gf
            public final C0Fy[] A2n() {
                return C0FG.A00().A2n();
            }

            @Override // X.InterfaceC01660Gf
            public final C0FN[] A37() {
                return C0FG.A00().A37();
            }

            @Override // X.InterfaceC01660Gf
            public final boolean A7z() {
                return C0FG.A00().A7z();
            }
        };
        A02 = interfaceC01660Gf;
        A01 = new C02520Mm(interfaceC01660Gf);
    }

    public static synchronized InterfaceC01660Gf A00() {
        InterfaceC01660Gf interfaceC01660Gf;
        synchronized (C0FG.class) {
            interfaceC01660Gf = A00;
            if (interfaceC01660Gf == null) {
                throw new IllegalStateException();
            }
        }
        return interfaceC01660Gf;
    }

    /* JADX WARN: Removed duplicated region for block: B:59:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0088 A[Catch: IOException | IllegalArgumentException -> 0x00bf, all -> 0x0133, TRY_LEAVE, TryCatch #1 {IOException | IllegalArgumentException -> 0x00bf, blocks: (B:11:0x0028, B:13:0x0033, B:38:0x0037, B:40:0x0042, B:42:0x004a, B:43:0x004f, B:44:0x00a9, B:44:0x00a9, B:45:0x0052, B:53:0x00ac, B:53:0x00ac, B:54:0x00b0, B:54:0x00b0, B:56:0x007b, B:57:0x0080, B:60:0x00a3, B:60:0x00a3, B:61:0x0088, B:63:0x008d, B:63:0x008d, B:66:0x00b2, B:66:0x00b2, B:67:0x00b9, B:67:0x00b9, B:68:0x0067, B:70:0x006d, B:74:0x00ba, B:74:0x00ba, B:75:0x00be, B:75:0x00be), top: B:10:0x0028, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A01(android.content.Context r17) {
        /*
            Method dump skipped, instructions count: 337
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0FG.A01(android.content.Context):void");
    }
}
