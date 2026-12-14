package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.annotations.VisibleForTesting;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.Set;
import java.util.SortedSet;
import kotlin.AnonymousClass002;
import kotlin.C06O;
import kotlin.C0vI;
import kotlin.InterfaceC01600Gb;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public final class RegularImmutableSortedSet<E> extends ImmutableSortedSet<E> {
    public static final RegularImmutableSortedSet<Comparable> A01 = new RegularImmutableSortedSet<>(ImmutableList.of(), NaturalOrdering.A00);

    @VisibleForTesting
    public final transient ImmutableList<E> A00;

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final E ceiling(E e) {
        int A0N = A0N(e, true);
        if (A0N == size()) {
            return null;
        }
        return this.A00.get(A0N);
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(@NullableDecl Object obj) {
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
    public final boolean equals(@NullableDecl Object obj) {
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
                Comparator<? super E> comparator2 = this.A01;
                if (!(set instanceof SortedSet)) {
                    if (set instanceof InterfaceC01600Gb) {
                        comparator = ((InterfaceC01600Gb) set).comparator();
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
                        C06O<E> it2 = this.A00.iterator();
                        while (it2.hasNext()) {
                            E next = it2.next();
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
    public final E floor(E e) {
        int A0M = A0M(e, true) - 1;
        if (A0M == -1) {
            return null;
        }
        return this.A00.get(A0M);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final E higher(E e) {
        int A0N = A0N(e, false);
        if (A0N == size()) {
            return null;
        }
        return this.A00.get(A0N);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final E lower(E e) {
        int A0M = A0M(e, false) - 1;
        if (A0M == -1) {
            return null;
        }
        return this.A00.get(A0M);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0F() {
        return this.A00.A0F();
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0G(Object[] objArr, int i) {
        return this.A00.A0G(objArr, i);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final C06O<E> iterator() {
        return this.A00.iterator();
    }

    public final int A0M(E e, boolean z) {
        int binarySearch = Collections.binarySearch(this.A00, e, comparator());
        return binarySearch >= 0 ? z ? binarySearch + 1 : binarySearch : binarySearch ^ (-1);
    }

    public final int A0N(E e, boolean z) {
        int binarySearch = Collections.binarySearch(this.A00, e, comparator());
        return binarySearch >= 0 ? !z ? binarySearch + 1 : binarySearch : binarySearch ^ (-1);
    }

    public final RegularImmutableSortedSet<E> A0O(int i, int i2) {
        return (i == 0 && i2 == size()) ? this : i < i2 ? new RegularImmutableSortedSet<>(this.A00.subList(i, i2), this.A01) : ImmutableSortedSet.A00(this.A01);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean containsAll(Collection<?> collection) {
        Comparator<? super E> comparator;
        if (collection instanceof C0vI) {
            collection = ((C0vI) collection).A2M();
        }
        Comparator<? super E> comparator2 = comparator();
        if (!(collection instanceof SortedSet)) {
            if (collection instanceof InterfaceC01600Gb) {
                comparator = ((InterfaceC01600Gb) collection).comparator();
            }
            return super.containsAll(collection);
        }
        comparator = ((SortedSet) collection).comparator();
        if (comparator == null) {
            comparator = NaturalOrdering.A00;
        }
        if (comparator2.equals(comparator) && collection.size() > 1) {
            C06O<E> it = this.A00.iterator();
            Iterator<?> it2 = collection.iterator();
            if (!it.hasNext()) {
                return false;
            }
            Object next = it2.next();
            E next2 = it.next();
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
    @GwtIncompatible
    public final /* bridge */ /* synthetic */ Iterator descendingIterator() {
        return this.A00.A0J().iterator();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return this.A00.iterator();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size();
    }

    public RegularImmutableSortedSet(ImmutableList<E> immutableList, Comparator<? super E> comparator) {
        super(comparator);
        this.A00 = immutableList;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public final ImmutableList<E> A0H() {
        return this.A00;
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.SortedSet
    public final E first() {
        if (isEmpty()) {
            throw AnonymousClass002.A08();
        }
        return this.A00.get(0);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.SortedSet
    public final E last() {
        if (isEmpty()) {
            throw AnonymousClass002.A08();
        }
        return this.A00.get(size() - 1);
    }
}
