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
import kotlin.AbstractC04890oH;
import kotlin.AnonymousClass001;
import kotlin.C01660Hb;
import kotlin.C05450qt;
import kotlin.C06O;
import kotlin.C0Fd;
import kotlin.C0sT;
import kotlin.C0vI;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableMultiset<E> extends ImmutableMultisetGwtSerializationDependencies<E> implements C0vI<E> {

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
            C05450qt<E> c05450qt = ((RegularImmutableMultiset) ImmutableMultiset.this).A01;
            Preconditions.checkElementIndex(i, c05450qt.A02);
            return new C0Fd(c05450qt, i);
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof AbstractC04890oH)) {
                return false;
            }
            AbstractC04890oH abstractC04890oH = (AbstractC04890oH) obj;
            return abstractC04890oH.A00() > 0 && ImmutableMultiset.this.A25(abstractC04890oH.A01()) == abstractC04890oH.A00();
        }

        @Override // com.google.common.collect.ImmutableSet, java.util.Collection, java.util.Set
        public final int hashCode() {
            return ImmutableMultiset.this.hashCode();
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            RegularImmutableMultiset regularImmutableMultiset = (RegularImmutableMultiset) ImmutableMultiset.this;
            ImmutableSet immutableSet = regularImmutableMultiset.A00;
            if (immutableSet == null) {
                immutableSet = new RegularImmutableMultiset.ElementSet();
                regularImmutableMultiset.A00 = immutableSet;
            }
            return immutableSet.size();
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

    @Override // kotlin.C0vI
    public /* bridge */ /* synthetic */ Set A2M() {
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
        ImmutableList<E> A0H = super.A0H();
        this.A00 = A0H;
        return A0H;
    }

    @Override // kotlin.C0vI
    /* renamed from: A0J, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<Multiset.Entry<E>> entrySet() {
        ImmutableSet<Multiset.Entry<E>> immutableSet = this.A01;
        if (immutableSet == null) {
            immutableSet = isEmpty() ? RegularImmutableSet.A05 : new EntrySet();
            this.A01 = immutableSet;
        }
        return immutableSet;
    }

    @Override // com.google.common.collect.ImmutableCollection
    @GwtIncompatible
    public final int A0G(Object[] objArr, int i) {
        C06O<Multiset.Entry<E>> it = entrySet().iterator();
        while (it.hasNext()) {
            AbstractC04890oH next = it.next();
            Arrays.fill(objArr, i, next.A00() + i, next.A01());
            i += next.A00();
        }
        return i;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final C06O<E> iterator() {
        final C06O<Multiset.Entry<E>> it = entrySet().iterator();
        return new C06O<E>() { // from class: X.0oz
            public int A00;

            @MonotonicNonNullDecl
            public E A01;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A00 > 0 || it.hasNext();
            }

            @Override // java.util.Iterator
            public final E next() {
                int i = this.A00;
                if (i <= 0) {
                    AbstractC04890oH abstractC04890oH = (AbstractC04890oH) it.next();
                    this.A01 = (E) abstractC04890oH.A01();
                    i = abstractC04890oH.A00();
                    this.A00 = i;
                }
                this.A00 = i - 1;
                return this.A01;
            }
        };
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    @Deprecated
    public final int A19(E e, int i) {
        throw AnonymousClass001.A0k();
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    @Deprecated
    public final int A7q(Object obj, int i) {
        throw AnonymousClass001.A0k();
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    @Deprecated
    public final int A8c(E e, int i) {
        throw AnonymousClass001.A0k();
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean A8d(E e, int i, int i2) {
        throw AnonymousClass001.A0k();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(@NullableDecl Object obj) {
        return AnonymousClass001.A1R(A25(obj));
    }

    @Override // java.util.Collection, kotlin.C0vI
    public final boolean equals(@NullableDecl Object obj) {
        return C0sT.A00(this, obj);
    }

    @Override // java.util.Collection, kotlin.C0vI
    public final int hashCode() {
        return C01660Hb.A00(entrySet());
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return entrySet().toString();
    }
}
