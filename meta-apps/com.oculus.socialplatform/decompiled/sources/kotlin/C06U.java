package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import java.util.Iterator;
import java.util.NavigableSet;

@GwtIncompatible
/* renamed from: X.06U, reason: invalid class name */
/* loaded from: classes.dex */
public class C06U<E> extends C0FT<E> implements NavigableSet<E> {
    @Override // java.util.NavigableSet
    public final E ceiling(E e) {
        Multiset.Entry<E> A2f = this.A00.A9Y(e, BoundType.CLOSED).A2f();
        if (A2f == null) {
            return null;
        }
        return (E) A2f.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> descendingSet() {
        return new C06U(this.A00.A2H());
    }

    @Override // java.util.NavigableSet
    public final E floor(E e) {
        Multiset.Entry<E> A5T = this.A00.A4s(e, BoundType.CLOSED).A5T();
        if (A5T == null) {
            return null;
        }
        return (E) A5T.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> headSet(E e, boolean z) {
        return new C06U(this.A00.A4s(e, BoundType.forBoolean(z)));
    }

    @Override // java.util.NavigableSet
    public final E higher(E e) {
        Multiset.Entry<E> A2f = this.A00.A9Y(e, BoundType.OPEN).A2f();
        if (A2f == null) {
            return null;
        }
        return (E) A2f.A01();
    }

    @Override // java.util.NavigableSet
    public final E lower(E e) {
        Multiset.Entry<E> A5T = this.A00.A4s(e, BoundType.OPEN).A5T();
        if (A5T == null) {
            return null;
        }
        return (E) A5T.A01();
    }

    @Override // java.util.NavigableSet
    public final E pollFirst() {
        Multiset.Entry<E> A7M = this.A00.A7M();
        if (A7M == null) {
            return null;
        }
        return (E) A7M.A01();
    }

    @Override // java.util.NavigableSet
    public final E pollLast() {
        Multiset.Entry<E> A7N = this.A00.A7N();
        if (A7N == null) {
            return null;
        }
        return (E) A7N.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> subSet(E e, boolean z, E e2, boolean z2) {
        return new C06U(this.A00.A9M(BoundType.forBoolean(z), BoundType.forBoolean(z2), e, e2));
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> tailSet(E e, boolean z) {
        return new C06U(this.A00.A9Y(e, BoundType.forBoolean(z)));
    }

    @Override // java.util.NavigableSet
    public final Iterator<E> descendingIterator() {
        return descendingSet().iterator();
    }

    public C06U(C0FU<E> c0fu) {
        super(c0fu);
    }
}
