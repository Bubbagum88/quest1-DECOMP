package X;

/* renamed from: X.0h4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0h4 {
    public final AnonymousClass025 A01 = new AnonymousClass025();
    public final C01x A00 = new C01x();

    public final void A00(AbstractC06960gs abstractC06960gs) {
        C07210hQ c07210hQ = (C07210hQ) this.A01.get(abstractC06960gs);
        if (c07210hQ != null) {
            c07210hQ.A00 &= -2;
        }
    }

    public final void A01(AbstractC06960gs abstractC06960gs) {
        C01x c01x = this.A00;
        if (c01x.A01) {
            C01x.A00(c01x);
        }
        int i = c01x.A00;
        while (true) {
            i--;
            if (i < 0) {
                break;
            }
            if (c01x.A01) {
                C01x.A00(c01x);
            }
            Object[] objArr = c01x.A03;
            Object obj = objArr[i];
            if (abstractC06960gs == obj) {
                Object obj2 = C01x.A04;
                if (obj != obj2) {
                    objArr[i] = obj2;
                    c01x.A01 = true;
                }
            }
        }
        C07210hQ c07210hQ = (C07210hQ) this.A01.remove(abstractC06960gs);
        if (c07210hQ != null) {
            c07210hQ.A00 = 0;
            c07210hQ.A02 = null;
            c07210hQ.A01 = null;
            C07210hQ.A03.A6y(c07210hQ);
        }
    }
}
