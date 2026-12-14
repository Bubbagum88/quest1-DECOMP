package X;

/* renamed from: X.1Gi, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gi {
    public int A00;
    public AbstractC02641Gg A01;
    public Object A02;
    public final C0eK A03;
    public final C1Gj A04;
    public final Object[] A05;
    public final C0eT A06;

    public final void A00(C1Gt c1Gt, Object obj, String str) {
        this.A01 = new C1Gl(c1Gt, this.A01, obj, str);
    }

    public final void A01(C1Gr c1Gr, Object obj) {
        this.A01 = new C1Gk(c1Gr, this.A01, obj);
    }

    public final boolean A02(String str) {
        C1Gj c1Gj = this.A04;
        if (c1Gj == null || !str.equals(c1Gj.propertyName)) {
            return false;
        }
        this.A02 = c1Gj.deserializer.A0O(this.A06, this.A03);
        return true;
    }

    public C1Gi(C0eT c0eT, C0eK c0eK, C1Gj c1Gj, int i) {
        this.A06 = c0eT;
        this.A03 = c0eK;
        this.A00 = i;
        this.A04 = c1Gj;
        this.A05 = new Object[i];
    }
}
