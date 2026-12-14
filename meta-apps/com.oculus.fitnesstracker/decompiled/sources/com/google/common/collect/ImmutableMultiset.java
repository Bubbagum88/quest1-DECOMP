package com.google.common.collect;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C07g;
import X.C0Hv;
import X.C0Y8;
import X.C0YH;
import X.C0YP;
import X.C0YR;
import X.C0YT;
import com.google.common.base.Preconditions;
import com.google.common.collect.RegularImmutableMultiset;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableMultiset<E> extends ImmutableMultisetGwtSerializationDependencies<E> implements C0YT<E> {
    public transient ImmutableList A00;
    public transient ImmutableSet A01;

    public final class EntrySet extends IndexedImmutableSet {
        public static final long serialVersionUID = 0;

        public EntrySet() {
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0D() {
            return ImmutableMultiset.this.A0D();
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final /* bridge */ /* synthetic */ Object A0J(int i) {
            C0YP c0yp = ((RegularImmutableMultiset) ImmutableMultiset.this).A01;
            Preconditions.checkElementIndex(i, c0yp.A02);
            return new C07g(c0yp, i);
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof C0Hv)) {
                return false;
            }
            C0Hv c0Hv = (C0Hv) obj;
            return c0Hv.A00() > 0 && ImmutableMultiset.this.A1t(c0Hv.A01()) == c0Hv.A00();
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
        public Object writeReplace() {
            return new EntrySetSerializedForm(ImmutableMultiset.this);
        }
    }

    public class EntrySetSerializedForm implements Serializable {
        public final ImmutableMultiset multiset;

        public Object readResolve() {
            return this.multiset.entrySet();
        }

        public EntrySetSerializedForm(ImmutableMultiset immutableMultiset) {
            this.multiset = immutableMultiset;
        }
    }

    @Override // X.C0YT
    public /* bridge */ /* synthetic */ Set A2F() {
        RegularImmutableMultiset regularImmutableMultiset = (RegularImmutableMultiset) this;
        ImmutableSet immutableSet = regularImmutableMultiset.A00;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMultiset.ElementSet elementSet = new RegularImmutableMultiset.ElementSet();
        regularImmutableMultiset.A00 = elementSet;
        return elementSet;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public abstract Object writeReplace();

    @Override // com.google.common.collect.ImmutableCollection
    public final ImmutableList A0F() {
        ImmutableList immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList A0F = super.A0F();
        this.A00 = A0F;
        return A0F;
    }

    @Override // X.C0YT, X.C07O
    /* renamed from: A0H, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet entrySet() {
        ImmutableSet immutableSet = this.A01;
        if (immutableSet == null) {
            immutableSet = isEmpty() ? RegularImmutableSet.A05 : new EntrySet();
            this.A01 = immutableSet;
        }
        return immutableSet;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0E(Object[] objArr, int i) {
        C0Y8 it = entrySet().iterator();
        while (it.hasNext()) {
            C0Hv c0Hv = (C0Hv) it.next();
            Arrays.fill(objArr, i, c0Hv.A00() + i, c0Hv.A01());
            i += c0Hv.A00();
        }
        return i;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0G */
    public final C0Y8 iterator() {
        final C0Y8 it = entrySet().iterator();
        return new C0Y8() { // from class: X.0I6
            public int A00;
            public Object A01;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A00 > 0 || it.hasNext();
            }

            @Override // java.util.Iterator
            public final Object next() {
                int i = this.A00;
                if (i <= 0) {
                    C0Hv c0Hv = (C0Hv) it.next();
                    this.A01 = c0Hv.A01();
                    i = c0Hv.A00();
                    this.A00 = i;
                }
                this.A00 = i - 1;
                return this.A01;
            }
        };
    }

    @Override // X.C0YT
    @Deprecated
    public final int A19(Object obj, int i) {
        throw AnonymousClass001.A0O();
    }

    @Override // X.C0YT
    @Deprecated
    public final int A70(Object obj, int i) {
        throw AnonymousClass001.A0O();
    }

    @Override // X.C0YT
    @Deprecated
    public final int A7T(Object obj, int i) {
        throw AnonymousClass001.A0O();
    }

    @Override // X.C0YT
    @Deprecated
    public final boolean A7U(Object obj, int i, int i2) {
        throw AnonymousClass001.A0O();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        return AnonymousClass000.A1R(A1t(obj));
    }

    @Override // java.util.Collection, X.C0YT
    public final boolean equals(Object obj) {
        return C0YR.A00(this, obj);
    }

    @Override // java.util.Collection, X.C0YT
    public final int hashCode() {
        return C0YH.A00(entrySet());
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return entrySet().toString();
    }
}
