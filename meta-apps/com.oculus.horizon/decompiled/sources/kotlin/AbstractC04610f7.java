package kotlin;

import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.0f7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04610f7<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ AbstractMapBasedMultiset A03;

    public abstract T A00(int i);

    public AbstractC04610f7(AbstractMapBasedMultiset abstractMapBasedMultiset) {
        this.A03 = abstractMapBasedMultiset;
        C03690co<E> c03690co = abstractMapBasedMultiset.A01;
        this.A00 = c03690co.A02();
        this.A01 = -1;
        this.A02 = c03690co.A01;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A03.A01.A01 == this.A02) {
            return AnonymousClass000.A1O(this.A00);
        }
        throw new ConcurrentModificationException();
    }

    @Override // java.util.Iterator
    public final void remove() {
        AbstractMapBasedMultiset abstractMapBasedMultiset = this.A03;
        if (abstractMapBasedMultiset.A01.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        C04550ex.A02(AnonymousClass000.A1Q(this.A01, -1));
        long j = abstractMapBasedMultiset.A00;
        C03690co<E> c03690co = abstractMapBasedMultiset.A01;
        int i = this.A01;
        abstractMapBasedMultiset.A00 = j - C03690co.A01(c03690co, c03690co.A07[i], (int) (c03690co.A06[i] >>> 32));
        C03690co<E> c03690co2 = abstractMapBasedMultiset.A01;
        this.A00 = c03690co2.A04(this.A00, this.A01);
        this.A01 = -1;
        this.A02 = c03690co2.A01;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass001.A04();
        }
        T tA00 = A00(this.A00);
        int i = this.A00;
        this.A01 = i;
        this.A00 = this.A03.A01.A03(i);
        return tA00;
    }
}
