package X;

import com.google.common.collect.AbstractMapBasedMultiset;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.07q, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07q implements Iterator {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ AbstractMapBasedMultiset A03;

    public abstract Object A00(int i);

    public C07q(AbstractMapBasedMultiset abstractMapBasedMultiset) {
        this.A03 = abstractMapBasedMultiset;
        AnonymousClass034 anonymousClass034 = abstractMapBasedMultiset.A01;
        this.A00 = anonymousClass034.A06();
        this.A01 = -1;
        this.A02 = anonymousClass034.A00;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A03.A01.A00 == this.A02) {
            return AnonymousClass000.A0i(this.A00);
        }
        throw new ConcurrentModificationException();
    }

    @Override // java.util.Iterator
    public final void remove() {
        AbstractMapBasedMultiset abstractMapBasedMultiset = this.A03;
        if (abstractMapBasedMultiset.A01.A00 != this.A02) {
            throw new ConcurrentModificationException();
        }
        C009007k.A02(this.A01 != -1);
        long j = abstractMapBasedMultiset.A00;
        AnonymousClass034 anonymousClass034 = abstractMapBasedMultiset.A01;
        int i = this.A01;
        abstractMapBasedMultiset.A00 = j - AnonymousClass034.A00(anonymousClass034, anonymousClass034.A06[i], AnonymousClass000.A05(anonymousClass034.A05, i));
        AnonymousClass034 anonymousClass0342 = abstractMapBasedMultiset.A01;
        this.A00 = anonymousClass0342.A08(this.A00, this.A01);
        this.A01 = -1;
        this.A02 = anonymousClass0342.A00;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        Object A00 = A00(this.A00);
        int i = this.A00;
        this.A01 = i;
        this.A00 = this.A03.A01.A07(i);
        return A00;
    }
}
