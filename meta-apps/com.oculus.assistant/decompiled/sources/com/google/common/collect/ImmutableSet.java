package com.google.common.collect;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass060;
import X.C01U;
import X.C02N;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Set;
import java.util.SortedSet;

/* loaded from: classes.dex */
public abstract class ImmutableSet<E> extends ImmutableCollection<E> implements Set<E> {
    public transient ImmutableList A00;

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] elements;

        public Object readResolve() {
            return ImmutableSet.A03(this.elements);
        }

        public SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }
    }

    public static int A01(int i) {
        int i2;
        int max = Math.max(i, 2);
        if (max < 751619276) {
            i2 = Integer.highestOneBit(max - 1) << 1;
            while (i2 * 0.7d < max) {
                i2 <<= 1;
            }
        } else {
            i2 = 1073741824;
            if (!(max < 1073741824)) {
                throw AnonymousClass000.A09(String.valueOf("collection too large"));
            }
        }
        return i2;
    }

    public static ImmutableSet A03(Object[] objArr) {
        int length = objArr.length;
        return length != 0 ? length != 1 ? A04((Object[]) objArr.clone(), length) : new SingletonImmutableSet(objArr[0]) : RegularImmutableSet.A05;
    }

    public static ImmutableSet A04(Object[] objArr, int i) {
        Object[] objArr2 = objArr;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(objArr[0]);
        }
        int A01 = A01(i);
        Object[] objArr3 = new Object[A01];
        int i2 = A01 - 1;
        int i3 = 0;
        int i4 = 0;
        for (int i5 = 0; i5 < i; i5++) {
            Object obj = objArr2[i5];
            if (obj == null) {
                throw AnonymousClass000.A0B(AnonymousClass002.A01("at index ", i5));
            }
            int hashCode = obj.hashCode();
            int A012 = AnonymousClass060.A01(hashCode);
            while (true) {
                int i6 = A012 & i2;
                Object obj2 = objArr3[i6];
                if (obj2 == null) {
                    objArr2[i4] = obj;
                    objArr3[i6] = obj;
                    i3 += hashCode;
                    i4++;
                    break;
                }
                if (!obj2.equals(obj)) {
                    A012++;
                }
            }
        }
        Arrays.fill(objArr2, i4, i, (Object) null);
        if (i4 == 1) {
            return new SingletonImmutableSet(objArr2[0], i3);
        }
        if (A01(i4) < (A01 >> 1)) {
            return A04(objArr2, i4);
        }
        int length = objArr2.length;
        if (i4 < (length >> 1) + (length >> 2)) {
            objArr2 = Arrays.copyOf(objArr2, i4);
        }
        return new RegularImmutableSet(objArr2, objArr3, i3, i2, i4);
    }

    public boolean A07() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public abstract C01U iterator();

    public static ImmutableSet A02(Collection collection) {
        if ((collection instanceof ImmutableSet) && !(collection instanceof SortedSet)) {
            ImmutableSet immutableSet = (ImmutableSet) collection;
            if (!immutableSet.A05()) {
                return immutableSet;
            }
        }
        Object[] array = collection.toArray();
        return A04(array, array.length);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public ImmutableList asList() {
        ImmutableList immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList A06 = A06();
        this.A00 = A06;
        return A06;
    }

    @Override // java.util.Collection, java.util.Set
    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if ((obj instanceof ImmutableSet) && A07() && ((ImmutableSet) obj).A07() && hashCode() != obj.hashCode()) {
            return false;
        }
        return C02N.A05(obj, this);
    }

    public ImmutableList A06() {
        return ImmutableList.asImmutableList(toArray());
    }

    @Override // java.util.Collection, java.util.Set
    public int hashCode() {
        return C02N.A00(this);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }
}
