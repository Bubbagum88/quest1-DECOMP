package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;
import okhttp3.HttpUrl;

/* renamed from: X.0yZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0yZ implements List, Serializable, RandomAccess, InterfaceC03730Ty {
    public static final C0yZ A00 = new C0yZ();
    public static final long serialVersionUID = -7390468764508069838L;

    @Override // java.util.List, java.util.Collection
    public final boolean containsAll(Collection collection) {
        C0U5.A04(collection, 0);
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
        return C13060yd.A00(this);
    }

    @Override // java.util.List, java.util.Collection
    public final Object[] toArray(Object[] objArr) {
        C0U5.A04(objArr, 0);
        return C13060yd.A01(this, objArr);
    }

    public final String toString() {
        return HttpUrl.PATH_SEGMENT_ENCODE_SET_URI;
    }

    @Override // java.util.List, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        return false;
    }

    @Override // java.util.List, java.util.Collection
    public final boolean equals(Object obj) {
        return (obj instanceof List) && ((List) obj).isEmpty();
    }

    @Override // java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        StringBuilder A0h = AnonymousClass000.A0h("Empty list doesn't contain element at index ");
        A0h.append(i);
        throw new IndexOutOfBoundsException(C06910gm.A0o(A0h, '.'));
    }

    @Override // java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        return -1;
    }

    @Override // java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        return -1;
    }

    @Override // java.util.List
    public final ListIterator listIterator(int i) {
        if (i == 0) {
            return C13080yf.A00;
        }
        throw new IndexOutOfBoundsException(C000200j.A0C("Index: ", i));
    }

    @Override // java.util.List
    public final List subList(int i, int i2) {
        if (i == 0 && i2 == 0) {
            return this;
        }
        throw C06910gm.A0b("fromIndex: ", ", toIndex: ", i, i2);
    }

    private final Object readResolve() {
        return A00;
    }

    @Override // java.util.List, java.util.Collection
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List, java.util.Collection
    public final boolean addAll(Collection collection) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List, java.util.Collection
    public final void clear() {
        throw C06910gm.A0s();
    }

    @Override // java.util.List, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return C13080yf.A00;
    }

    @Override // java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List, java.util.Collection
    public final boolean removeAll(Collection collection) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List, java.util.Collection
    public final boolean retainAll(Collection collection) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List, java.util.Collection
    public final /* bridge */ int size() {
        return 0;
    }

    @Override // java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List
    public final boolean addAll(int i, Collection collection) {
        throw C06910gm.A0s();
    }

    @Override // java.util.List
    public final ListIterator listIterator() {
        return C13080yf.A00;
    }

    @Override // java.util.List, java.util.Collection
    public final boolean remove(Object obj) {
        throw C06910gm.A0s();
    }
}
