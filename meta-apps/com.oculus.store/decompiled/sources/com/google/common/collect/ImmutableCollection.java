package com.google.common.collect;

import X.AnonymousClass000;
import X.C0RV;
import X.C13580j6;
import com.google.common.collect.RegularImmutableMap;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.AbstractCollection;
import java.util.Arrays;
import java.util.Collection;
import java.util.Spliterator;
import java.util.Spliterators;

/* loaded from: classes.dex */
public abstract class ImmutableCollection<E> extends AbstractCollection<E> implements Serializable {
    public static final Object[] A00 = new Object[0];
    public static final long serialVersionUID = 912559;

    private void readObject(ObjectInputStream stream) throws InvalidObjectException {
        throw new InvalidObjectException("Use SerializedForm");
    }

    public int A0E() {
        if (this instanceof RegularImmutableSet) {
            return ((RegularImmutableSet) this).A00;
        }
        throw AnonymousClass000.A0p();
    }

    public int A0F() {
        if (this instanceof RegularImmutableSet) {
            return 0;
        }
        throw AnonymousClass000.A0p();
    }

    public Object[] A0G() {
        if (this instanceof RegularImmutableSet) {
            return ((RegularImmutableSet) this).A01;
        }
        return null;
    }

    public boolean A0H() {
        return ((this instanceof SingletonImmutableSet) || (this instanceof RegularImmutableSet)) ? false : true;
    }

    public int A0I(Object[] dst, int offset) {
        if (this instanceof SingletonImmutableSet) {
            dst[offset] = ((SingletonImmutableSet) this).A00;
            return offset + 1;
        }
        if (!(this instanceof RegularImmutableSet)) {
            return (this instanceof RegularImmutableMap.KeySet ? ((RegularImmutableMap.KeySet) this).A00 : A0J()).A0I(dst, offset);
        }
        RegularImmutableSet regularImmutableSet = (RegularImmutableSet) this;
        Object[] objArr = regularImmutableSet.A01;
        int i = regularImmutableSet.A00;
        System.arraycopy(objArr, 0, dst, offset, i);
        return offset + i;
    }

    public abstract ImmutableList<E> A0J();

    public C0RV<E> A0K() {
        if (this instanceof SingletonImmutableSet) {
            return new C13580j6(((SingletonImmutableSet) this).A00);
        }
        return (this instanceof RegularImmutableSet ? A0J() : ((RegularImmutableMap.KeySet) this).A00).A0K();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @Deprecated
    public final boolean add(E e) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @Deprecated
    public final boolean addAll(Collection<? extends E> newElements) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @Deprecated
    public final void clear() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public abstract boolean contains(Object object);

    @Override // java.util.AbstractCollection, java.util.Collection
    @Deprecated
    public final boolean remove(Object object) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @Deprecated
    public final boolean removeAll(Collection<?> oldElements) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    @Deprecated
    public final boolean retainAll(Collection<?> elementsToKeep) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Spliterator<E> spliterator() {
        return Spliterators.spliterator(this, 1296);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        tArr.getClass();
        int size = size();
        int length = tArr.length;
        if (length < size) {
            Object[] objArrA0G = A0G();
            if (objArrA0G != null) {
                return (T[]) Arrays.copyOfRange(objArrA0G, A0F(), A0E(), tArr.getClass());
            }
            if (length != 0) {
                tArr = (T[]) Arrays.copyOf(tArr, 0);
            }
            tArr = (T[]) Arrays.copyOf(tArr, size);
        } else if (length > size) {
            tArr[size] = null;
        }
        A0I(tArr, 0);
        return tArr;
    }

    public abstract Object writeReplace();

    @Override // java.util.AbstractCollection, java.util.Collection
    public final Object[] toArray() {
        return toArray(A00);
    }
}
