package X;

import com.google.common.collect.BoundType;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.NoSuchElementException;
import java.util.SortedSet;

/* renamed from: X.046, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass046 extends AbstractC01810Hu implements SortedSet, NavigableSet {
    public final C07O A00;

    @Override // X.AbstractC01810Hu
    public final /* bridge */ /* synthetic */ C0YT A00() {
        return this.A00;
    }

    @Override // java.util.NavigableSet
    public final Object ceiling(Object obj) {
        C0Hv A2U = this.A00.A86(obj, BoundType.CLOSED).A2U();
        if (A2U == null) {
            return null;
        }
        return A2U.A01();
    }

    @Override // java.util.SortedSet
    public final Comparator comparator() {
        return this.A00.comparator();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet descendingSet() {
        return new AnonymousClass046(this.A00.A24());
    }

    @Override // java.util.SortedSet
    public final Object first() {
        C0Hv A2U = this.A00.A2U();
        if (A2U != null) {
            return A2U.A01();
        }
        throw new NoSuchElementException();
    }

    @Override // java.util.NavigableSet
    public final Object floor(Object obj) {
        C0Hv A4q = this.A00.A4L(obj, BoundType.CLOSED).A4q();
        if (A4q == null) {
            return null;
        }
        return A4q.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet headSet(Object obj, boolean z) {
        return new AnonymousClass046(this.A00.A4L(obj, BoundType.forBoolean(z)));
    }

    @Override // java.util.NavigableSet
    public final Object higher(Object obj) {
        C0Hv A2U = this.A00.A86(obj, BoundType.OPEN).A2U();
        if (A2U == null) {
            return null;
        }
        return A2U.A01();
    }

    @Override // X.AbstractC01810Hu, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set, java.util.NavigableSet
    public final Iterator iterator() {
        return new C0Hw(this.A00.entrySet().iterator());
    }

    @Override // java.util.SortedSet
    public final Object last() {
        C0Hv A4q = this.A00.A4q();
        if (A4q != null) {
            return A4q.A01();
        }
        throw new NoSuchElementException();
    }

    @Override // java.util.NavigableSet
    public final Object lower(Object obj) {
        C0Hv A4q = this.A00.A4L(obj, BoundType.OPEN).A4q();
        if (A4q == null) {
            return null;
        }
        return A4q.A01();
    }

    @Override // java.util.NavigableSet
    public final Object pollFirst() {
        C0Hv A6f = this.A00.A6f();
        if (A6f == null) {
            return null;
        }
        return A6f.A01();
    }

    @Override // java.util.NavigableSet
    public final Object pollLast() {
        C0Hv A6g = this.A00.A6g();
        if (A6g == null) {
            return null;
        }
        return A6g.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet subSet(Object obj, boolean z, Object obj2, boolean z2) {
        return new AnonymousClass046(this.A00.A83(BoundType.forBoolean(z), BoundType.forBoolean(z2), obj, obj2));
    }

    @Override // java.util.NavigableSet
    public final NavigableSet tailSet(Object obj, boolean z) {
        return new AnonymousClass046(this.A00.A86(obj, BoundType.forBoolean(z)));
    }

    public AnonymousClass046(C07O c07o) {
        this.A00 = c07o;
    }

    @Override // java.util.NavigableSet
    public final Iterator descendingIterator() {
        return descendingSet().iterator();
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet headSet(Object obj) {
        return this.A00.A4L(obj, BoundType.OPEN).A2E();
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet subSet(Object obj, Object obj2) {
        return this.A00.A83(BoundType.CLOSED, BoundType.OPEN, obj, obj2).A2E();
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet tailSet(Object obj) {
        return this.A00.A86(obj, BoundType.CLOSED).A2E();
    }
}
