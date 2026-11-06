package X;

/* renamed from: X.0Xx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08250Xx implements InterfaceC08340Yg {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public C0SU A04;
    public C0M7 A05;
    public String A06;
    public boolean A07;
    public int A08;
    public final int A09;
    public final C0YE A0A;
    public final String A0B;
    public final String A0C;
    public final C08430Yp A0D;

    public C08250Xx(String str, int i, String str2) {
        C0YE c0ye = new C0YE(new byte[16]);
        this.A0A = c0ye;
        this.A0D = new C08430Yp(c0ye.A03);
        this.A08 = 0;
        this.A00 = 0;
        this.A07 = false;
        this.A03 = -9223372036854775807L;
        this.A0C = str;
        this.A09 = i;
        this.A0B = str2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x00ed, code lost:
    
        r11.A08 = 1;
        r1 = r11.A0D.A02;
        r1[0] = -84;
        r0 = 64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00f9, code lost:
    
        if (r5 == false) goto L40;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00fb, code lost:
    
        r0 = 65;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00fd, code lost:
    
        r1[1] = (byte) r0;
        r11.A00 = 2;
     */
    @Override // X.InterfaceC08340Yg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2s(X.C08430Yp r12) {
        /*
            Method dump skipped, instructions count: 261
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08250Xx.A2s(X.0Yp):void");
    }

    @Override // X.InterfaceC08340Yg
    public final void A3Y(InterfaceC08890aI interfaceC08890aI, C08150Xn c08150Xn) {
        this.A06 = C08150Xn.A01(c08150Xn);
        this.A05 = C08150Xn.A00(interfaceC08890aI, c08150Xn);
    }

    @Override // X.InterfaceC08340Yg
    public final void AIT(boolean z) {
    }

    @Override // X.InterfaceC08340Yg
    public final void AIU(long j, int i) {
        this.A03 = j;
    }

    @Override // X.InterfaceC08340Yg
    public final void ALG() {
        this.A08 = 0;
        this.A00 = 0;
        this.A07 = false;
        this.A03 = -9223372036854775807L;
    }
}
