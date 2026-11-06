package X;

/* renamed from: X.2Kq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46372Kq implements InterfaceC30461dI {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C46372Kq(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A00 = obj;
        this.A01 = obj2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC30461dI
    public final void ADe(VMResult vmresult) {
        if (this.$t != 0) {
            C30351d2 c30351d2 = (C30351d2) vmresult;
            if (c30351d2 != null) {
                Integer num = c30351d2.A00;
                if (num == C1VU.A00 || num == C1VU.A01) {
                    ((AbstractC32901hh) this.A00).A05(this);
                    ((InterfaceC30461dI) this.A01).ADe(c30351d2);
                    return;
                }
                return;
            }
            return;
        }
        AbstractC29931cL abstractC29931cL = ((C29941cM) this.A00).A02;
        C30351d2 c30351d22 = (C30351d2) this.A01;
        C30351d2 c30351d23 = new C30351d2(c30351d22.A00, vmresult, c30351d22.A02);
        C29941cM c29941cM = abstractC29931cL.A03;
        Object obj = c29941cM.A08;
        if (obj == AbstractC32901hh.A0A || obj != c30351d23) {
            c29941cM.A07(c30351d23);
        }
    }
}
