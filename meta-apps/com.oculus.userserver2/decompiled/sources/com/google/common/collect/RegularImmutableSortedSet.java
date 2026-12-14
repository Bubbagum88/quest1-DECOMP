package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.annotations.VisibleForTesting;
import com.oculus.common.build.BuildConfig;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.Set;
import java.util.SortedSet;
import kotlin.C4U;
import kotlin.DU;
import kotlin.Mt;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX, serializable = BuildConfig.IS_NATIVE_MULTIDEX)
/* loaded from: classes.dex */
public final class RegularImmutableSortedSet<E> extends ImmutableSortedSet<E> {
    public static final RegularImmutableSortedSet<Comparable> A01 = new RegularImmutableSortedSet<>(ImmutableList.of(), NaturalOrdering.A00);

    @VisibleForTesting
    public final transient ImmutableList<E> A00;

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
        if (obj != this) {
            if (!(obj instanceof Set)) {
                return false;
            }
            Set set = (Set) obj;
            if (size() != set.size()) {
                return false;
            }
            if (!isEmpty()) {
                Comparator<? super E> comparator = this.A01;
                if (!A00(set, comparator)) {
                    return containsAll(set);
                }
                Iterator<E> it = set.iterator();
                try {
                    DU<E> it2 = this.A00.iterator();
                    while (it2.hasNext()) {
                        E next = it2.next();
                        E next2 = it.next();
                        if (next2 == null || comparator.compare(next, next2) != 0) {
                            return false;
                        }
                    }
                } catch (ClassCastException | NoSuchElementException unused) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final E floor(E e) {
        ImmutableList<E> immutableList = this.A00;
        if (e == null) {
            throw null;
        }
        int binarySearch = Collections.binarySearch(immutableList, e, comparator());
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

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<*>;Ljava/lang/Iterable<*>;)Z */
    public static boolean A00(Iterable iterable, Comparator comparator) {
        Comparator<? super E> comparator2;
        if (comparator == null || iterable == null) {
            throw null;
        }
        if (iterable instanceof SortedSet) {
            comparator2 = ((SortedSet) iterable).comparator();
            if (comparator2 == null) {
                comparator2 = NaturalOrdering.A00;
            }
        } else {
            if (!(iterable instanceof Mt)) {
                return false;
            }
            comparator2 = ((ImmutableSortedSet) ((Mt) iterable)).A01;
        }
        return comparator.equals(comparator2);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0E() {
        return this.A00.A0E();
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0F(Object[] objArr, int i) {
        return this.A00.A0F(objArr, i);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0H */
    public final DU<E> iterator() {
        return this.A00.iterator();
    }

    @Override // com.google.common.collect.ImmutableSortedSet
    public final ImmutableSortedSet<E> A0K(E e, boolean z) {
        ImmutableList<E> immutableList = this.A00;
        if (e == null) {
            throw null;
        }
        int binarySearch = Collections.binarySearch(immutableList, e, comparator());
        if (binarySearch < 0) {
            binarySearch ^= -1;
        } else if (z) {
            binarySearch++;
        }
        return binarySearch == size() ? this : 0 < binarySearch ? new RegularImmutableSortedSet(immutableList.subList(0, binarySearch), this.A01) : ImmutableSortedSet.A01(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSortedSet
    public final ImmutableSortedSet<E> A0L(E e, boolean z) {
        ImmutableList<E> immutableList = this.A00;
        if (e == null) {
            throw null;
        }
        int binarySearch = Collections.binarySearch(immutableList, e, comparator());
        if (binarySearch < 0) {
            binarySearch ^= -1;
        } else if (!z) {
            binarySearch++;
        }
        int size = size();
        return (binarySearch == 0 && size == size()) ? this : binarySearch < size ? new RegularImmutableSortedSet(immutableList.subList(binarySearch, size), this.A01) : ImmutableSortedSet.A01(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final E ceiling(E e) {
        ImmutableList<E> immutableList = this.A00;
        if (e == null) {
            throw null;
        }
        int binarySearch = Collections.binarySearch(immutableList, e, comparator());
        if (binarySearch < 0) {
            binarySearch ^= -1;
        }
        if (binarySearch == size()) {
            return null;
        }
        return immutableList.get(binarySearch);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean containsAll(Collection<?> collection) {
        if (collection instanceof C4U) {
            collection = ((C4U) collection).elementSet();
        }
        if (!A00(collection, comparator()) || collection.size() <= 1) {
            return super.containsAll(collection);
        }
        DU<E> it = this.A00.iterator();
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
        return false;
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    @GwtIncompatible
    public final /* bridge */ /* synthetic */ Iterator descendingIterator() {
        return this.A00.A0I().iterator();
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.NavigableSet
    public final E higher(E e) {
        ImmutableList<E> immutableList = this.A00;
        if (e == null) {
            throw null;
        }
        int binarySearch = Collections.binarySearch(immutableList, e, comparator());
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
    public final E lower(E e) {
        ImmutableList<E> immutableList = this.A00;
        if (e == null) {
            throw null;
        }
        int binarySearch = Collections.binarySearch(immutableList, e, comparator());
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

    public RegularImmutableSortedSet(ImmutableList<E> immutableList, Comparator<? super E> comparator) {
        super(comparator);
        this.A00 = immutableList;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public final ImmutableList<E> A0G() {
        return this.A00;
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.SortedSet
    public final E first() {
        if (isEmpty()) {
            throw new NoSuchElementException();
        }
        return this.A00.get(0);
    }

    @Override // com.google.common.collect.ImmutableSortedSet, java.util.SortedSet
    public final E last() {
        if (isEmpty()) {
            throw new NoSuchElementException();
        }
        return this.A00.get(size() - 1);
    }
}
