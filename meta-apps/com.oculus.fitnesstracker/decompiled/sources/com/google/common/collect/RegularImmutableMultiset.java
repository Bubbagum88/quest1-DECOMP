package com.google.common.collect;

import X.C0Hv;
import X.C0I5;
import X.C0Y7;
import X.C0YP;
import X.C0YT;
import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.util.Set;

/* loaded from: classes.dex */
public class RegularImmutableMultiset<E> extends ImmutableMultiset<E> {
    public static final RegularImmutableMultiset A03 = new RegularImmutableMultiset(new C0YP());
    public transient ImmutableSet A00;
    public final transient C0YP A01;
    public final transient int A02;

    public final class ElementSet extends IndexedImmutableSet<E> {
        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0D() {
            return true;
        }

        public ElementSet() {
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final Object A0J(int i) {
            C0YP c0yp = RegularImmutableMultiset.this.A01;
            Preconditions.checkElementIndex(i, c0yp.A02);
            return c0yp.A07[i];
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
            C0I5 c0i5 = new C0I5(this.elements.length);
            int i = 0;
            while (true) {
                Object[] objArr = this.elements;
                if (i >= objArr.length) {
                    break;
                }
                c0i5.A00(objArr[i], this.counts[i]);
                i++;
            }
            C0YP c0yp = c0i5.A00;
            if (c0yp.A02 == 0) {
                return RegularImmutableMultiset.A03;
            }
            c0i5.A01 = true;
            return new RegularImmutableMultiset(c0yp);
        }

        public SerializedForm(C0YT c0yt) {
            int size = c0yt.entrySet().size();
            this.elements = new Object[size];
            this.counts = new int[size];
            int i = 0;
            for (C0Hv c0Hv : c0yt.entrySet()) {
                this.elements[i] = c0Hv.A01();
                this.counts[i] = c0Hv.A00();
                i++;
            }
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0D() {
        return false;
    }

    @Override // X.C0YT
    public final int A1t(Object obj) {
        C0YP c0yp = this.A01;
        int A06 = c0yp.A06(obj);
        if (A06 == -1) {
            return 0;
        }
        return c0yp.A05[A06];
    }

    @Override // com.google.common.collect.ImmutableMultiset, X.C0YT
    public final /* bridge */ /* synthetic */ Set A2F() {
        ImmutableSet immutableSet = this.A00;
        if (immutableSet != null) {
            return immutableSet;
        }
        ElementSet elementSet = new ElementSet();
        this.A00 = elementSet;
        return elementSet;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0YT
    public final int size() {
        return this.A02;
    }

    @Override // com.google.common.collect.ImmutableMultiset, com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(this);
    }

    public RegularImmutableMultiset(C0YP c0yp) {
        this.A01 = c0yp;
        long j = 0;
        int i = 0;
        while (true) {
            int i2 = c0yp.A02;
            if (i >= i2) {
                this.A02 = C0Y7.A00(j);
                return;
            } else {
                Preconditions.checkElementIndex(i, i2);
                j += c0yp.A05[i];
                i++;
            }
        }
    }
}
