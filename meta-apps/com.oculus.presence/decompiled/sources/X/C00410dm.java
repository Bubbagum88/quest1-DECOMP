package X;

import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.RegularImmutableMultiset;

/* renamed from: X.0dm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00410dm extends AbstractC01990zT {
    public C01190ri A00;
    public boolean A01;

    @Override // X.AbstractC01990zT
    public final /* bridge */ /* synthetic */ AbstractC01990zT add(Object obj) {
        A00(obj, 1);
        return this;
    }

    public final void A00(Object obj, int i) {
        if (i != 0) {
            if (this.A01) {
                this.A00 = new C01190ri(this.A00);
            }
            this.A01 = false;
            if (obj == null) {
                throw null;
            }
            C01190ri c01190ri = this.A00;
            int A05 = c01190ri.A05(obj);
            c01190ri.A06(obj, i + (A05 == -1 ? 0 : c01190ri.A05[A05]));
        }
    }

    @Override // X.AbstractC01990zT
    public final /* bridge */ /* synthetic */ ImmutableCollection build() {
        C01190ri c01190ri = this.A00;
        if (c01190ri.A02 == 0) {
            return RegularImmutableMultiset.A03;
        }
        this.A01 = true;
        return new RegularImmutableMultiset(c01190ri);
    }

    public C00410dm(int i) {
        this.A01 = false;
        this.A00 = new C01190ri(i);
    }

    public C00410dm() {
        this(4);
    }

    @Override // X.AbstractC01990zT
    public final /* bridge */ /* synthetic */ AbstractC01990zT add(Object[] objArr) {
        super.add(objArr);
        return this;
    }
}
