package X;

import java.util.Iterator;

/* renamed from: X.01x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002601x implements Iterator, C01Z {
    public C01Y A00;
    public boolean A01 = true;
    public final /* synthetic */ C001401a A02;

    public C002601x(C001401a c001401a) {
        this.A02 = c001401a;
    }

    @Override // X.C01Z
    public final void A6X(C01Y c01y) {
        C01Y c01y2 = this.A00;
        if (c01y == c01y2) {
            C01Y c01y3 = c01y2.A01;
            this.A00 = c01y3;
            this.A01 = AnonymousClass000.A0m(c01y3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C01Y c01y;
        if (this.A01) {
            c01y = this.A02.A02;
        } else {
            C01Y c01y2 = this.A00;
            if (c01y2 == null) {
                return false;
            }
            c01y = c01y2.A00;
        }
        return c01y != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C01Y c01y;
        if (this.A01) {
            this.A01 = false;
            c01y = this.A02.A02;
        } else {
            C01Y c01y2 = this.A00;
            c01y = c01y2 != null ? c01y2.A00 : null;
        }
        this.A00 = c01y;
        return c01y;
    }
}
