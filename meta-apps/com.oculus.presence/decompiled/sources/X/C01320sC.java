package X;

import com.google.common.base.Preconditions;
import java.util.Iterator;

/* renamed from: X.0sC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01320sC implements Iterator {
    public int A00;
    public int A01;
    public C0df A02;
    public boolean A03;
    public final C0sE A04;
    public final Iterator A05;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 > 0 || this.A05.hasNext();
    }

    @Override // java.util.Iterator
    public final void remove() {
        Preconditions.checkState(this.A03, "no calls to next() since the last call to remove()");
        if (this.A01 == 1) {
            this.A05.remove();
        } else {
            this.A04.remove(this.A02.A01());
        }
        this.A01--;
        this.A03 = false;
    }

    public C01320sC(C0sE c0sE, Iterator it) {
        this.A04 = c0sE;
        this.A05 = it;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw AnonymousClass000.A18();
        }
        int i = this.A00;
        if (i == 0) {
            C0df c0df = (C0df) this.A05.next();
            this.A02 = c0df;
            i = c0df.A00();
            this.A00 = i;
            this.A01 = i;
        }
        this.A00 = i - 1;
        this.A03 = true;
        return this.A02.A01();
    }
}
