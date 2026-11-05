package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.io.Serializable;
import java.util.Set;
import kotlin.AbstractC02010Lf;
import kotlin.C03690co;
import kotlin.C0MJ;
import kotlin.C0YR;
import kotlin.InterfaceC03730cu;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public class RegularImmutableMultiset<E> extends ImmutableMultiset<E> {
    public static final RegularImmutableMultiset<Object> A03 = new RegularImmutableMultiset<>(new C03690co());

    @LazyInit
    public transient ImmutableSet<E> A00;
    public final transient C03690co<E> A01;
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
            C03690co<E> c03690co = RegularImmutableMultiset.this.A01;
            Preconditions.checkElementIndex(i, c03690co.A02);
            return (E) c03690co.A07[i];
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
            C0MJ c0mj = new C0MJ(this.elements.length);
            int i = 0;
            while (true) {
                Object[] objArr = this.elements;
                if (i >= objArr.length) {
                    break;
                }
                c0mj.A00(this.counts[i], objArr[i]);
                i++;
            }
            C03690co<E> c03690co = c0mj.A00;
            if (c03690co.A02 == 0) {
                return RegularImmutableMultiset.A03;
            }
            c0mj.A01 = true;
            return new RegularImmutableMultiset(c03690co);
        }

        public SerializedForm(InterfaceC03730cu<?> interfaceC03730cu) {
            int size = interfaceC03730cu.entrySet().size();
            this.elements = new Object[size];
            this.counts = new int[size];
            int i = 0;
            for (AbstractC02010Lf abstractC02010Lf : interfaceC03730cu.entrySet()) {
                this.elements[i] = abstractC02010Lf.A01();
                this.counts[i] = abstractC02010Lf.A00();
                i++;
            }
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0F() {
        return false;
    }

    @Override // kotlin.InterfaceC03730cu
    public final int A1r(@NullableDecl Object obj) {
        C03690co<E> c03690co = this.A01;
        int iA05 = c03690co.A05(obj);
        if (iA05 == -1) {
            return 0;
        }
        return c03690co.A05[iA05];
    }

    @Override // com.google.common.collect.ImmutableMultiset, kotlin.InterfaceC03730cu
    public final /* bridge */ /* synthetic */ Set A29() {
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

    public RegularImmutableMultiset(C03690co<E> c03690co) {
        this.A01 = c03690co;
        long j = 0;
        int i = 0;
        while (true) {
            int i2 = c03690co.A02;
            if (i >= i2) {
                this.A02 = C0YR.A00(j);
                return;
            } else {
                Preconditions.checkElementIndex(i, i2);
                j += c03690co.A05[i];
                i++;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.InterfaceC03730cu
    public final int size() {
        return this.A02;
    }
}
