package com.google.common.collect;

import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.concurrent.LazyInit;
import com.google.j2objc.annotations.RetainedWith;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableSet<E> extends ImmutableCollection<E> implements Set<E> {

    @RetainedWith
    @LazyInit
    private transient ImmutableList<E> asList;

    boolean isHashCodeFast() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public abstract UnmodifiableIterator<E> iterator();

    private static <E> ImmutableSet<E> of(E e) {
        return new SingletonImmutableSet(e);
    }

    private static <E> ImmutableSet<E> construct(int i, Object... objArr) {
        while (i != 0) {
            if (i == 1) {
                return of(objArr[0]);
            }
            int iChooseTableSize = chooseTableSize(i);
            Object[] objArr2 = new Object[iChooseTableSize];
            int i2 = iChooseTableSize - 1;
            int i3 = 0;
            int i4 = 0;
            for (int i5 = 0; i5 < i; i5++) {
                Object objCheckElementNotNull = ObjectArrays.checkElementNotNull(objArr[i5], i5);
                int iHashCode = objCheckElementNotNull.hashCode();
                int iSmear = Hashing.smear(iHashCode);
                while (true) {
                    int i6 = iSmear & i2;
                    Object obj = objArr2[i6];
                    if (obj == null) {
                        objArr[i4] = objCheckElementNotNull;
                        objArr2[i6] = objCheckElementNotNull;
                        i3 += iHashCode;
                        i4++;
                        break;
                    }
                    if (!obj.equals(objCheckElementNotNull)) {
                        iSmear++;
                    }
                }
            }
            Arrays.fill(objArr, i4, i, (Object) null);
            if (i4 == 1) {
                return new SingletonImmutableSet(objArr[0], i3);
            }
            if (chooseTableSize(i4) >= iChooseTableSize / 2) {
                int length = objArr.length;
                if (i4 < (length >> 1) + (length >> 2)) {
                    objArr = Arrays.copyOf(objArr, i4);
                }
                return new RegularImmutableSet(objArr, i3, objArr2, i2, i4);
            }
            i = i4;
        }
        return RegularImmutableSet.EMPTY;
    }

    static int chooseTableSize(int i) {
        int iMax = Math.max(i, 2);
        if (iMax < 751619276) {
            int iHighestOneBit = Integer.highestOneBit(iMax - 1) << 1;
            while (true) {
                double d = iHighestOneBit;
                Double.isNaN(d);
                if (d * 0.7d >= iMax) {
                    return iHighestOneBit;
                }
                iHighestOneBit <<= 1;
            }
        } else {
            Preconditions.checkArgument(iMax < 1073741824, "collection too large");
            return 1073741824;
        }
    }

    public static <E> ImmutableSet<E> copyOf(E[] eArr) {
        int length = eArr.length;
        if (length == 0) {
            return RegularImmutableSet.EMPTY;
        }
        if (length == 1) {
            return of((Object) eArr[0]);
        }
        return construct(eArr.length, (Object[]) eArr.clone());
    }

    ImmutableSet() {
    }

    @Override // java.util.Collection, java.util.Set
    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if ((obj instanceof ImmutableSet) && isHashCodeFast() && ((ImmutableSet) obj).isHashCodeFast() && hashCode() != obj.hashCode()) {
            return false;
        }
        return Sets.equalsImpl(this, obj);
    }

    @Override // java.util.Collection, java.util.Set
    public int hashCode() {
        return Sets.hashCodeImpl(this);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public ImmutableList<E> asList() {
        ImmutableList<E> immutableList = this.asList;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList<E> immutableListCreateAsList = createAsList();
        this.asList = immutableListCreateAsList;
        return immutableListCreateAsList;
    }

    ImmutableList<E> createAsList() {
        Object[] array = toArray();
        return ImmutableList.asImmutableList(array, array.length);
    }

    static class SerializedForm implements Serializable {
        private static final long serialVersionUID = 0;
        final Object[] elements;

        SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }

        Object readResolve() {
            return ImmutableSet.copyOf(this.elements);
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    Object writeReplace() {
        return new SerializedForm(toArray());
    }
}
