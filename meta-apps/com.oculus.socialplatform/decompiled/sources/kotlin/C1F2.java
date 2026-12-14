package kotlin;

import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.1F2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1F2<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ AbstractMapBasedMultiset A03;

    public abstract T A00(int i);

    public C1F2(AbstractMapBasedMultiset abstractMapBasedMultiset) {
        this.A03 = abstractMapBasedMultiset;
        C05450qt<E> c05450qt = abstractMapBasedMultiset.A01;
        this.A00 = c05450qt.A02();
        this.A01 = -1;
        this.A02 = c05450qt.A01;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A03.A01.A01 == this.A02) {
            return AnonymousClass001.A1Q(this.A00);
        }
        throw new ConcurrentModificationException();
    }

    @Override // java.util.Iterator
    public final void remove() {
        AbstractMapBasedMultiset abstractMapBasedMultiset = this.A03;
        if (abstractMapBasedMultiset.A01.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        C1FD.A02(this.A01 != -1);
        long j = abstractMapBasedMultiset.A00;
        C05450qt<E> c05450qt = abstractMapBasedMultiset.A01;
        int i = this.A01;
        abstractMapBasedMultiset.A00 = j - C05450qt.A01(c05450qt, c05450qt.A07[i], (int) (c05450qt.A06[i] >>> 32));
        C05450qt<E> c05450qt2 = abstractMapBasedMultiset.A01;
        this.A00 = c05450qt2.A04(this.A00, this.A01);
        this.A01 = -1;
        this.A02 = c05450qt2.A01;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass002.A08();
        }
        T A00 = A00(this.A00);
        int i = this.A00;
        this.A01 = i;
        this.A00 = this.A03.A01.A03(i);
        return A00;
    }
}
