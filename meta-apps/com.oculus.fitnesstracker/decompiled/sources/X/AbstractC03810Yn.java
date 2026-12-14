package X;

import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0Yn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03810Yn implements Iterator {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ AbstractMapBasedMultiset A03;

    public abstract Object A00(int i);

    public AbstractC03810Yn(AbstractMapBasedMultiset abstractMapBasedMultiset) {
        this.A03 = abstractMapBasedMultiset;
        C0YP c0yp = abstractMapBasedMultiset.A01;
        this.A00 = c0yp.A03();
        this.A01 = -1;
        this.A02 = c0yp.A01;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A03.A01.A01 == this.A02) {
            return AnonymousClass001.A0h(this.A00);
        }
        throw new ConcurrentModificationException();
    }

    @Override // java.util.Iterator
    public final void remove() {
        AbstractMapBasedMultiset abstractMapBasedMultiset = this.A03;
        if (abstractMapBasedMultiset.A01.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        if (!(this.A01 != -1)) {
            throw AnonymousClass000.A0G(String.valueOf("no calls to next() since the last call to remove()"));
        }
        abstractMapBasedMultiset.A00 -= C0YP.A02(r8, r8.A07[r4], (int) (r8.A06[r4] >>> 32));
        C0YP c0yp = abstractMapBasedMultiset.A01;
        this.A00 = c0yp.A05(this.A00, this.A01);
        this.A01 = -1;
        this.A02 = c0yp.A01;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        Object A00 = A00(this.A00);
        int i = this.A00;
        this.A01 = i;
        this.A00 = this.A03.A01.A04(i);
        return A00;
    }
}
