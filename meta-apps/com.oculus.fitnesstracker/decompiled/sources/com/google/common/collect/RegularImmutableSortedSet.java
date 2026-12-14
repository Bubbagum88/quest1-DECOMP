package com.google.common.collect;

import X.C0Y8;
import X.C0YG;
import X.C0YT;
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
                    if (set instanceof C0YG) {
                        comparator = ((C0YG) set).comparator();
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
                        C0Y8 it2 = this.A00.iterator();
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
        ImmutableList immutableList = this.A00;
        int binarySearch = Collections.binarySearch(immutableList, obj, comparator());
        int i = binarySearch ^ (-1);
        if (binarySearch >= 0) {
            i = binarySearch + 1;
        }
        int i2 = i - 1;
        if (i2 == -1) {
            return null;
        }
        return immutableList.get(i2);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0D() {
        return this.A00.A0D();
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0E(Object[] objArr, int i) {
        return this.A00.A0E(objArr, i);
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public final ImmutableList A0F() {
        return this.A00;
    }

    @Override // com.google.common.collect.ImmutableSortedSet, com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0G */
    public final C0Y8 iterator() {
        return this.A00.iterator();
    }

    @Override // com.google.common.collect.ImmutableSortedSet
    /* renamed from: A0J */
    public final ImmutableSortedSet headSet(Object obj, boolean z) {
        ImmutableList immutableList = this.A00;
        int binarySearch = Collections.binarySearch(immutableList, obj, comparator());
        if (binarySearch < 0) {
            binarySearch ^= -1;
        } else if (z) {
            binarySearch++;
        }
        return binarySearch == size() ? this : 0 < binarySearch ? new RegularImmutableSortedSet(immutableList.subList(0, binarySearch), this.A01) : ImmutableSortedSet.A00(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSortedSet
    /* renamed from: A0K */
    public final ImmutableSortedSet tailSet(Object obj, boolean z) {
        ImmutableList immutableList = this.A00;
        int binarySearch = Collections.binarySearch(immutableList, obj, comparator());
        if (binarySearch < 0) {
            binarySearch ^= -1;
        } else if (!z) {
            binarySearch++;
        }
        int size = size();
        return (binarySearch == 0 && size == size()) ? this : binarySearch < size ? new RegularImmutableSortedSet(immutableList.subList(binarySearch, size), this.A01) : ImmutableSortedSet.A00(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final Object ceiling(Object obj) {
        ImmutableList immutableList = this.A00;
        int binarySearch = Collections.binarySearch(immutableList, obj, comparator());
        if (binarySearch < 0) {
            binarySearch ^= -1;
        }
        if (binarySearch == size()) {
            return null;
        }
        return immutableList.get(binarySearch);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean containsAll(Collection collection) {
        Comparator<? super E> comparator;
        if (collection instanceof C0YT) {
            collection = ((C0YT) collection).A2F();
        }
        Comparator comparator2 = comparator();
        if (!(collection instanceof SortedSet)) {
            if (collection instanceof C0YG) {
                comparator = ((C0YG) collection).comparator();
            }
            return super.containsAll(collection);
        }
        comparator = ((SortedSet) collection).comparator();
        if (comparator == null) {
            comparator = NaturalOrdering.A00;
        }
        if (comparator2.equals(comparator) && collection.size() > 1) {
            C0Y8 it = this.A00.iterator();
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

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final /* bridge */ /* synthetic */ Iterator descendingIterator() {
        return this.A00.A0H().iterator();
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final Object higher(Object obj) {
        ImmutableList immutableList = this.A00;
        int binarySearch = Collections.binarySearch(immutableList, obj, comparator());
        int i = binarySearch ^ (-1);
        if (binarySearch >= 0) {
            i = binarySearch + 1;
        }
        if (i == size()) {
            return null;
        }
        return immutableList.get(i);
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return this.A00.iterator();
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final Object lower(Object obj) {
        ImmutableList immutableList = this.A00;
        int binarySearch = Collections.binarySearch(immutableList, obj, comparator());
        if (binarySearch < 0) {
            binarySearch ^= -1;
        }
        int i = binarySearch - 1;
        if (i == -1) {
            return null;
        }
        return immutableList.get(i);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size();
    }

    public RegularImmutableSortedSet(ImmutableList immutableList, Comparator comparator) {
        super(comparator);
        this.A00 = immutableList;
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
}
