package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.0kC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0kC<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ AbstractMapBasedMultiset A03;

    public abstract T A00(int i);

    public C0kC(AbstractMapBasedMultiset abstractMapBasedMultiset) {
        this.A03 = abstractMapBasedMultiset;
        C04290j8<E> c04290j8 = abstractMapBasedMultiset.A01;
        this.A00 = c04290j8.A02();
        this.A01 = -1;
        this.A02 = c04290j8.A01;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A03.A01.A01 == this.A02) {
            return AnonymousClass000.A1C(this.A00);
        }
        throw new ConcurrentModificationException();
    }

    @Override // java.util.Iterator
    public final void remove() {
        AbstractMapBasedMultiset abstractMapBasedMultiset = this.A03;
        if (abstractMapBasedMultiset.A01.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        Preconditions.checkState(AnonymousClass000.A1E(this.A01, -1), "no calls to next() since the last call to remove()");
        long j = abstractMapBasedMultiset.A00;
        C04290j8<E> c04290j8 = abstractMapBasedMultiset.A01;
        int i = this.A01;
        abstractMapBasedMultiset.A00 = j - C04290j8.A01(c04290j8, c04290j8.A07[i], AnonymousClass000.A04(c04290j8.A06, i));
        C04290j8<E> c04290j82 = abstractMapBasedMultiset.A01;
        this.A00 = c04290j82.A04(this.A00, this.A01);
        this.A01 = -1;
        this.A02 = c04290j82.A01;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass000.A0i();
        }
        T tA00 = A00(this.A00);
        int i = this.A00;
        this.A01 = i;
        this.A00 = this.A03.A01.A03(i);
        return tA00;
    }
}
