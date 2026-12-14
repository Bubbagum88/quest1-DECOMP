package kotlin;

import androidx.annotation.VisibleForTesting;

/* renamed from: X.4Xa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C17144Xa {

    @VisibleForTesting
    public final C03d<C4Y1, C17154Xb> A01 = new C03d<>();

    @VisibleForTesting
    public final C03V<C4Y1> A00 = new C03V<>();

    public final void A00(C4Y1 c4y1) {
        C03d<C4Y1, C17154Xb> c03d = this.A01;
        C17154Xb c17154Xb = c03d.get(c4y1);
        if (c17154Xb == null) {
            c17154Xb = C17154Xb.A03.A18();
            if (c17154Xb == null) {
                c17154Xb = new C17154Xb();
            }
            c03d.put(c4y1, c17154Xb);
        }
        c17154Xb.A00 |= 1;
    }

    public final void A01(C4Y1 c4y1) {
        C17154Xb c17154Xb = this.A01.get(c4y1);
        if (c17154Xb != null) {
            c17154Xb.A00 &= -2;
        }
    }

    public final void A02(C4Y1 c4y1) {
        C03V<C4Y1> c03v = this.A00;
        if (c03v.A01) {
            C03V.A00(c03v);
        }
        int i = c03v.A00;
        while (true) {
            i--;
            if (i < 0) {
                break;
            }
            if (c03v.A01) {
                C03V.A00(c03v);
            }
            Object[] objArr = c03v.A03;
            Object obj = objArr[i];
            if (c4y1 == obj) {
                Object obj2 = C03V.A04;
                if (obj != obj2) {
                    objArr[i] = obj2;
                    c03v.A01 = true;
                }
            }
        }
        C17154Xb remove = this.A01.remove(c4y1);
        if (remove != null) {
            remove.A00 = 0;
            remove.A02 = null;
            remove.A01 = null;
            C17154Xb.A03.A7o(remove);
        }
    }

    public final void A03(C4Y1 c4y1, C17354Yo c17354Yo) {
        C03d<C4Y1, C17154Xb> c03d = this.A01;
        C17154Xb c17154Xb = c03d.get(c4y1);
        if (c17154Xb == null) {
            c17154Xb = C17154Xb.A03.A18();
            if (c17154Xb == null) {
                c17154Xb = new C17154Xb();
            }
            c03d.put(c4y1, c17154Xb);
        }
        c17154Xb.A01 = c17354Yo;
        c17154Xb.A00 |= 8;
    }

    public final void A04(C4Y1 c4y1, C17354Yo c17354Yo) {
        C03d<C4Y1, C17154Xb> c03d = this.A01;
        C17154Xb c17154Xb = c03d.get(c4y1);
        if (c17154Xb == null) {
            c17154Xb = C17154Xb.A03.A18();
            if (c17154Xb == null) {
                c17154Xb = new C17154Xb();
            }
            c03d.put(c4y1, c17154Xb);
        }
        c17154Xb.A02 = c17354Yo;
        c17154Xb.A00 |= 4;
    }
}
