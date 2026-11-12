package X;

/* renamed from: X.1KK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1KK extends C1K6 {
    public long A00;
    public InterfaceC26221Mt A01;
    public final C1Kn A02;
    public final C1K6 A03;

    public C1KK(C1Kn c1Kn, C1K6 c1k6) {
        this.A03 = c1k6;
        this.A02 = c1Kn;
    }

    @Override // X.C1K6
    public final long A00() {
        return this.A03.A00();
    }

    @Override // X.C1K6
    public final C12470gv A03() {
        return this.A03.A03();
    }

    @Override // X.C1K6
    public final InterfaceC26221Mt A04() {
        InterfaceC26221Mt interfaceC26221Mt = this.A01;
        if (interfaceC26221Mt != null) {
            return interfaceC26221Mt;
        }
        final InterfaceC26221Mt interfaceC26221MtA04 = this.A03.A04();
        C12060fs.A0L(interfaceC26221MtA04);
        C26061Md c26061Md = new C26061Md(new C1L0(interfaceC26221MtA04) { // from class: X.1KL
            @Override // X.C1L0, X.C1L4
            public final long AJW(C26051Mc c26051Mc, long j) {
                C12060fs.A0P(c26051Mc, 0);
                long jAJW = super.A00.AJW(c26051Mc, j);
                C1KK c1kk = this.A00;
                if (jAJW != -1) {
                    c1kk.A00 += jAJW;
                }
                c1kk.A02.AGO(c1kk.A00, c1kk.A03.A00(), jAJW == -1);
                return jAJW;
            }
        });
        this.A01 = c26061Md;
        return c26061Md;
    }
}
