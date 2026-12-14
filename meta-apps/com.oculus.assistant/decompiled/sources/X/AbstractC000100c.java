package X;

import java.util.Iterator;

/* renamed from: X.00c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC000100c implements Iterator, C01Z {
    public C01Y A00;
    public C01Y A01;

    public abstract C01Y A00(C01Y c01y);

    public abstract C01Y A01(C01Y c01y);

    @Override // X.C01Z
    public final void A6X(C01Y c01y) {
        C01Y c01y2 = this.A00;
        if (c01y2 == c01y && c01y == this.A01) {
            c01y2 = null;
            this.A01 = null;
            this.A00 = null;
        }
        if (c01y2 == c01y) {
            c01y2 = A00(c01y2);
            this.A00 = c01y2;
        }
        C01Y c01y3 = this.A01;
        if (c01y3 == c01y) {
            this.A01 = (c01y3 == c01y2 || c01y2 == null) ? null : A01(c01y3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0l(this.A01);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C01Y c01y = this.A01;
        C01Y c01y2 = this.A00;
        this.A01 = (c01y == c01y2 || c01y2 == null) ? null : A01(c01y);
        return c01y;
    }

    public AbstractC000100c(C01Y c01y, C01Y c01y2) {
        this.A00 = c01y2;
        this.A01 = c01y;
    }
}
