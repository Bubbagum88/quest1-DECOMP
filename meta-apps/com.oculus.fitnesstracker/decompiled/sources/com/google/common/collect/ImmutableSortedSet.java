package com.google.common.collect;

import X.AnonymousClass001;
import X.C04B;
import X.C0Y8;
import X.C0YG;
import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.SortedSet;

/* loaded from: classes.dex */
public abstract class ImmutableSortedSet<E> extends ImmutableSortedSetFauxverideShim<E> implements NavigableSet<E>, C0YG<E> {
    public transient ImmutableSortedSet A00;
    public final transient Comparator A01;

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Comparator comparator;
        public final Object[] elements;

        public Object readResolve() {
            C04B c04b = new C04B(this.comparator);
            c04b.A04(this.elements);
            return c04b.build();
        }

        public SerializedForm(Object[] objArr, Comparator comparator) {
            this.comparator = comparator;
            this.elements = objArr;
        }
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0G */
    public abstract C0Y8 iterator();

    @Override // java.util.NavigableSet
    /* renamed from: A0J, reason: merged with bridge method [inline-methods] */
    public abstract ImmutableSortedSet headSet(Object obj, boolean z);

    @Override // java.util.NavigableSet
    /* renamed from: A0K, reason: merged with bridge method [inline-methods] */
    public abstract ImmutableSortedSet tailSet(Object obj, boolean z);

    @Override // java.util.NavigableSet
    public Object ceiling(Object obj) {
        Iterator<E> it = tailSet(obj, true).iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.NavigableSet
    public /* bridge */ /* synthetic */ Iterator descendingIterator() {
        return ((RegularImmutableSortedSet) this).A00.A0H().iterator();
    }

    @Override // java.util.NavigableSet
    public Object floor(Object obj) {
        C0Y8 it = ((RegularImmutableSortedSet) headSet(obj, true)).A00.A0H().iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.NavigableSet
    public Object higher(Object obj) {
        Iterator<E> it = tailSet(obj, false).iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.SortedSet
    public Object last() {
        return ((RegularImmutableSortedSet) this).A00.A0H().iterator().next();
    }

    @Override // java.util.NavigableSet
    public Object lower(Object obj) {
        C0Y8 it = ((RegularImmutableSortedSet) headSet(obj, false)).A00.A0H().iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    public static RegularImmutableSortedSet A00(Comparator comparator) {
        return NaturalOrdering.A00.equals(comparator) ? RegularImmutableSortedSet.A01 : new RegularImmutableSortedSet(ImmutableList.of(), comparator);
    }

    @Override // java.util.SortedSet, X.C0YG
    public final Comparator comparator() {
        return this.A01;
    }

    @Override // java.util.NavigableSet
    public final /* bridge */ /* synthetic */ NavigableSet descendingSet() {
        ImmutableSortedSet immutableSortedSet = this.A00;
        if (immutableSortedSet == null) {
            RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) this;
            Comparator reverseOrder = Collections.reverseOrder(regularImmutableSortedSet.A01);
            immutableSortedSet = regularImmutableSortedSet.isEmpty() ? A00(reverseOrder) : new RegularImmutableSortedSet(regularImmutableSortedSet.A00.A0H(), reverseOrder);
            this.A00 = immutableSortedSet;
            immutableSortedSet.A00 = this;
        }
        return immutableSortedSet;
    }

    @Override // java.util.NavigableSet
    public final /* bridge */ /* synthetic */ NavigableSet subSet(Object obj, boolean z, Object obj2, boolean z2) {
        Preconditions.checkArgument(this.A01.compare(obj, obj2) <= 0);
        return ((RegularImmutableSortedSet) this).tailSet(obj, z).headSet(obj2, z2);
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray(), this.A01);
    }

    public ImmutableSortedSet(Comparator comparator) {
        this.A01 = comparator;
    }

    @Override // java.util.SortedSet
    public Object first() {
        return iterator().next();
    }

    @Override // java.util.NavigableSet
    @Deprecated
    public final Object pollFirst() {
        throw AnonymousClass001.A0O();
    }

    @Override // java.util.NavigableSet
    @Deprecated
    public final Object pollLast() {
        throw AnonymousClass001.A0O();
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet headSet(Object obj) {
        return headSet(obj, false);
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet subSet(Object obj, Object obj2) {
        boolean z = false;
        if (this.A01.compare(obj, obj2) <= 0) {
            z = true;
        }
        Preconditions.checkArgument(z);
        return ((RegularImmutableSortedSet) this).tailSet(obj, true).headSet(obj2, false);
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet tailSet(Object obj) {
        return tailSet(obj, true);
    }
}
