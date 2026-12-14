package X;

import com.google.common.collect.BoundType;
import com.google.common.collect.IDxTIteratorShape1S0000000;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.NoSuchElementException;
import java.util.SortedSet;

/* renamed from: X.02j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003602j extends C0Bx implements SortedSet, NavigableSet {
    public final InterfaceC006904o A00;

    @Override // java.util.NavigableSet
    public final Object ceiling(Object obj) {
        C0By A22 = this.A00.A6Y(obj, BoundType.CLOSED).A22();
        if (A22 == null) {
            return null;
        }
        return A22.A01();
    }

    @Override // java.util.SortedSet
    public final Comparator comparator() {
        return this.A00.comparator();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet descendingSet() {
        return new C003602j(this.A00.A1o());
    }

    @Override // java.util.SortedSet
    public final Object first() {
        C0By A22 = this.A00.A22();
        if (A22 != null) {
            return A22.A01();
        }
        throw new NoSuchElementException();
    }

    @Override // java.util.NavigableSet
    public final Object floor(Object obj) {
        C0By A3q = this.A00.A3Q(obj, BoundType.CLOSED).A3q();
        if (A3q == null) {
            return null;
        }
        return A3q.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet headSet(Object obj, boolean z) {
        return new C003602j(this.A00.A3Q(obj, BoundType.forBoolean(z)));
    }

    @Override // java.util.NavigableSet
    public final Object higher(Object obj) {
        C0By A22 = this.A00.A6Y(obj, BoundType.OPEN).A22();
        if (A22 == null) {
            return null;
        }
        return A22.A01();
    }

    @Override // X.C0Bx, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set, java.util.NavigableSet
    public final Iterator iterator() {
        return new IDxTIteratorShape1S0000000(this.A00.entrySet().iterator(), 2);
    }

    @Override // java.util.SortedSet
    public final Object last() {
        C0By A3q = this.A00.A3q();
        if (A3q != null) {
            return A3q.A01();
        }
        throw new NoSuchElementException();
    }

    @Override // java.util.NavigableSet
    public final Object lower(Object obj) {
        C0By A3q = this.A00.A3Q(obj, BoundType.OPEN).A3q();
        if (A3q == null) {
            return null;
        }
        return A3q.A01();
    }

    @Override // java.util.NavigableSet
    public final Object pollFirst() {
        C0By A54 = this.A00.A54();
        if (A54 == null) {
            return null;
        }
        return A54.A01();
    }

    @Override // java.util.NavigableSet
    public final Object pollLast() {
        C0By A55 = this.A00.A55();
        if (A55 == null) {
            return null;
        }
        return A55.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet subSet(Object obj, boolean z, Object obj2, boolean z2) {
        return new C003602j(this.A00.A6T(BoundType.forBoolean(z), BoundType.forBoolean(z2), obj, obj2));
    }

    @Override // java.util.NavigableSet
    public final NavigableSet tailSet(Object obj, boolean z) {
        return new C003602j(this.A00.A6Y(obj, BoundType.forBoolean(z)));
    }

    public C003602j(InterfaceC006904o interfaceC006904o) {
        this.A00 = interfaceC006904o;
    }

    @Override // X.C0Bx
    public final /* bridge */ /* synthetic */ C03L A00() {
        return this.A00;
    }

    @Override // java.util.NavigableSet
    public final Iterator descendingIterator() {
        return descendingSet().iterator();
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet headSet(Object obj) {
        return this.A00.A3Q(obj, BoundType.OPEN).A1t();
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet subSet(Object obj, Object obj2) {
        return this.A00.A6T(BoundType.CLOSED, BoundType.OPEN, obj, obj2).A1t();
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet tailSet(Object obj) {
        return this.A00.A6Y(obj, BoundType.CLOSED).A1t();
    }
}
