package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

/* renamed from: X.09e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C012309e implements List, Serializable, RandomAccess, C0QN {
    public static final C012309e A00 = new C012309e();
    public static final long serialVersionUID = -7390468764508069838L;

    @Override // java.util.List, java.util.Collection
    public final boolean containsAll(Collection collection) {
        C02940Rv.A07(collection, 0);
        return collection.isEmpty();
    }

    @Override // java.util.List, java.util.Collection
    public final int hashCode() {
        return 1;
    }

    @Override // java.util.List, java.util.Collection
    public final boolean isEmpty() {
        return true;
    }

    @Override // java.util.List, java.util.Collection
    public final Object[] toArray() {
        return C02840Rl.A00(this);
    }

    public final String toString() {
        return "[]";
    }

    @Override // java.util.List, java.util.Collection
    public final boolean equals(Object obj) {
        return (obj instanceof List) && ((List) obj).isEmpty();
    }

    @Override // java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        StringBuilder A0O = AnonymousClass000.A0O("Empty list doesn't contain element at index ");
        A0O.append(i);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0J(A0O, '.'));
    }

    @Override // java.util.List
    public final ListIterator listIterator(int i) {
        if (i == 0) {
            return C09f.A00;
        }
        throw new IndexOutOfBoundsException(AnonymousClass002.A01("Index: ", i));
    }

    @Override // java.util.List
    public final List subList(int i, int i2) {
        if (i == 0 && i2 == 0) {
            return this;
        }
        StringBuilder A0N = AnonymousClass000.A0N("fromIndex: ");
        A0N.append(i);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0H(", toIndex: ", A0N, i2));
    }

    private final Object readResolve() {
        return A00;
    }

    @Override // java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List
    public final boolean addAll(int i, Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List, java.util.Collection
    public final void clear() {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return C09f.A00;
    }

    @Override // java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List, java.util.Collection
    public final boolean removeAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List, java.util.Collection
    public final boolean retainAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List, java.util.Collection
    public final /* bridge */ int size() {
        return 0;
    }

    @Override // java.util.List, java.util.Collection
    public final Object[] toArray(Object[] objArr) {
        return C02840Rl.A01(this, objArr);
    }

    @Override // java.util.List, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        return false;
    }

    @Override // java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        return -1;
    }

    @Override // java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        return -1;
    }

    @Override // java.util.List, java.util.Collection
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List, java.util.Collection
    public final boolean addAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.List
    public final ListIterator listIterator() {
        return C09f.A00;
    }

    @Override // java.util.List, java.util.Collection
    public final boolean remove(Object obj) {
        throw AnonymousClass000.A0P();
    }
}
