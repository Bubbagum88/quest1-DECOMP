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
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.C04210iy;
import kotlin.C04290j8;
import kotlin.C04310jA;
import kotlin.C0BE;
import kotlin.C0RC;
import kotlin.InterfaceC04330jC;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableMultiset<E> extends ImmutableMultisetGwtSerializationDependencies<E> implements InterfaceC04330jC<E> {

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
            C04290j8<E> c04290j8 = ((RegularImmutableMultiset) ImmutableMultiset.this).A01;
            Preconditions.checkElementIndex(i, c04290j8.A02);
            return new C0BE(c04290j8, i);
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof C0RC)) {
                return false;
            }
            C0RC c0rc = (C0RC) obj;
            return c0rc.A00() > 0 && ImmutableMultiset.this.A1m(c0rc.A01()) == c0rc.A00();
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

    @Override // kotlin.InterfaceC04330jC
    public /* bridge */ /* synthetic */ Set A24() {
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

    @Override // kotlin.InterfaceC04330jC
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
        AbstractC04120in<Multiset.Entry<E>> it = entrySet().iterator();
        while (it.hasNext()) {
            C0RC next = it.next();
            Arrays.fill(objArr, i, next.A00() + i, next.A01());
            i += next.A00();
        }
        return i;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final AbstractC04120in<E> iterator() {
        final AbstractC04120in<Multiset.Entry<E>> it = entrySet().iterator();
        return new AbstractC04120in<E>() { // from class: X.0Rx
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
                    C0RC c0rc = (C0RC) it.next();
                    this.A01 = (E) c0rc.A01();
                    iA00 = c0rc.A00();
                    this.A00 = iA00;
                }
                this.A00 = iA00 - 1;
                return this.A01;
            }
        };
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    @Deprecated
    public final int A15(E e, int i) {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    @Deprecated
    public final int A5f(Object obj, int i) {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    @Deprecated
    public final int A68(E e, int i) {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean A69(E e, int i, int i2) {
        throw AnonymousClass000.A0a();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(@NullableDecl Object obj) {
        return AnonymousClass000.A1D(A1m(obj));
    }

    @Override // java.util.Collection, kotlin.InterfaceC04330jC
    public final boolean equals(@NullableDecl Object obj) {
        return C04310jA.A00(this, obj);
    }

    @Override // java.util.Collection, kotlin.InterfaceC04330jC
    public final int hashCode() {
        return C04210iy.A00(entrySet());
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return entrySet().toString();
    }
}
