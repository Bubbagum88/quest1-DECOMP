package X;

/* renamed from: X.1Hc, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C1Hc implements InterfaceC25131Hb, InterfaceC25171Hj {
    public final /* synthetic */ C2O1 A00;

    public C1Hc(C2O1 c2o1) {
        this.A00 = c2o1;
    }

    @Override // X.InterfaceC25171Hj
    public final InterfaceC25241Hs<?> A7N() {
        return this.A00;
    }

    @Override // X.InterfaceC25131Hb
    public final /* synthetic */ Object ANP(C1HJ c1hj) {
        return this.A00.ABE(c1hj);
    }

    public final boolean equals(Object obj) {
        if ((obj instanceof InterfaceC25131Hb) && (obj instanceof InterfaceC25171Hj)) {
            return this.A00.equals(((InterfaceC25171Hj) obj).A7N());
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
