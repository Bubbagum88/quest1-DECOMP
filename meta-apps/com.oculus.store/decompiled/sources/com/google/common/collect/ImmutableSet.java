package com.google.common.collect;

import X.AbstractC10410d4;
import X.AbstractC13420ia;
import X.AbstractC13610jA;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Set;
import java.util.SortedSet;

/* loaded from: classes.dex */
public abstract class ImmutableSet<E> extends ImmutableCollection<E> implements Set<E> {
    public static final long serialVersionUID = 912559;
    public transient ImmutableList<E> A00;

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] elements;

        public SerializedForm(Object[] elements) {
            this.elements = elements;
        }

        public Object readResolve() {
            return ImmutableSet.A02(this.elements);
        }
    }

    public static int A00(int setSize) {
        int iHighestOneBit;
        int iMax = Math.max(setSize, 2);
        if (iMax < 751619276) {
            iHighestOneBit = Integer.highestOneBit(iMax - 1) << 1;
            while (iHighestOneBit * 0.7d < iMax) {
                iHighestOneBit <<= 1;
            }
        } else {
            iHighestOneBit = 1073741824;
            if (!(iMax < 1073741824)) {
                throw new IllegalArgumentException(String.valueOf("collection too large"));
            }
        }
        return iHighestOneBit;
    }

    public static <E> ImmutableSet<E> A01(Collection<? extends E> elements) {
        if ((elements instanceof ImmutableSet) && !(elements instanceof SortedSet)) {
            ImmutableSet<E> immutableSet = (ImmutableSet) elements;
            if (!immutableSet.A0H()) {
                return immutableSet;
            }
        }
        Object[] array = elements.toArray();
        return A03(array, array.length);
    }

    public static <E> ImmutableSet<E> A02(E[] elements) {
        int length = elements.length;
        return length != 0 ? length != 1 ? A03((Object[]) elements.clone(), length) : new SingletonImmutableSet(elements[0]) : RegularImmutableSet.A05;
    }

    /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Object;>(I[Ljava/lang/Object;)Lcom/google/common/collect/ImmutableSet<TE;>; */
    public static ImmutableSet A03(Object[] n, int elements) {
        Object obj;
        Object[] objArrCopyOf = n;
        if (elements == 0) {
            return RegularImmutableSet.A05;
        }
        if (elements != 1) {
            int iA00 = A00(elements);
            Object[] objArr = new Object[iA00];
            int i = iA00 - 1;
            int i2 = 0;
            int i3 = 0;
            for (int i4 = 0; i4 < elements; i4++) {
                Object obj2 = objArrCopyOf[i4];
                if (obj2 == null) {
                    throw new NullPointerException(AbstractC10410d4.A0C("at index ", i4));
                }
                int iHashCode = obj2.hashCode();
                int iA002 = AbstractC13610jA.A00(iHashCode);
                while (true) {
                    int i5 = iA002 & i;
                    Object obj3 = objArr[i5];
                    if (obj3 == null) {
                        objArrCopyOf[i3] = obj2;
                        objArr[i5] = obj2;
                        i2 += iHashCode;
                        i3++;
                        break;
                    }
                    if (!obj3.equals(obj2)) {
                        iA002++;
                    }
                }
            }
            Arrays.fill(objArrCopyOf, i3, elements, (Object) null);
            if (i3 != 1) {
                if (A00(i3) < iA00 / 2) {
                    return A03(objArrCopyOf, i3);
                }
                int length = objArrCopyOf.length;
                if (i3 < (length >> 1) + (length >> 2)) {
                    objArrCopyOf = Arrays.copyOf(objArrCopyOf, i3);
                }
                return new RegularImmutableSet(objArrCopyOf, objArr, i2, i, i3);
            }
            obj = objArrCopyOf[0];
        } else {
            obj = n[0];
        }
        obj.getClass();
        return new SingletonImmutableSet(obj);
    }

    private void readObject(ObjectInputStream stream) throws InvalidObjectException {
        throw new InvalidObjectException("Use SerializedForm");
    }

    @Override // com.google.common.collect.ImmutableCollection
    public ImmutableList<E> A0J() {
        ImmutableList<E> immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList<E> immutableListA0L = A0L();
        this.A00 = immutableListA0L;
        return immutableListA0L;
    }

    public ImmutableList<E> A0L() {
        if (!(this instanceof RegularImmutableSet)) {
            return ImmutableList.A09(toArray());
        }
        RegularImmutableSet regularImmutableSet = (RegularImmutableSet) this;
        return ImmutableList.A0D(regularImmutableSet.A01, regularImmutableSet.A00);
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean equals(Object object) {
        if (object == this) {
            return true;
        }
        if (((object instanceof ImmutableSet) && (this instanceof RegularImmutableSet) && (((ImmutableSet) object) instanceof RegularImmutableSet) && hashCode() != object.hashCode()) || !(object instanceof Set)) {
            return false;
        }
        Set set = (Set) object;
        try {
            if (size() == set.size()) {
                return containsAll(set);
            }
            return false;
        } catch (ClassCastException | NullPointerException unused) {
            return false;
        }
    }

    @Override // java.util.Collection, java.util.Set
    public int hashCode() {
        return AbstractC13420ia.A00(this);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }
}
