package com.google.common.collect;

import X.AnonymousClass005;
import X.AnonymousClass034;
import X.C03L;
import X.C0By;
import X.C0CQ;
import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.util.Set;

/* loaded from: classes.dex */
public class RegularImmutableMultiset<E> extends ImmutableMultiset<E> {
    public static final RegularImmutableMultiset A03 = new RegularImmutableMultiset(new AnonymousClass034());
    public transient ImmutableSet A00;
    public final transient AnonymousClass034 A01;
    public final transient int A02;

    public final class ElementSet extends IndexedImmutableSet<E> {
        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A05() {
            return true;
        }

        public ElementSet() {
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final Object A08(int i) {
            AnonymousClass034 anonymousClass034 = RegularImmutableMultiset.this.A01;
            AnonymousClass034.A01(anonymousClass034, i);
            return anonymousClass034.A06[i];
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            return RegularImmutableMultiset.this.contains(obj);
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return RegularImmutableMultiset.this.A01.A01;
        }
    }

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final int[] counts;
        public final Object[] elements;

        public Object readResolve() {
            C0CQ c0cq = new C0CQ(this.elements.length);
            int i = 0;
            while (true) {
                Object[] objArr = this.elements;
                if (i >= objArr.length) {
                    return c0cq.build();
                }
                c0cq.A02(objArr[i], this.counts[i]);
                i++;
            }
        }

        public SerializedForm(C03L c03l) {
            int size = c03l.entrySet().size();
            this.elements = new Object[size];
            this.counts = new int[size];
            int i = 0;
            for (C0By c0By : c03l.entrySet()) {
                this.elements[i] = c0By.A01();
                this.counts[i] = c0By.A00();
                i++;
            }
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A05() {
        return false;
    }

    @Override // X.C03L
    public final int A1f(Object obj) {
        AnonymousClass034 anonymousClass034 = this.A01;
        int A04 = anonymousClass034.A04(obj);
        if (A04 == -1) {
            return 0;
        }
        return anonymousClass034.A04[A04];
    }

    @Override // com.google.common.collect.ImmutableMultiset, X.C03L
    public final /* bridge */ /* synthetic */ Set A1u() {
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

    public RegularImmutableMultiset(AnonymousClass034 anonymousClass034) {
        this.A01 = anonymousClass034;
        long j = 0;
        int i = 0;
        while (true) {
            int i2 = anonymousClass034.A01;
            if (i >= i2) {
                this.A02 = AnonymousClass005.A00(j);
                return;
            } else {
                Preconditions.checkElementIndex(i, i2);
                j += anonymousClass034.A04[i];
                i++;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C03L
    public final int size() {
        return this.A02;
    }
}
