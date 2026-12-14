package kotlin;

import com.google.common.collect.Multiset;
import java.util.Iterator;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;

/* renamed from: X.0sU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0sU<E> implements Iterator<E> {
    public int A00;
    public int A01;

    @MonotonicNonNullDecl
    public Multiset.Entry<E> A02;
    public boolean A03;
    public final C0vI<E> A04;
    public final Iterator<Multiset.Entry<E>> A05;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 > 0 || this.A05.hasNext();
    }

    @Override // java.util.Iterator
    public final void remove() {
        C1FD.A02(this.A03);
        if (this.A01 == 1) {
            this.A05.remove();
        } else {
            this.A04.remove(this.A02.A01());
        }
        this.A01--;
        this.A03 = false;
    }

    public C0sU(C0vI<E> c0vI, Iterator<Multiset.Entry<E>> it) {
        this.A04 = c0vI;
        this.A05 = it;
    }

    @Override // java.util.Iterator
    public final E next() {
        if (!hasNext()) {
            throw AnonymousClass002.A08();
        }
        int i = this.A00;
        if (i == 0) {
            AbstractC04890oH next = this.A05.next();
            this.A02 = next;
            i = next.A00();
            this.A00 = i;
            this.A01 = i;
        }
        this.A00 = i - 1;
        this.A03 = true;
        return (E) this.A02.A01();
    }
}
