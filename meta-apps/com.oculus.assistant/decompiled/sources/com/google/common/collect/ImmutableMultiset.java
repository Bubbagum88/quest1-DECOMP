package com.google.common.collect;

import X.AnonymousClass000;
import X.AnonymousClass034;
import X.AnonymousClass051;
import X.C01U;
import X.C02N;
import X.C03D;
import X.C03L;
import X.C0By;
import com.google.common.collect.RegularImmutableMultiset;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableMultiset<E> extends ImmutableMultisetGwtSerializationDependencies<E> implements C03L<E> {
    public transient ImmutableList A00;
    public transient ImmutableSet A01;

    public final class EntrySet extends IndexedImmutableSet {
        public static final long serialVersionUID = 0;

        public EntrySet() {
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A05() {
            return ImmutableMultiset.this.A05();
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final /* bridge */ /* synthetic */ Object A08(int i) {
            AnonymousClass034 anonymousClass034 = ((RegularImmutableMultiset) ImmutableMultiset.this).A01;
            AnonymousClass034.A01(anonymousClass034, i);
            return new AnonymousClass051(anonymousClass034, i);
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof C0By)) {
                return false;
            }
            C0By c0By = (C0By) obj;
            return c0By.A00() > 0 && ImmutableMultiset.this.A1f(c0By.A01()) == c0By.A00();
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

    @Override // com.google.common.collect.ImmutableCollection
    public abstract Object writeReplace();

    @Override // X.C03L, X.InterfaceC006904o
    /* renamed from: A06, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet entrySet() {
        ImmutableSet immutableSet = this.A01;
        if (immutableSet == null) {
            immutableSet = isEmpty() ? RegularImmutableSet.A05 : new EntrySet();
            this.A01 = immutableSet;
        }
        return immutableSet;
    }

    @Override // X.C03L
    public /* bridge */ /* synthetic */ Set A1u() {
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
    public final ImmutableList asList() {
        ImmutableList immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList asList = super.asList();
        this.A00 = asList;
        return asList;
    }

    @Override // X.C03L
    public final int A1A(Object obj, int i) {
        throw AnonymousClass000.A0Q();
    }

    @Override // X.C03L
    public final int A5c(Object obj, int i) {
        throw AnonymousClass000.A0Q();
    }

    @Override // X.C03L
    public final int A61(Object obj, int i) {
        throw AnonymousClass000.A0Q();
    }

    @Override // X.C03L
    public final boolean A62(Object obj, int i, int i2) {
        throw AnonymousClass000.A0Q();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        return AnonymousClass000.A0j(A1f(obj));
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int copyIntoArray(Object[] objArr, int i) {
        C01U it = entrySet().iterator();
        while (it.hasNext()) {
            C0By c0By = (C0By) it.next();
            Arrays.fill(objArr, i, c0By.A00() + i, c0By.A01());
            i += c0By.A00();
        }
        return i;
    }

    @Override // java.util.Collection, X.C03L
    public final boolean equals(Object obj) {
        return C03D.A00(this, obj);
    }

    @Override // java.util.Collection, X.C03L
    public final int hashCode() {
        return C02N.A00(entrySet());
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final C01U iterator() {
        final C01U it = entrySet().iterator();
        return new C01U() { // from class: X.0CR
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
                    C0By c0By = (C0By) it.next();
                    this.A01 = c0By.A01();
                    i = c0By.A00();
                    this.A00 = i;
                }
                this.A00 = i - 1;
                return this.A01;
            }
        };
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return entrySet().toString();
    }
}
