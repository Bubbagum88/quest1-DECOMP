package X;

/* renamed from: X.1LJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LJ {
    public final C01t A01 = new C01t();
    public final C01r A00 = new C01r();

    public final void A00(C1L6 c1l6) {
        C15681Lk c15681Lk = (C15681Lk) this.A01.get(c1l6);
        if (c15681Lk != null) {
            c15681Lk.A00 &= -2;
        }
    }

    public final void A01(C1L6 c1l6) {
        C01r c01r = this.A00;
        int A01 = c01r.A01();
        while (true) {
            A01--;
            if (A01 < 0) {
                break;
            }
            if (c01r.A01) {
                C01r.A00(c01r);
            }
            Object[] objArr = c01r.A03;
            Object obj = objArr[A01];
            if (c1l6 == obj) {
                Object obj2 = C01r.A04;
                if (obj != obj2) {
                    objArr[A01] = obj2;
                    c01r.A01 = true;
                }
            }
        }
        C15681Lk c15681Lk = (C15681Lk) this.A01.remove(c1l6);
        if (c15681Lk != null) {
            c15681Lk.A00 = 0;
            c15681Lk.A02 = null;
            c15681Lk.A01 = null;
            C15681Lk.A03.A5Z(c15681Lk);
        }
    }
}
