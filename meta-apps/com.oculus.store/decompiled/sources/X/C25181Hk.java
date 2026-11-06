package X;

/* renamed from: X.1Hk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C25181Hk implements InterfaceC30461dI, InterfaceC25171Hj {
    public final /* synthetic */ C2O1 A00;

    public C25181Hk(C2O1 c2o1) {
        this.A00 = c2o1;
    }

    @Override // X.InterfaceC25171Hj
    public final InterfaceC25241Hs<?> A7N() {
        return this.A00;
    }

    @Override // X.InterfaceC30461dI
    public final /* synthetic */ void ADe(Object obj) {
        this.A00.ABE(obj);
    }

    public final boolean equals(Object obj) {
        if ((obj instanceof InterfaceC30461dI) && (obj instanceof InterfaceC25171Hj)) {
            return this.A00.equals(((InterfaceC25171Hj) obj).A7N());
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
