package X;

/* renamed from: X.0YY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YY implements InterfaceC08360Yi {
    public int A00;
    public int A01;
    public C0R9 A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public int A07;
    public boolean A08;
    public final InterfaceC08340Yg A0A;
    public final C0YE A09 = new C0YE(new byte[10]);
    public int A02 = 0;

    public C0YY(InterfaceC08340Yg interfaceC08340Yg) {
        this.A0A = interfaceC08340Yg;
    }

    private boolean A00(C08430Yp c08430Yp, byte[] bArr, int i) {
        int iA04 = c08430Yp.A04();
        int i2 = this.A00;
        int iA03 = AnonymousClass000.A03(i, i2, iA04);
        if (iA03 <= 0) {
            return true;
        }
        if (bArr == null) {
            c08430Yp.A0R(iA03);
        } else {
            c08430Yp.A0T(bArr, i2, iA03);
        }
        int i3 = this.A00 + iA03;
        this.A00 = i3;
        return i3 == i;
    }

    public static boolean A01(C0YY c0yy) {
        C0YE c0ye = c0yy.A09;
        c0ye.A0A(0);
        int iA07 = c0ye.A07(24);
        if (iA07 != 1) {
            AbstractC10410d4.A0c("Unexpected start code prefix: ", iA07, "PesReader");
            c0yy.A01 = -1;
            return false;
        }
        c0ye.A0B(8);
        int iA072 = c0ye.A07(16);
        c0yy.A08 = C0YE.A04(c0ye, 5);
        c0yy.A05 = C0YE.A04(c0ye, 2);
        c0yy.A04 = c0ye.A0H();
        int iA01 = C0YE.A01(c0ye, 6, 8);
        c0yy.A07 = iA01;
        if (iA072 != 0) {
            int i = (iA072 - 3) - iA01;
            c0yy.A01 = i;
            if (i < 0) {
                AbstractC10410d4.A0c("Found negative packet payload size: ", i, "PesReader");
                c0yy.A01 = -1;
            }
        } else {
            c0yy.A01 = -1;
        }
        return true;
    }

    /*  JADX ERROR: JadxOverflowException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxOverflowException: Regions count limit reached
        	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
        	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
        	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
        */
    /* JADX WARN: Removed duplicated region for block: B:17:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0109 A[SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:30:0x0061 -> B:13:0x0032). Please report as a decompilation issue!!! */
    @Override // X.InterfaceC08360Yi
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2t(X.C08430Yp r14, int r15) {
        /*
            Method dump skipped, instructions count: 266
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YY.A2t(X.0Yp, int):void");
    }

    @Override // X.InterfaceC08360Yi
    public final void AB5(C0R9 c0r9, InterfaceC08890aI interfaceC08890aI, C08150Xn c08150Xn) {
        this.A03 = c0r9;
        this.A0A.A3Y(interfaceC08890aI, c08150Xn);
    }

    @Override // X.InterfaceC08360Yi
    public final void ALG() {
        this.A02 = 0;
        this.A00 = 0;
        this.A06 = false;
        this.A0A.ALG();
    }
}
