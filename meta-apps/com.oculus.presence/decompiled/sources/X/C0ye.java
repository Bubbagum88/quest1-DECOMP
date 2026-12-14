package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.0ye, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ye implements Iterator {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ AbstractMapBasedMultiset A03;

    public abstract Object A00(int i);

    public C0ye(AbstractMapBasedMultiset abstractMapBasedMultiset) {
        this.A03 = abstractMapBasedMultiset;
        C01190ri c01190ri = abstractMapBasedMultiset.A01;
        this.A00 = c01190ri.A02();
        this.A01 = -1;
        this.A02 = c01190ri.A01;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A03.A01.A01 == this.A02) {
            return AnonymousClass001.A1T(this.A00);
        }
        throw new ConcurrentModificationException();
    }

    @Override // java.util.Iterator
    public final void remove() {
        AbstractMapBasedMultiset abstractMapBasedMultiset = this.A03;
        if (abstractMapBasedMultiset.A01.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        Preconditions.checkState(AnonymousClass002.A1S(this.A01, -1), "no calls to next() since the last call to remove()");
        long j = abstractMapBasedMultiset.A00;
        C01190ri c01190ri = abstractMapBasedMultiset.A01;
        int i = this.A01;
        abstractMapBasedMultiset.A00 = j - C01190ri.A01(c01190ri, c01190ri.A07[i], (int) (c01190ri.A06[i] >>> 32));
        C01190ri c01190ri2 = abstractMapBasedMultiset.A01;
        this.A00 = c01190ri2.A04(this.A00, this.A01);
        this.A01 = -1;
        this.A02 = c01190ri2.A01;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object A00 = A00(this.A00);
        int i = this.A00;
        this.A01 = i;
        this.A00 = this.A03.A01.A03(i);
        return A00;
    }
}
