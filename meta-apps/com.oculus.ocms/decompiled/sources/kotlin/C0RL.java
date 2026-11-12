package kotlin;

import java.io.IOException;

/* renamed from: X.0RL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RL {
    public int A00;
    public C0RI A01;
    public Object A02;
    public final AbstractC02470Tm A03;
    public final C01980Qq A04;
    public final Object[] A05;
    public final C0Tv A06;

    public final void A00(final C01110Ft c01110Ft, final Object obj, final String str) {
        final C0RI c0ri = this.A01;
        this.A01 = new C0RI(c01110Ft, c0ri, obj, str) { // from class: X.0TS
            public final C01110Ft A00;
            public final String A01;

            @Override // kotlin.C0RI
            public final void A00(Object obj2) throws IOException {
                this.A00.A01(obj2, super.A01, this.A01);
            }

            {
                super(c0ri, obj);
                this.A00 = c01110Ft;
                this.A01 = str;
            }
        };
    }

    public final void A01(final AbstractC01040Ec abstractC01040Ec, final Object obj) {
        final C0RI c0ri = this.A01;
        this.A01 = new C0RI(abstractC01040Ec, c0ri, obj) { // from class: X.0TQ
            public final AbstractC01040Ec A00;

            @Override // kotlin.C0RI
            public final void A00(Object obj2) throws IOException {
                this.A00.A0A(obj2, this.A01);
            }

            {
                super(c0ri, obj);
                this.A00 = abstractC01040Ec;
            }
        };
    }

    public final boolean A02(String str) throws IOException {
        C01980Qq c01980Qq = this.A04;
        if (c01980Qq == null || !str.equals(c01980Qq.propertyName)) {
            return false;
        }
        this.A02 = c01980Qq.deserializer.A0N(this.A06, this.A03);
        return true;
    }

    public C0RL(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C01980Qq c01980Qq, int i) {
        this.A06 = c0Tv;
        this.A03 = abstractC02470Tm;
        this.A00 = i;
        this.A04 = c01980Qq;
        this.A05 = new Object[i];
    }
}
