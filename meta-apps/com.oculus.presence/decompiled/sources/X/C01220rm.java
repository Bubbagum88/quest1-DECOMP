package X;

/* renamed from: X.0rm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01220rm {
    public static InterfaceC01250rq A00;
    public static final C0f3 A01;
    public static final InterfaceC01250rq A02;
    public static final InterfaceC01250rq A03 = new InterfaceC01250rq() { // from class: X.0f6
        @Override // X.InterfaceC01250rq
        public final C01240rp[] A2F() {
            return new C01240rp[0];
        }

        @Override // X.InterfaceC01250rq
        public final C0rn[] A2X() {
            return new C0rn[0];
        }

        @Override // X.InterfaceC01250rq
        public final boolean A6H() {
            return false;
        }
    };

    static {
        InterfaceC01250rq interfaceC01250rq = new InterfaceC01250rq() { // from class: X.0f5
            @Override // X.InterfaceC01250rq
            public final C01240rp[] A2F() {
                return C01220rm.A00().A2F();
            }

            @Override // X.InterfaceC01250rq
            public final C0rn[] A2X() {
                return C01220rm.A00().A2X();
            }

            @Override // X.InterfaceC01250rq
            public final boolean A6H() {
                return C01220rm.A00().A6H();
            }
        };
        A02 = interfaceC01250rq;
        A01 = new C0f3(interfaceC01250rq);
    }

    public static synchronized InterfaceC01250rq A00() {
        InterfaceC01250rq interfaceC01250rq;
        synchronized (C01220rm.class) {
            interfaceC01250rq = A00;
            if (interfaceC01250rq == null) {
                throw new IllegalStateException();
            }
        }
        return interfaceC01250rq;
    }

    /* JADX WARN: Removed duplicated region for block: B:59:0x0084  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0086 A[Catch: IOException | IllegalArgumentException -> 0x00bd, all -> 0x0131, TRY_LEAVE, TryCatch #1 {IOException | IllegalArgumentException -> 0x00bd, blocks: (B:11:0x0028, B:13:0x0033, B:38:0x0037, B:40:0x0042, B:42:0x004a, B:43:0x004f, B:44:0x00a7, B:44:0x00a7, B:45:0x0052, B:53:0x00aa, B:53:0x00aa, B:54:0x00ae, B:54:0x00ae, B:56:0x0079, B:57:0x007e, B:60:0x00a1, B:60:0x00a1, B:61:0x0086, B:63:0x008b, B:63:0x008b, B:66:0x00b0, B:66:0x00b0, B:67:0x00b7, B:67:0x00b7, B:68:0x0067, B:70:0x006d, B:74:0x00b8, B:74:0x00b8, B:75:0x00bc, B:75:0x00bc), top: B:10:0x0028, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A01(android.content.Context r17) {
        /*
            Method dump skipped, instructions count: 335
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01220rm.A01(android.content.Context):void");
    }
}
