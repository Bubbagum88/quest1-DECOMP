package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.io.Serializable;
import java.util.Set;
import kotlin.AbstractC04890oH;
import kotlin.C05120oy;
import kotlin.C05450qt;
import kotlin.C0IN;
import kotlin.C0vI;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public class RegularImmutableMultiset<E> extends ImmutableMultiset<E> {
    public static final RegularImmutableMultiset<Object> A03 = new RegularImmutableMultiset<>(new C05450qt());

    @LazyInit
    public transient ImmutableSet<E> A00;
    public final transient C05450qt<E> A01;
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
            C05450qt<E> c05450qt = RegularImmutableMultiset.this.A01;
            Preconditions.checkElementIndex(i, c05450qt.A02);
            return (E) c05450qt.A07[i];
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
            C05120oy c05120oy = new C05120oy(this.elements.length);
            int i = 0;
            while (true) {
                Object[] objArr = this.elements;
                if (i >= objArr.length) {
                    break;
                }
                c05120oy.A00(objArr[i], this.counts[i]);
                i++;
            }
            C05450qt<E> c05450qt = c05120oy.A00;
            if (c05450qt.A02 == 0) {
                return RegularImmutableMultiset.A03;
            }
            c05120oy.A01 = true;
            return new RegularImmutableMultiset(c05450qt);
        }

        public SerializedForm(C0vI<?> c0vI) {
            int size = c0vI.entrySet().size();
            this.elements = new Object[size];
            this.counts = new int[size];
            int i = 0;
            for (AbstractC04890oH abstractC04890oH : c0vI.entrySet()) {
                this.elements[i] = abstractC04890oH.A01();
                this.counts[i] = abstractC04890oH.A00();
                i++;
            }
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0F() {
        return false;
    }

    @Override // kotlin.C0vI
    public final int A25(@NullableDecl Object obj) {
        C05450qt<E> c05450qt = this.A01;
        int A05 = c05450qt.A05(obj);
        if (A05 == -1) {
            return 0;
        }
        return c05450qt.A05[A05];
    }

    @Override // com.google.common.collect.ImmutableMultiset, kotlin.C0vI
    public final /* bridge */ /* synthetic */ Set A2M() {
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

    public RegularImmutableMultiset(C05450qt<E> c05450qt) {
        this.A01 = c05450qt;
        long j = 0;
        int i = 0;
        while (true) {
            int i2 = c05450qt.A02;
            if (i >= i2) {
                this.A02 = C0IN.A00(j);
                return;
            } else {
                Preconditions.checkElementIndex(i, i2);
                j += c05450qt.A05[i];
                i++;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, kotlin.C0vI
    public final int size() {
        return this.A02;
    }
}
