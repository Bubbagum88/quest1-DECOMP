package com.google.common.collect;

import X.C01U;
import X.C02M;
import X.C03L;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.Set;
import java.util.SortedSet;

/* loaded from: classes.dex */
public final class RegularImmutableSortedSet<E> extends ImmutableSortedSet<E> {
    public static final RegularImmutableSortedSet A01 = new RegularImmutableSortedSet(ImmutableList.of(), NaturalOrdering.A00);
    public final transient ImmutableList A00;

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final Object ceiling(Object obj) {
        int A0A = A0A(obj, true);
        if (A0A == size()) {
            return null;
        }
        return this.A00.get(A0A);
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        if (obj == null) {
            return false;
        }
        try {
            return Collections.binarySearch(this.A00, obj, this.A01) >= 0;
        } catch (ClassCastException unused) {
            return false;
        }
    }

    @Override // com.google.common.collect.ImmutableSet, java.util.Collection, java.util.Set
    public final boolean equals(Object obj) {
        Comparator<? super E> comparator;
        if (obj != this) {
            if (!(obj instanceof Set)) {
                return false;
            }
            Set set = (Set) obj;
            if (size() != set.size()) {
                return false;
            }
            if (!isEmpty()) {
                Comparator comparator2 = this.A01;
                if (!(set instanceof SortedSet)) {
                    if (set instanceof C02M) {
                        comparator = ((C02M) set).comparator();
                    }
                    return containsAll(set);
                }
                comparator = ((SortedSet) set).comparator();
                if (comparator == null) {
                    comparator = NaturalOrdering.A00;
                }
                if (comparator2.equals(comparator)) {
                    Iterator<E> it = set.iterator();
                    try {
                        C01U it2 = this.A00.iterator();
                        while (it2.hasNext()) {
                            Object next = it2.next();
                            E next2 = it.next();
                            if (next2 == null || comparator2.compare(next, next2) != 0) {
                                return false;
                            }
                        }
                    } catch (ClassCastException | NoSuchElementException unused) {
                        return false;
                    }
                }
                return containsAll(set);
            }
        }
        return true;
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final Object floor(Object obj) {
        int A09 = A09(obj, true) - 1;
        if (A09 == -1) {
            return null;
        }
        return this.A00.get(A09);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final Object higher(Object obj) {
        int A0A = A0A(obj, false);
        if (A0A == size()) {
            return null;
        }
        return this.A00.get(A0A);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final Object lower(Object obj) {
        int A09 = A09(obj, false) - 1;
        if (A09 == -1) {
            return null;
        }
        return this.A00.get(A09);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A05() {
        return this.A00.A05();
    }

    public final int A09(Object obj, boolean z) {
        int binarySearch = Collections.binarySearch(this.A00, obj, comparator());
        return binarySearch >= 0 ? z ? binarySearch + 1 : binarySearch : binarySearch ^ (-1);
    }

    public final int A0A(Object obj, boolean z) {
        int binarySearch = Collections.binarySearch(this.A00, obj, comparator());
        return binarySearch >= 0 ? !z ? binarySearch + 1 : binarySearch : binarySearch ^ (-1);
    }

    public final RegularImmutableSortedSet A0B(int i, int i2) {
        return (i == 0 && i2 == size()) ? this : i < i2 ? new RegularImmutableSortedSet(this.A00.subList(i, i2), this.A01) : ImmutableSortedSet.A00(this.A01);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean containsAll(Collection collection) {
        Comparator<? super E> comparator;
        if (collection instanceof C03L) {
            collection = ((C03L) collection).A1u();
        }
        Comparator comparator2 = comparator();
        if (!(collection instanceof SortedSet)) {
            if (collection instanceof C02M) {
                comparator = ((C02M) collection).comparator();
            }
            return super.containsAll(collection);
        }
        comparator = ((SortedSet) collection).comparator();
        if (comparator == null) {
            comparator = NaturalOrdering.A00;
        }
        if (comparator2.equals(comparator) && collection.size() > 1) {
            C01U it = this.A00.iterator();
            Iterator<E> it2 = collection.iterator();
            if (!it.hasNext()) {
                return false;
            }
            E next = it2.next();
            Object next2 = it.next();
            while (true) {
                try {
                    int compare = this.A01.compare(next2, next);
                    if (compare >= 0) {
                        if (compare != 0) {
                            break;
                        }
                        if (!it2.hasNext()) {
                            return true;
                        }
                        next = it2.next();
                    } else {
                        if (!it.hasNext()) {
                            return false;
                        }
                        next2 = it.next();
                    }
                } catch (ClassCastException | NullPointerException unused) {
                }
            }
        }
        return super.containsAll(collection);
        return false;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int copyIntoArray(Object[] objArr, int i) {
        return this.A00.copyIntoArray(objArr, i);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final /* bridge */ /* synthetic */ Iterator descendingIterator() {
        return this.A00.reverse().iterator();
    }

    @Override // com.google.common.collect.ImmutableSortedSet, com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final C01U iterator() {
        return this.A00.iterator();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size();
    }

    public RegularImmutableSortedSet(ImmutableList immutableList, Comparator comparator) {
        super(comparator);
        this.A00 = immutableList;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public final ImmutableList asList() {
        return this.A00;
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.SortedSet
    public final Object first() {
        if (isEmpty()) {
            throw new NoSuchElementException();
        }
        return this.A00.get(0);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.SortedSet
    public final Object last() {
        if (isEmpty()) {
            throw new NoSuchElementException();
        }
        return this.A00.get(size() - 1);
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return this.A00.iterator();
    }
}
