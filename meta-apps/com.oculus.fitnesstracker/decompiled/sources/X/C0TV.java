package X;

import java.util.Iterator;

/* renamed from: X.0TV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0TV implements Iterator, InterfaceC000801k {
    public C01j A00;
    public C01j A01;

    public abstract C01j A00(C01j c01j);

    public abstract C01j A01(C01j c01j);

    @Override // X.InterfaceC000801k
    public final void A85(C01j c01j) {
        C01j c01j2 = this.A00;
        if (c01j2 == c01j && c01j == this.A01) {
            c01j2 = null;
            this.A01 = null;
            this.A00 = null;
        }
        if (c01j2 == c01j) {
            c01j2 = A00(c01j2);
            this.A00 = c01j2;
        }
        C01j c01j3 = this.A01;
        if (c01j3 == c01j) {
            this.A01 = (c01j3 == c01j2 || c01j2 == null) ? null : A01(c01j3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1T(this.A01);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C01j c01j = this.A01;
        C01j c01j2 = this.A00;
        this.A01 = (c01j == c01j2 || c01j2 == null) ? null : A01(c01j);
        return c01j;
    }

    public C0TV(C01j c01j, C01j c01j2) {
        this.A00 = c01j2;
        this.A01 = c01j;
    }
}
