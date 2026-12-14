package com.google.common.collect;

import X.C00140Hp;
import X.C00410dm;
import X.C01190ri;
import X.C0df;
import X.C0sE;
import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.util.Set;

/* loaded from: classes.dex */
public class RegularImmutableMultiset<E> extends ImmutableMultiset<E> {
    public static final RegularImmutableMultiset A03 = new RegularImmutableMultiset(new C01190ri());
    public transient ImmutableSet A00;
    public final transient C01190ri A01;
    public final transient int A02;

    public final class ElementSet extends IndexedImmutableSet<E> {
        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return true;
        }

        public ElementSet() {
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final Object A0L(int i) {
            C01190ri c01190ri = RegularImmutableMultiset.this.A01;
            Preconditions.checkElementIndex(i, c01190ri.A02);
            return c01190ri.A07[i];
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            return RegularImmutableMultiset.this.contains(obj);
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return RegularImmutableMultiset.this.A01.A02;
        }
    }

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final int[] counts;
        public final Object[] elements;

        public Object readResolve() {
            C00410dm c00410dm = new C00410dm(this.elements.length);
            int i = 0;
            while (true) {
                Object[] objArr = this.elements;
                if (i >= objArr.length) {
                    break;
                }
                c00410dm.A00(objArr[i], this.counts[i]);
                i++;
            }
            C01190ri c01190ri = c00410dm.A00;
            if (c01190ri.A02 == 0) {
                return RegularImmutableMultiset.A03;
            }
            c00410dm.A01 = true;
            return new RegularImmutableMultiset(c01190ri);
        }

        public SerializedForm(C0sE c0sE) {
            int size = c0sE.entrySet().size();
            this.elements = new Object[size];
            this.counts = new int[size];
            int i = 0;
            for (C0df c0df : c0sE.entrySet()) {
                this.elements[i] = c0df.A01();
                this.counts[i] = c0df.A00();
                i++;
            }
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0F() {
        return false;
    }

    @Override // X.C0sE
    public final int A1Z(Object obj) {
        C01190ri c01190ri = this.A01;
        int A05 = c01190ri.A05(obj);
        if (A05 == -1) {
            return 0;
        }
        return c01190ri.A05[A05];
    }

    @Override // com.google.common.collect.ImmutableMultiset, X.C0sE
    public final /* bridge */ /* synthetic */ Set A1p() {
        ImmutableSet immutableSet = this.A00;
        if (immutableSet != null) {
            return immutableSet;
        }
        ElementSet elementSet = new ElementSet();
        this.A00 = elementSet;
        return elementSet;
    }

    @Override // com.google.common.collect.ImmutableMultiset, com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(this);
    }

    public RegularImmutableMultiset(C01190ri c01190ri) {
        this.A01 = c01190ri;
        long j = 0;
        int i = 0;
        while (true) {
            int i2 = c01190ri.A02;
            if (i >= i2) {
                this.A02 = C00140Hp.A00(j);
                return;
            } else {
                Preconditions.checkElementIndex(i, i2);
                j += c01190ri.A05[i];
                i++;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0sE
    public final int size() {
        return this.A02;
    }
}
