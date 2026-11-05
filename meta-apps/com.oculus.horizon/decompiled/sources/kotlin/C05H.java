package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import java.util.Iterator;
import java.util.NavigableSet;

@GwtIncompatible
/* renamed from: X.05H, reason: invalid class name */
/* loaded from: classes.dex */
public class C05H<E> extends C07C<E> implements NavigableSet<E> {
    @Override // java.util.NavigableSet
    public final E ceiling(E e) {
        Multiset.Entry<E> entryA2Q = this.A00.A8b(e, BoundType.CLOSED).A2Q();
        if (entryA2Q == null) {
            return null;
        }
        return (E) entryA2Q.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> descendingSet() {
        return new C05H(this.A00.A20());
    }

    @Override // java.util.NavigableSet
    public final E floor(E e) {
        Multiset.Entry<E> entryA4a = this.A00.A3y(e, BoundType.CLOSED).A4a();
        if (entryA4a == null) {
            return null;
        }
        return (E) entryA4a.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> headSet(E e, boolean z) {
        return new C05H(this.A00.A3y(e, BoundType.forBoolean(z)));
    }

    @Override // java.util.NavigableSet
    public final E higher(E e) {
        Multiset.Entry<E> entryA2Q = this.A00.A8b(e, BoundType.OPEN).A2Q();
        if (entryA2Q == null) {
            return null;
        }
        return (E) entryA2Q.A01();
    }

    @Override // java.util.NavigableSet
    public final E lower(E e) {
        Multiset.Entry<E> entryA4a = this.A00.A3y(e, BoundType.OPEN).A4a();
        if (entryA4a == null) {
            return null;
        }
        return (E) entryA4a.A01();
    }

    @Override // java.util.NavigableSet
    public final E pollFirst() {
        Multiset.Entry<E> entryA6F = this.A00.A6F();
        if (entryA6F == null) {
            return null;
        }
        return (E) entryA6F.A01();
    }

    @Override // java.util.NavigableSet
    public final E pollLast() {
        Multiset.Entry<E> entryA6G = this.A00.A6G();
        if (entryA6G == null) {
            return null;
        }
        return (E) entryA6G.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> subSet(E e, boolean z, E e2, boolean z2) {
        return new C05H(this.A00.A8L(BoundType.forBoolean(z), BoundType.forBoolean(z2), e, e2));
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> tailSet(E e, boolean z) {
        return new C05H(this.A00.A8b(e, BoundType.forBoolean(z)));
    }

    @Override // java.util.NavigableSet
    public final Iterator<E> descendingIterator() {
        return descendingSet().iterator();
    }

    public C05H(C07D<E> c07d) {
        super(c07d);
    }
}
