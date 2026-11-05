package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.common.collect.Multiset;
import com.google.common.collect.RegularImmutableMultiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Set;
import kotlin.AbstractC02010Lf;
import kotlin.AbstractC03390bp;
import kotlin.AnonymousClass000;
import kotlin.C03540cN;
import kotlin.C03690co;
import kotlin.C03710cr;
import kotlin.C07Q;
import kotlin.InterfaceC03730cu;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableMultiset<E> extends ImmutableMultisetGwtSerializationDependencies<E> implements InterfaceC03730cu<E> {

    @LazyInit
    public transient ImmutableList<E> A00;

    @LazyInit
    public transient ImmutableSet<Multiset.Entry<E>> A01;

    public final class EntrySet extends IndexedImmutableSet<Multiset.Entry<E>> {
        public static final long serialVersionUID = 0;

        public EntrySet() {
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return ImmutableMultiset.this.A0F();
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final /* bridge */ /* synthetic */ Object A0L(int i) {
            C03690co<E> c03690co = ((RegularImmutableMultiset) ImmutableMultiset.this).A01;
            Preconditions.checkElementIndex(i, c03690co.A02);
            return new C07Q(c03690co, i);
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof AbstractC02010Lf)) {
                return false;
            }
            AbstractC02010Lf abstractC02010Lf = (AbstractC02010Lf) obj;
            return abstractC02010Lf.A00() > 0 && ImmutableMultiset.this.A1r(abstractC02010Lf.A01()) == abstractC02010Lf.A00();
        }

        @Override // com.google.common.collect.ImmutableSet, java.util.Collection, java.util.Set
        public final int hashCode() {
            return ImmutableMultiset.this.hashCode();
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            RegularImmutableMultiset regularImmutableMultiset = (RegularImmutableMultiset) ImmutableMultiset.this;
            ImmutableSet elementSet = regularImmutableMultiset.A00;
            if (elementSet == null) {
                elementSet = new RegularImmutableMultiset.ElementSet();
                regularImmutableMultiset.A00 = elementSet;
            }
            return elementSet.size();
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        @GwtIncompatible
        public Object writeReplace() {
            return new EntrySetSerializedForm(ImmutableMultiset.this);
        }
    }

    @GwtIncompatible
    public static class EntrySetSerializedForm<E> implements Serializable {
        public final ImmutableMultiset<E> multiset;

        public Object readResolve() {
            return this.multiset.entrySet();
        }

        public EntrySetSerializedForm(ImmutableMultiset<E> immutableMultiset) {
            this.multiset = immutableMultiset;
        }
    }

    @Override // kotlin.InterfaceC03730cu
    public /* bridge */ /* synthetic */ Set A29() {
        RegularImmutableMultiset regularImmutableMultiset = (RegularImmutableMultiset) this;
        ImmutableSet<E> immutableSet = regularImmutableMultiset.A00;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMultiset.ElementSet elementSet = new RegularImmutableMultiset.ElementSet();
        regularImmutableMultiset.A00 = elementSet;
        return elementSet;
    }

    @Override // com.google.common.collect.ImmutableCollection
    @GwtIncompatible
    public abstract Object writeReplace();

    @Override // com.google.common.collect.ImmutableCollection
    public final ImmutableList<E> A0H() {
        ImmutableList<E> immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList<E> immutableListA0H = super.A0H();
        this.A00 = immutableListA0H;
        return immutableListA0H;
    }

    @Override // kotlin.InterfaceC03730cu
    /* renamed from: A0J, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<Multiset.Entry<E>> entrySet() {
        ImmutableSet<Multiset.Entry<E>> entrySet = this.A01;
        if (entrySet == null) {
            entrySet = isEmpty() ? RegularImmutableSet.A05 : new EntrySet();
            this.A01 = entrySet;
        }
        return entrySet;
    }

    @Override // com.google.common.collect.ImmutableCollection
    @GwtIncompatible
    public final int A0G(Object[] objArr, int i) {
        AbstractC03390bp<Multiset.Entry<E>> it = entrySet().iterator();
        while (it.hasNext()) {
            AbstractC02010Lf next = it.next();
            Arrays.fill(objArr, i, next.A00() + i, next.A01());
            i += next.A00();
        }
        return i;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final AbstractC03390bp<E> iterator() {
        final AbstractC03390bp<Multiset.Entry<E>> it = entrySet().iterator();
        return new AbstractC03390bp<E>() { // from class: X.0MW
            public int A00;

            @MonotonicNonNullDecl
            public E A01;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A00 > 0 || it.hasNext();
            }

            @Override // java.util.Iterator
            public final E next() {
                int iA00 = this.A00;
                if (iA00 <= 0) {
                    AbstractC02010Lf abstractC02010Lf = (AbstractC02010Lf) it.next();
                    this.A01 = (E) abstractC02010Lf.A01();
                    iA00 = abstractC02010Lf.A00();
                    this.A00 = iA00;
                }
                this.A00 = iA00 - 1;
                return this.A01;
            }
        };
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    @Deprecated
    public final int A10(E e, int i) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    @Deprecated
    public final int A73(Object obj, int i) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    @Deprecated
    public final int A7c(E e, int i) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean A7d(E e, int i, int i2) {
        throw AnonymousClass000.A0h();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(@NullableDecl Object obj) {
        return AnonymousClass000.A1P(A1r(obj));
    }

    @Override // java.util.Collection, kotlin.InterfaceC03730cu
    public final boolean equals(@NullableDecl Object obj) {
        return C03710cr.A00(this, obj);
    }

    @Override // java.util.Collection, kotlin.InterfaceC03730cu
    public final int hashCode() {
        return C03540cN.A00(entrySet());
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return entrySet().toString();
    }
}
