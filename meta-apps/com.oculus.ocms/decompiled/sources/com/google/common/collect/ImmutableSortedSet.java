package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.SortedSet;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.C07A;
import kotlin.InterfaceC04200ix;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableSortedSet<E> extends ImmutableSortedSetFauxverideShim<E> implements NavigableSet<E>, InterfaceC04200ix<E> {

    @GwtIncompatible
    @LazyInit
    public transient ImmutableSortedSet<E> A00;
    public final transient Comparator<? super E> A01;

    public static class SerializedForm<E> implements Serializable {
        public static final long serialVersionUID = 0;
        public final Comparator<? super E> comparator;
        public final Object[] elements;

        public Object readResolve() {
            C07A c07a = new C07A(this.comparator);
            c07a.A07(this.elements);
            return c07a.A05();
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/util/Comparator<-TE;>;[Ljava/lang/Object;)V */
        public SerializedForm(Object[] objArr, Comparator comparator) {
            this.comparator = comparator;
            this.elements = objArr;
        }
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public abstract AbstractC04120in<E> iterator();

    @Override // java.util.NavigableSet
    @GwtIncompatible
    public /* bridge */ /* synthetic */ Iterator descendingIterator() {
        return ((RegularImmutableSortedSet) this).A00.A0J().iterator();
    }

    @Override // java.util.SortedSet
    public E last() {
        return ((RegularImmutableSortedSet) this).A00.A0J().iterator().next();
    }

    public static <E> RegularImmutableSortedSet<E> A01(Comparator<? super E> comparator) {
        return NaturalOrdering.A00.equals(comparator) ? (RegularImmutableSortedSet<E>) RegularImmutableSortedSet.A01 : new RegularImmutableSortedSet<>(ImmutableList.of(), comparator);
    }

    private void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Use SerializedForm");
    }

    @Override // java.util.NavigableSet
    @GwtIncompatible
    /* renamed from: A0L, reason: merged with bridge method [inline-methods] */
    public final ImmutableSortedSet<E> descendingSet() {
        ImmutableSortedSet<E> immutableSortedSetA01 = this.A00;
        if (immutableSortedSetA01 == null) {
            RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) this;
            Comparator comparatorReverseOrder = Collections.reverseOrder(regularImmutableSortedSet.A01);
            immutableSortedSetA01 = regularImmutableSortedSet.isEmpty() ? A01(comparatorReverseOrder) : new RegularImmutableSortedSet<>(regularImmutableSortedSet.A00.A0J(), comparatorReverseOrder);
            this.A00 = immutableSortedSetA01;
            immutableSortedSetA01.A00 = this;
        }
        return immutableSortedSetA01;
    }

    @Override // java.util.NavigableSet
    @GwtIncompatible
    public E ceiling(E e) {
        if (e == null) {
            throw null;
        }
        Iterator<E> it = AnonymousClass000.A0A(this, e, true).iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.NavigableSet
    @GwtIncompatible
    public E floor(E e) {
        if (e == null) {
            throw null;
        }
        RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) this;
        AbstractC04120in<E> it = regularImmutableSortedSet.A0O(0, regularImmutableSortedSet.A0M(e, true)).A00.A0J().iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet headSet(Object obj) {
        if (obj == null) {
            throw null;
        }
        RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) this;
        return regularImmutableSortedSet.A0O(0, regularImmutableSortedSet.A0M(obj, false));
    }

    @Override // java.util.NavigableSet
    @GwtIncompatible
    public E higher(E e) {
        if (e == null) {
            throw null;
        }
        Iterator<E> it = AnonymousClass000.A0A(this, e, false).iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.NavigableSet
    @GwtIncompatible
    public E lower(E e) {
        if (e == null) {
            throw null;
        }
        RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) this;
        AbstractC04120in<E> it = regularImmutableSortedSet.A0O(0, regularImmutableSortedSet.A0M(e, false)).A00.A0J().iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    @Override // java.util.NavigableSet
    @GwtIncompatible
    public final /* bridge */ /* synthetic */ NavigableSet subSet(Object obj, boolean z, Object obj2, boolean z2) {
        if (obj == null || obj2 == null) {
            throw null;
        }
        Preconditions.checkArgument(this.A01.compare(obj, obj2) <= 0);
        RegularImmutableSortedSet regularImmutableSortedSetA0A = AnonymousClass000.A0A(this, obj, z);
        return regularImmutableSortedSetA0A.A0O(0, regularImmutableSortedSetA0A.A0M(obj2, z2));
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet tailSet(Object obj) {
        if (obj != null) {
            return AnonymousClass000.A0A(this, obj, true);
        }
        throw null;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray(), this.A01);
    }

    public ImmutableSortedSet(Comparator<? super E> comparator) {
        this.A01 = comparator;
    }

    @Override // java.util.SortedSet, kotlin.InterfaceC04200ix
    public final Comparator<? super E> comparator() {
        return this.A01;
    }

    @Override // java.util.SortedSet
    public E first() {
        return iterator().next();
    }

    @Override // java.util.NavigableSet
    @CanIgnoreReturnValue
    @GwtIncompatible
    @Deprecated
    public final E pollFirst() {
        throw AnonymousClass000.A0a();
    }

    @Override // java.util.NavigableSet
    @CanIgnoreReturnValue
    @GwtIncompatible
    @Deprecated
    public final E pollLast() {
        throw AnonymousClass000.A0a();
    }

    @Override // java.util.NavigableSet
    @GwtIncompatible
    public final /* bridge */ /* synthetic */ NavigableSet headSet(Object obj, boolean z) {
        if (obj != null) {
            RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) this;
            return regularImmutableSortedSet.A0O(0, regularImmutableSortedSet.A0M(obj, z));
        }
        throw null;
    }

    @Override // java.util.NavigableSet, java.util.SortedSet
    public final /* bridge */ /* synthetic */ SortedSet subSet(Object obj, Object obj2) {
        if (obj != null && obj2 != null) {
            boolean z = false;
            if (this.A01.compare(obj, obj2) <= 0) {
                z = true;
            }
            Preconditions.checkArgument(z);
            RegularImmutableSortedSet regularImmutableSortedSetA0A = AnonymousClass000.A0A(this, obj, true);
            return regularImmutableSortedSetA0A.A0O(0, regularImmutableSortedSetA0A.A0M(obj2, false));
        }
        throw null;
    }

    @Override // java.util.NavigableSet
    @GwtIncompatible
    public final /* bridge */ /* synthetic */ NavigableSet tailSet(Object obj, boolean z) {
        if (obj != null) {
            return AnonymousClass000.A0A(this, obj, z);
        }
        throw null;
    }
}
