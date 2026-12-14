package X;

/* renamed from: X.0As, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01480As {
    public static C0S6 A00;
    public static final C01900En A01;
    public static final C0S6 A02;
    public static final C0S6 A03 = new C0S6() { // from class: X.0Eq
        @Override // X.C0S6
        public final C0S7[] A2R() {
            return new C0S7[0];
        }

        @Override // X.C0S6
        public final C0Cz[] A2e() {
            return new C0Cz[0];
        }

        @Override // X.C0S6
        public final boolean A6H() {
            return false;
        }
    };

    static {
        C0S6 c0s6 = new C0S6() { // from class: X.0Ep
            @Override // X.C0S6
            public final C0S7[] A2R() {
                return C01480As.A00().A2R();
            }

            @Override // X.C0S6
            public final C0Cz[] A2e() {
                return C01480As.A00().A2e();
            }

            @Override // X.C0S6
            public final boolean A6H() {
                return C01480As.A00().A6H();
            }
        };
        A02 = c0s6;
        A01 = new C01900En(c0s6);
    }

    public static synchronized C0S6 A00() {
        C0S6 c0s6;
        synchronized (C01480As.class) {
            c0s6 = A00;
            if (c0s6 == null) {
                throw new IllegalStateException();
            }
        }
        return c0s6;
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
        throw new UnsupportedOperationException("Method not decompiled: X.C01480As.A01(android.content.Context):void");
    }
}
