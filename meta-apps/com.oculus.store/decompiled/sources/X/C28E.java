package X;

/* renamed from: X.28E, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C28E extends C28W {
    public final C2BV A00;
    public final C2DM A01;

    /* JADX WARN: Incorrect types in method signature: (LX/1uH<TT;>;LX/2DM;LX/2BV;)V */
    public C28E(C2BV c2bv, InterfaceC39771uH interfaceC39771uH, C2DM c2dm) {
        C12060fs.A0P(interfaceC39771uH, 0);
        this.A01 = c2dm;
        this.A00 = c2bv;
        C2DL.A00();
        this.A04 = c2dm.A0B;
        C2DL.A00();
        c2bv.AGk(c2dm);
        C2DL.A00();
        interfaceC39771uH.AIw(new C28V(this), c2dm);
    }

    @Override // X.C28W
    public final boolean A0E() {
        if (!super.A0E()) {
            return false;
        }
        if (A0A()) {
            return true;
        }
        C2BV c2bv = this.A00;
        C2DM c2dm = this.A01;
        c2bv.AGf(c2dm);
        c2dm.A03();
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: (TT;ILX/1vP;)V */
    public void A0G(InterfaceC40391vP interfaceC40391vP, Object obj, int i) {
        C12060fs.A0P(interfaceC40391vP, 2);
        boolean z = (i & 1) == 1;
        if (A0B(obj, interfaceC40391vP.A79(), z) && z) {
            this.A00.AGm(this.A01);
        }
    }
}
