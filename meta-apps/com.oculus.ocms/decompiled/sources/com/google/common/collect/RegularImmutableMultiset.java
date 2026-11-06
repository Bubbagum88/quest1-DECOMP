package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.io.Serializable;
import java.util.Set;
import kotlin.C02210Rw;
import kotlin.C04040iZ;
import kotlin.C04290j8;
import kotlin.C0RC;
import kotlin.InterfaceC04330jC;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public class RegularImmutableMultiset<E> extends ImmutableMultiset<E> {
    public static final RegularImmutableMultiset<Object> A03 = new RegularImmutableMultiset<>(new C04290j8());

    @LazyInit
    public transient ImmutableSet<E> A00;
    public final transient C04290j8<E> A01;
    public final transient int A02;

    public final class ElementSet extends IndexedImmutableSet<E> {
        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return true;
        }

        public ElementSet() {
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final E A0L(int i) {
            C04290j8<E> c04290j8 = RegularImmutableMultiset.this.A01;
            Preconditions.checkElementIndex(i, c04290j8.A02);
            return (E) c04290j8.A07[i];
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(@NullableDecl Object obj) {
            return RegularImmutableMultiset.this.contains(obj);
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return RegularImmutableMultiset.this.A01.A02;
        }
    }

    @GwtIncompatible
    public static class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final int[] counts;
        public final Object[] elements;

        public Object readResolve() {
            C02210Rw c02210Rw = new C02210Rw(this.elements.length);
            int i = 0;
            while (true) {
                Object[] objArr = this.elements;
                if (i >= objArr.length) {
                    break;
                }
                c02210Rw.A00(objArr[i], this.counts[i]);
                i++;
            }
            C04290j8<E> c04290j8 = c02210Rw.A00;
            if (c04290j8.A02 == 0) {
                return RegularImmutableMultiset.A03;
            }
            c02210Rw.A01 = true;
            return new RegularImmutableMultiset(c04290j8);
        }

        public SerializedForm(InterfaceC04330jC<?> interfaceC04330jC) {
            int size = interfaceC04330jC.entrySet().size();
            this.elements = new Object[size];
            this.counts = new int[size];
            int i = 0;
            for (C0RC c0rc : interfaceC04330jC.entrySet()) {
                this.elements[i] = c0rc.A01();
                this.counts[i] = c0rc.A00();
                i++;
            }
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0F() {
        return false;
    }

    @Override // kotlin.InterfaceC04330jC
    public final int A1m(@NullableDecl Object obj) {
        C04290j8<E> c04290j8 = this.A01;
        int iA05 = c04290j8.A05(obj);
        if (iA05 == -1) {
            return 0;
        }
        return c04290j8.A05[iA05];
    }

    @Override // com.google.common.collect.ImmutableMultiset, kotlin.InterfaceC04330jC
    public final /* bridge */ /* synthetic */ Set A24() {
        ImmutableSet<E> immutableSet = this.A00;
        if (immutableSet != null) {
            return immutableSet;
        }
        ElementSet elementSet = new ElementSet();
        this.A00 = elementSet;
        return elementSet;
    }

    @Override // com.google.common.collect.ImmutableMultiset, com.google.common.collect.ImmutableCollection
    @GwtIncompatible
    public Object writeReplace() {
        return new SerializedForm(this);
    }

    public RegularImmutableMultiset(C04290j8<E> c04290j8) {
        this.A01 = c04290j8;
        long j = 0;
        int i = 0;
        while (true) {
            int i2 = c04290j8.A02;
            if (i >= i2) {
                this.A02 = C04040iZ.A00(j);
                return;
            } else {
                Preconditions.checkElementIndex(i, i2);
                j += c04290j8.A05[i];
                i++;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC04330jC
    public final int size() {
        return this.A02;
    }
}
