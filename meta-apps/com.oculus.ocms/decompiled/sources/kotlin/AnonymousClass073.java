package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import java.util.Iterator;
import java.util.NavigableSet;

@GwtIncompatible
/* renamed from: X.073, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass073<E> extends C0B1<E> implements NavigableSet<E> {
    @Override // java.util.NavigableSet
    public final E ceiling(E e) {
        Multiset.Entry<E> entryA2S = this.A00.A6l(e, BoundType.CLOSED).A2S();
        if (entryA2S == null) {
            return null;
        }
        return (E) entryA2S.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> descendingSet() {
        return new AnonymousClass073(this.A00.A1y());
    }

    @Override // java.util.NavigableSet
    public final E floor(E e) {
        Multiset.Entry<E> entryA4B = this.A00.A3j(e, BoundType.CLOSED).A4B();
        if (entryA4B == null) {
            return null;
        }
        return (E) entryA4B.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> headSet(E e, boolean z) {
        return new AnonymousClass073(this.A00.A3j(e, BoundType.forBoolean(z)));
    }

    @Override // java.util.NavigableSet
    public final E higher(E e) {
        Multiset.Entry<E> entryA2S = this.A00.A6l(e, BoundType.OPEN).A2S();
        if (entryA2S == null) {
            return null;
        }
        return (E) entryA2S.A01();
    }

    @Override // java.util.NavigableSet
    public final E lower(E e) {
        Multiset.Entry<E> entryA4B = this.A00.A3j(e, BoundType.OPEN).A4B();
        if (entryA4B == null) {
            return null;
        }
        return (E) entryA4B.A01();
    }

    @Override // java.util.NavigableSet
    public final E pollFirst() {
        Multiset.Entry<E> entryA59 = this.A00.A59();
        if (entryA59 == null) {
            return null;
        }
        return (E) entryA59.A01();
    }

    @Override // java.util.NavigableSet
    public final E pollLast() {
        Multiset.Entry<E> entryA5A = this.A00.A5A();
        if (entryA5A == null) {
            return null;
        }
        return (E) entryA5A.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> subSet(E e, boolean z, E e2, boolean z2) {
        return new AnonymousClass073(this.A00.A6X(BoundType.forBoolean(z), BoundType.forBoolean(z2), e, e2));
    }

    @Override // java.util.NavigableSet
    public final NavigableSet<E> tailSet(E e, boolean z) {
        return new AnonymousClass073(this.A00.A6l(e, BoundType.forBoolean(z)));
    }

    @Override // java.util.NavigableSet
    public final Iterator<E> descendingIterator() {
        return descendingSet().iterator();
    }

    public AnonymousClass073(C0B2<E> c0b2) {
        super(c0b2);
    }
}
