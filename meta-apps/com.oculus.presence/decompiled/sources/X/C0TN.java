package X;

import com.google.common.collect.BoundType;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.SortedSet;

/* renamed from: X.0TN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TN extends C0de implements SortedSet, NavigableSet {
    public final C0Vv A00;

    @Override // java.util.NavigableSet
    public final Object ceiling(Object obj) {
        C0df A22 = this.A00.A6g(obj, BoundType.A01).A22();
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
        return new C0TN(this.A00.A1g());
    }

    @Override // java.util.SortedSet
    public final Object first() {
        C0df A22 = this.A00.A22();
        if (A22 != null) {
            return A22.A01();
        }
        throw AnonymousClass000.A18();
    }

    @Override // java.util.NavigableSet
    public final Object floor(Object obj) {
        C0df A3l = this.A00.A3R(obj, BoundType.A01).A3l();
        if (A3l == null) {
            return null;
        }
        return A3l.A01();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet headSet(Object obj, boolean z) {
        return new C0TN(this.A00.A3R(obj, z ? BoundType.A01 : BoundType.A02));
    }

    @Override // java.util.NavigableSet
    public final Object higher(Object obj) {
        C0df A22 = this.A00.A6g(obj, BoundType.A02).A22();
        if (A22 == null) {
            return null;
        }
        return A22.A01();
    }

    @Override // X.C0de, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set, java.util.NavigableSet
    public final Iterator iterator() {
        return new C0dg(this.A00.entrySet().iterator());
    }

    @Override // java.util.SortedSet
    public final Object last() {
        C0df A3l = this.A00.A3l();
        if (A3l != null) {
            return A3l.A01();
        }
        throw AnonymousClass000.A18();
    }

    @Override // java.util.NavigableSet
    public final Object lower(Object obj) {
        C0df A3l = this.A00.A3R(obj, BoundType.A02).A3l();
        if (A3l == null) {
            return null;
        }
        return A3l.A01();
    }

    @Override // java.util.NavigableSet
    public final Object pollFirst() {
        C0df A4x = this.A00.A4x();
        if (A4x == null) {
            return null;
        }
        return A4x.A01();
    }

    @Override // java.util.NavigableSet
    public final Object pollLast() {
        C0df A4y = this.A00.A4y();
        if (A4y == null) {
            return null;
        }
        return A4y.A01();
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet subSet(Object obj, Object obj2) {
        return this.A00.A6L(BoundType.A01, BoundType.A02, obj, obj2).A1p();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet tailSet(Object obj, boolean z) {
        return new C0TN(this.A00.A6g(obj, z ? BoundType.A01 : BoundType.A02));
    }

    public C0TN(C0Vv c0Vv) {
        this.A00 = c0Vv;
    }

    @Override // X.C0de
    public final /* bridge */ /* synthetic */ C0sE A00() {
        return this.A00;
    }

    @Override // java.util.NavigableSet
    public final Iterator descendingIterator() {
        return descendingSet().iterator();
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet headSet(Object obj) {
        return this.A00.A3R(obj, BoundType.A02).A1p();
    }

    @Override // java.util.NavigableSet
    public final NavigableSet subSet(Object obj, boolean z, Object obj2, boolean z2) {
        BoundType boundType;
        BoundType boundType2;
        C0Vv c0Vv = this.A00;
        if (z) {
            boundType = BoundType.A01;
        } else {
            boundType = BoundType.A02;
        }
        if (z2) {
            boundType2 = BoundType.A01;
        } else {
            boundType2 = BoundType.A02;
        }
        return new C0TN(c0Vv.A6L(boundType, boundType2, obj, obj2));
    }

    @Override // java.util.SortedSet, java.util.NavigableSet
    public final SortedSet tailSet(Object obj) {
        return this.A00.A6g(obj, BoundType.A01).A1p();
    }
}
