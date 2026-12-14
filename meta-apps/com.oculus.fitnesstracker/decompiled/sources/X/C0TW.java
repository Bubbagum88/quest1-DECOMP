package X;

import java.util.Iterator;

/* renamed from: X.0TW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TW implements Iterator, InterfaceC000801k {
    public C01j A00;
    public boolean A01 = true;
    public final /* synthetic */ C000901l A02;

    public C0TW(C000901l c000901l) {
        this.A02 = c000901l;
    }

    @Override // X.InterfaceC000801k
    public final void A85(C01j c01j) {
        C01j c01j2 = this.A00;
        if (c01j == c01j2) {
            C01j c01j3 = c01j2.A01;
            this.A00 = c01j3;
            this.A01 = AnonymousClass000.A1U(c01j3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C01j c01j;
        if (this.A01) {
            c01j = this.A02.A02;
        } else {
            C01j c01j2 = this.A00;
            if (c01j2 == null) {
                return false;
            }
            c01j = c01j2.A00;
        }
        return c01j != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C01j c01j;
        if (this.A01) {
            this.A01 = false;
            c01j = this.A02.A02;
        } else {
            C01j c01j2 = this.A00;
            c01j = c01j2 != null ? c01j2.A00 : null;
        }
        this.A00 = c01j;
        return c01j;
    }
}
