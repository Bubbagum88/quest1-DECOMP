package com.google.common.collect;

import X.AbstractC00620gb;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C01090qv;
import X.C01190ri;
import X.C0W3;
import X.C0df;
import X.C0s2;
import X.C0sE;
import com.google.common.base.Preconditions;
import com.google.common.collect.RegularImmutableMultiset;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableMultiset<E> extends ImmutableMultisetGwtSerializationDependencies<E> implements C0sE<E> {
    public transient ImmutableList A00;
    public transient ImmutableSet A01;

    public final class EntrySet extends IndexedImmutableSet {
        public static final long serialVersionUID = 0;

        public EntrySet() {
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return ImmutableMultiset.this.A0F();
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final /* bridge */ /* synthetic */ Object A0L(int i) {
            C01190ri c01190ri = ((RegularImmutableMultiset) ImmutableMultiset.this).A01;
            Preconditions.checkElementIndex(i, c01190ri.A02);
            return new C0W3(c01190ri, i);
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof C0df)) {
                return false;
            }
            C0df c0df = (C0df) obj;
            return c0df.A00() > 0 && ImmutableMultiset.this.A1Z(c0df.A01()) == c0df.A00();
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

    @Override // X.C0sE
    public /* bridge */ /* synthetic */ Set A1p() {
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
    public final ImmutableList A0H() {
        ImmutableList immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList A0H = super.A0H();
        this.A00 = A0H;
        return A0H;
    }

    @Override // X.C0sE, X.C0Vv
    /* renamed from: A0J, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet entrySet() {
        ImmutableSet immutableSet = this.A01;
        if (immutableSet == null) {
            immutableSet = isEmpty() ? RegularImmutableSet.A05 : new EntrySet();
            this.A01 = immutableSet;
        }
        return immutableSet;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0G(Object[] objArr, int i) {
        AbstractC00620gb it = entrySet().iterator();
        while (it.hasNext()) {
            C0df c0df = (C0df) it.next();
            Arrays.fill(objArr, i, c0df.A00() + i, c0df.A01());
            i += c0df.A00();
        }
        return i;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final AbstractC00620gb iterator() {
        final AbstractC00620gb it = entrySet().iterator();
        return new AbstractC00620gb() { // from class: X.0dn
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
                    C0df c0df = (C0df) it.next();
                    this.A01 = c0df.A01();
                    i = c0df.A00();
                    this.A00 = i;
                }
                this.A00 = i - 1;
                return this.A01;
            }
        };
    }

    @Override // X.C0sE
    public final int A10(Object obj, int i) {
        throw AnonymousClass002.A0u();
    }

    @Override // X.C0sE
    public final int A5E(Object obj, int i) {
        throw AnonymousClass002.A0u();
    }

    @Override // X.C0sE
    public final int A5q(Object obj, int i) {
        throw AnonymousClass002.A0u();
    }

    @Override // X.C0sE
    public final boolean A5r(Object obj, int i, int i2) {
        throw AnonymousClass002.A0u();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        return AnonymousClass000.A1U(A1Z(obj));
    }

    @Override // java.util.Collection, X.C0sE
    public final boolean equals(Object obj) {
        return C0s2.A00(this, obj);
    }

    @Override // java.util.Collection, X.C0sE
    public final int hashCode() {
        return C01090qv.A00(entrySet());
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return entrySet().toString();
    }
}
