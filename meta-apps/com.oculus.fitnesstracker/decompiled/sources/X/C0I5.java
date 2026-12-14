package X;

import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.RegularImmutableMultiset;

/* renamed from: X.0I5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I5 extends AbstractC03760Yg {
    public C0YP A00;
    public boolean A01;

    @Override // X.AbstractC03760Yg
    public final /* bridge */ /* synthetic */ AbstractC03760Yg add(Object obj) {
        A00(obj, 1);
        return this;
    }

    public final void A00(Object obj, int i) {
        if (i != 0) {
            if (this.A01) {
                this.A00 = new C0YP(this.A00);
            }
            this.A01 = false;
            C0YP c0yp = this.A00;
            int A06 = c0yp.A06(obj);
            c0yp.A07(obj, i + (A06 == -1 ? 0 : c0yp.A05[A06]));
        }
    }

    @Override // X.AbstractC03760Yg
    public final /* bridge */ /* synthetic */ ImmutableCollection build() {
        C0YP c0yp = this.A00;
        if (c0yp.A02 == 0) {
            return RegularImmutableMultiset.A03;
        }
        this.A01 = true;
        return new RegularImmutableMultiset(c0yp);
    }

    public C0I5(int i) {
        this.A01 = false;
        this.A00 = new C0YP(i);
    }

    public C0I5() {
        this(4);
    }

    @Override // X.AbstractC03760Yg
    public final /* bridge */ /* synthetic */ AbstractC03760Yg add(Object[] objArr) {
        super.add(objArr);
        return this;
    }
}
