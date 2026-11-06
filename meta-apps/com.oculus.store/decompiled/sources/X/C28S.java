package X;

/* renamed from: X.28S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28S implements InterfaceC39391ta {
    public final C39361tX A00;
    public final C39361tX A01;
    public final C2DZ A02;
    public final C39351tW A03;
    public final InterfaceC435726v A04;
    public final C28U A05;
    public final InterfaceC16980pn A06;

    public C28S(C39351tW c39351tW, C27n c27n) {
        C28U c28u = c27n.A0I;
        InterfaceC435726v interfaceC435726v = c27n.A0D;
        C2DZ c2dz = c27n.A0B;
        C39361tX c39361tX = c27n.A01;
        C39361tX c39361tX2 = c27n.A02;
        C12060fs.A0P(c28u, 1);
        C12060fs.A0P(interfaceC435726v, 2);
        C12060fs.A0P(c2dz, 3);
        C12060fs.A0P(c39361tX, 5);
        C12060fs.A0P(c39361tX2, 6);
        this.A03 = c39351tW;
        this.A05 = c28u;
        this.A04 = interfaceC435726v;
        this.A02 = c2dz;
        this.A00 = c39361tX;
        this.A01 = c39361tX2;
        this.A06 = AbstractC36071nI.A00(C1VU.A00, new C14260kM(this, 14));
    }

    @Override // X.InterfaceC39391ta
    public final /* bridge */ /* synthetic */ Object get() {
        return this.A06.getValue();
    }
}
