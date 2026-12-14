package com.google.common.collect;

import X.AbstractC00620gb;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0TS;
import X.InterfaceC01080qs;
import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.SortedSet;

/* loaded from: classes.dex */
public abstract class ImmutableSortedSet<E> extends ImmutableSortedSetFauxverideShim<E> implements NavigableSet<E>, InterfaceC01080qs<E> {
    public transient ImmutableSortedSet A00;
    public final transient Comparator A01;

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Comparator comparator;
        public final Object[] elements;

        public Object readResolve() {
            C0TS c0ts = new C0TS(this.comparator);
            c0ts.A04(this.elements);
            return c0ts.build();
        }

        public SerializedForm(Object[] objArr, Comparator comparator) {
            this.comparator = comparator;
            this.elements = objArr;
        }
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public abstract AbstractC00620gb iterator();

    public abstract ImmutableSortedSet A0L(Object obj, boolean z);

    public abstract ImmutableSortedSet A0M(Object obj, boolean z);

    @Override // java.util.NavigableSet
    public Object ceiling(Object obj) {
        if (obj == null) {
            throw null;
        }
        Iterator<E> it = A0M(obj, true).iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.NavigableSet
    public /* bridge */ /* synthetic */ Iterator descendingIterator() {
        return ((RegularImmutableSortedSet) this).A00.A0J().iterator();
    }

    @Override // java.util.NavigableSet
    public Object floor(Object obj) {
        if (obj == null) {
            throw null;
        }
        AbstractC00620gb it = ((RegularImmutableSortedSet) A0L(obj, true)).A00.A0J().iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.NavigableSet
    public Object higher(Object obj) {
        if (obj == null) {
            throw null;
        }
        Iterator<E> it = A0M(obj, false).iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.SortedSet
    public Object last() {
        return ((RegularImmutableSortedSet) this).A00.A0J().iterator().next();
    }

    @Override // java.util.NavigableSet
    public Object lower(Object obj) {
        if (obj == null) {
            throw null;
        }
        AbstractC00620gb it = ((RegularImmutableSortedSet) A0L(obj, false)).A00.A0J().iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    public static RegularImmutableSortedSet A01(Comparator comparator) {
        return NaturalOrdering.A00.equals(comparator) ? RegularImmutableSortedSet.A01 : new RegularImmutableSortedSet(ImmutableList.of(), comparator);
    }

    @Override // java.util.NavigableSet
    public final /* bridge */ /* synthetic */ NavigableSet descendingSet() {
        ImmutableSortedSet immutableSortedSet = this.A00;
        if (immutableSortedSet == null) {
            RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) this;
            Comparator reverseOrder = Collections.reverseOrder(regularImmutableSortedSet.A01);
            immutableSortedSet = regularImmutableSortedSet.isEmpty() ? A01(reverseOrder) : new RegularImmutableSortedSet(regularImmutableSortedSet.A00.A0J(), reverseOrder);
            this.A00 = immutableSortedSet;
            immutableSortedSet.A00 = this;
        }
        return immutableSortedSet;
    }

    @Override // java.util.NavigableSet
    public final /* bridge */ /* synthetic */ NavigableSet headSet(Object obj, boolean z) {
        if (obj != null) {
            return A0L(obj, z);
        }
        throw null;
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet subSet(Object obj, Object obj2) {
        if (obj == null || obj2 == null) {
            throw null;
        }
        Preconditions.checkArgument(AnonymousClass003.A0u(this.A01.compare(obj, obj2)));
        return ((RegularImmutableSortedSet) this).A0M(obj, true).A0L(obj2, false);
    }

    @Override // java.util.NavigableSet
    public final /* bridge */ /* synthetic */ NavigableSet tailSet(Object obj, boolean z) {
        if (obj != null) {
            return A0M(obj, z);
        }
        throw null;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray(), this.A01);
    }

    public ImmutableSortedSet(Comparator comparator) {
        this.A01 = comparator;
    }

    @Override // java.util.SortedSet, X.InterfaceC01080qs
    public final Comparator comparator() {
        return this.A01;
    }

    @Override // java.util.SortedSet
    public Object first() {
        return iterator().next();
    }

    @Override // java.util.NavigableSet
    public final Object pollFirst() {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.NavigableSet
    public final Object pollLast() {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet headSet(Object obj) {
        if (obj != null) {
            return A0L(obj, false);
        }
        throw null;
    }

    @Override // java.util.NavigableSet
    public final /* bridge */ /* synthetic */ NavigableSet subSet(Object obj, boolean z, Object obj2, boolean z2) {
        if (obj != null && obj2 != null) {
            Preconditions.checkArgument(AnonymousClass003.A0u(this.A01.compare(obj, obj2)));
            return ((RegularImmutableSortedSet) this).A0M(obj, z).A0L(obj2, z2);
        }
        throw null;
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet tailSet(Object obj) {
        if (obj != null) {
            return A0M(obj, true);
        }
        throw null;
    }
}
