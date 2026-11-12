package X;

/* renamed from: X.0Xe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08070Xe implements InterfaceC08370Yj {
    public C0SU A00;
    public C0R9 A01;
    public C0M7 A02;

    @Override // X.InterfaceC08370Yj
    public final void A2s(C08430Yp c08430Yp) {
        long jA00;
        long j;
        C0R9 c0r9 = this.A01;
        C0PR.A01(c0r9);
        synchronized (c0r9) {
            long j2 = c0r9.A01;
            jA00 = j2 != -9223372036854775807L ? j2 + c0r9.A02 : c0r9.A00();
        }
        C0R9 c0r92 = this.A01;
        synchronized (c0r92) {
            j = c0r92.A02;
        }
        if (jA00 == -9223372036854775807L || j == -9223372036854775807L) {
            return;
        }
        C0SU c0su = this.A00;
        if (j != c0su.A0R) {
            C06750Sa c06750Sa = new C06750Sa(c0su);
            c06750Sa.A0P = j;
            C0SU c0suA0N = AnonymousClass000.A0N(c06750Sa);
            this.A00 = c0suA0N;
            this.A02.A57(c0suA0N);
        }
        int iA04 = c08430Yp.A04();
        this.A02.AL0(c08430Yp, iA04);
        this.A02.AL3(null, 1, iA04, 0, jA00);
    }

    @Override // X.InterfaceC08370Yj
    public final void AB5(C0R9 c0r9, InterfaceC08890aI interfaceC08890aI, C08150Xn c08150Xn) {
        this.A01 = c0r9;
        c08150Xn.A03();
        C08150Xn.A02(c08150Xn);
        C0M7 c0m7ANT = interfaceC08890aI.ANT(c08150Xn.A00, 5);
        this.A02 = c0m7ANT;
        c0m7ANT.A57(this.A00);
    }
}
