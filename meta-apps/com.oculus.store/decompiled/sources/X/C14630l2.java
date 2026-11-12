package X;

import java.io.NotSerializableException;
import java.io.Serializable;
import java.util.AbstractList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

/* renamed from: X.0l2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14630l2 extends AbstractC12950hi implements List, Serializable, RandomAccess, InterfaceC11500er {
    public static final C14630l2 A00;
    public E[] backing = new Object[10];
    public boolean isReadOnly;
    public int length;

    /* JADX WARN: Type inference failed for: r0v1, types: [E[], java.lang.Object[]] */
    static {
        C14630l2 c14630l2 = new C14630l2();
        c14630l2.backing = new Object[0];
        c14630l2.isReadOnly = true;
        A00 = c14630l2;
    }

    public static final int A00(Collection collection, C14630l2 c14630l2, int i, int i2, boolean z) {
        int i3 = 0;
        int i4 = 0;
        while (i3 < i2) {
            int i5 = i + i3;
            if (collection.contains(c14630l2.backing[i5]) == z) {
                Object[] objArr = c14630l2.backing;
                i3++;
                objArr[i4 + i] = objArr[i5];
                i4++;
            } else {
                i3++;
            }
        }
        int i6 = i2 - i4;
        E[] eArr = c14630l2.backing;
        AbstractC15030ls.A06(eArr, eArr, i + i4, i2 + i, c14630l2.length);
        E[] eArr2 = c14630l2.backing;
        int i7 = c14630l2.length;
        AbstractC12930hg.A00(eArr2, i7 - i6, i7);
        if (i6 > 0) {
            ((AbstractList) c14630l2).modCount++;
        }
        c14630l2.length -= i6;
        return i6;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final Object A02(C14630l2 c14630l2, int i) {
        ((AbstractList) c14630l2).modCount++;
        Object[] objArr = c14630l2.backing;
        Object obj = objArr[i];
        int i2 = i + 1;
        System.arraycopy(objArr, i2, objArr, i, c14630l2.length - i2);
        E[] eArr = c14630l2.backing;
        int i3 = c14630l2.length - 1;
        C12060fs.A0P(eArr, 0);
        eArr[i3] = 0;
        c14630l2.length--;
        return obj;
    }

    /* JADX WARN: Type inference failed for: r3v2, types: [E[], java.lang.Object, java.lang.Object[]] */
    private final void A03(int i, int i2) {
        int i3 = this.length + i2;
        if (i3 < 0) {
            throw new OutOfMemoryError();
        }
        Object[] objArr = this.backing;
        int length = objArr.length;
        Object[] objArr2 = objArr;
        if (i3 > length) {
            int i4 = length + (length >> 1);
            if (i4 - i3 < 0) {
                i4 = i3;
            }
            if (i4 - 2147483639 > 0) {
                i4 = i3 > 2147483639 ? Integer.MAX_VALUE : 2147483639;
            }
            ?? CopyOf = Arrays.copyOf(objArr, i4);
            C12060fs.A0L(CopyOf);
            this.backing = CopyOf;
            objArr2 = CopyOf;
        }
        AbstractC15030ls.A06(objArr2, objArr2, i + i2, i, this.length);
        this.length += i2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A04(Object obj, C14630l2 c14630l2, int i) {
        ((AbstractList) c14630l2).modCount++;
        c14630l2.A03(i, 1);
        c14630l2.backing[i] = obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A05(Collection collection, C14630l2 c14630l2, int i, int i2) {
        ((AbstractList) c14630l2).modCount++;
        c14630l2.A03(i, i2);
        Iterator it = collection.iterator();
        for (int i3 = 0; i3 < i2; i3++) {
            c14630l2.backing[i + i3] = it.next();
        }
    }

    public static final void A06(C14630l2 c14630l2) {
        if (c14630l2.isReadOnly) {
            throw new UnsupportedOperationException();
        }
    }

    public static final void A07(C14630l2 c14630l2, int i, int i2) {
        if (i2 > 0) {
            ((AbstractList) c14630l2).modCount++;
        }
        E[] eArr = c14630l2.backing;
        AbstractC15030ls.A06(eArr, eArr, i, i + i2, c14630l2.length);
        E[] eArr2 = c14630l2.backing;
        int i3 = c14630l2.length;
        AbstractC12930hg.A00(eArr2, i3 - i2, i3);
        c14630l2.length -= i2;
    }

    private final Object writeReplace() throws NotSerializableException {
        if (this.isReadOnly) {
            return new C35511mO(this, 0);
        }
        throw new NotSerializableException("The list cannot be serialized while it is being built.");
    }

    @Override // X.AbstractC12950hi, java.util.AbstractList, java.util.List
    public final void add(int i, E e) {
        A06(this);
        AbstractC12900hd.A01(i, this.length);
        A04(e, this, i);
    }

    @Override // java.util.AbstractList, java.util.List
    public final boolean addAll(int i, Collection<? extends E> collection) {
        C12060fs.A0P(collection, 1);
        A06(this);
        AbstractC12900hd.A01(i, this.length);
        int size = collection.size();
        A05(collection, this, i, size);
        return size > 0;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final void clear() {
        A06(this);
        A07(this, 0, this.length);
    }

    @Override // java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof List)) {
            return false;
        }
        List list = (List) obj;
        Object[] objArr = this.backing;
        int i = this.length;
        if (i != list.size()) {
            return false;
        }
        for (int i2 = 0; i2 < i; i2++) {
            if (!C12060fs.areEqual(objArr[i2], list.get(i2))) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final E get(int i) {
        AbstractC12900hd.A00(i, this.length);
        return this.backing[i];
    }

    @Override // java.util.AbstractList, java.util.Collection, java.util.List
    public final int hashCode() {
        Object[] objArr = this.backing;
        int i = this.length;
        int iA0B = 1;
        for (int i2 = 0; i2 < i; i2++) {
            iA0B = (iA0B * 31) + AnonymousClass002.A0B(objArr[i2]);
        }
        return iA0B;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int indexOf(Object obj) {
        for (int i = 0; i < this.length; i++) {
            if (C12060fs.areEqual(this.backing[i], obj)) {
                return i;
            }
        }
        return -1;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean isEmpty() {
        return this.length == 0;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator<E> iterator() {
        return listIterator(0);
    }

    @Override // java.util.AbstractList, java.util.List
    public final int lastIndexOf(Object obj) {
        int i = this.length;
        do {
            i--;
            if (i < 0) {
                return -1;
            }
        } while (!C12060fs.areEqual(this.backing[i], obj));
        return i;
    }

    @Override // java.util.AbstractList, java.util.List
    public final ListIterator<E> listIterator(int i) {
        AbstractC12900hd.A01(i, this.length);
        return new C14660l5(this, i);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object obj) {
        A06(this);
        int iIndexOf = indexOf(obj);
        if (iIndexOf < 0) {
            return false;
        }
        A09(iIndexOf);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean removeAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        A06(this);
        return A00(collection, this, 0, this.length, false) > 0;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean retainAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        A06(this);
        return A00(collection, this, 0, this.length, true) > 0;
    }

    @Override // X.AbstractC12950hi, java.util.AbstractList, java.util.List
    public final E set(int i, E e) {
        A06(this);
        AbstractC12900hd.A00(i, this.length);
        E[] eArr = this.backing;
        E e2 = eArr[i];
        eArr[i] = e;
        return e2;
    }

    @Override // java.util.AbstractList, java.util.List
    public final List<E> subList(int i, int i2) {
        AbstractC12900hd.A02(i, i2, this.length);
        return new C14640l3(null, this, this.backing, i, i2 - i);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        int length = tArr.length;
        int i = this.length;
        E[] eArr = this.backing;
        if (length < i) {
            T[] tArr2 = (T[]) Arrays.copyOfRange(eArr, 0, i, tArr.getClass());
            C12060fs.A0L(tArr2);
            return tArr2;
        }
        AbstractC15030ls.A06(eArr, tArr, 0, 0, i);
        int i2 = this.length;
        if (i2 >= length) {
            return tArr;
        }
        tArr[i2] = null;
        return tArr;
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        Object[] objArr = this.backing;
        int i = this.length;
        StringBuilder sbA0m = AnonymousClass000.A0m((i * 3) + 2);
        sbA0m.append("[");
        for (int i2 = 0; i2 < i; i2++) {
            if (i2 > 0) {
                AnonymousClass000.A1Q(sbA0m);
            }
            Object obj = objArr[i2];
            if (obj == this) {
                sbA0m.append("(this Collection)");
            } else {
                sbA0m.append(obj);
            }
        }
        return AnonymousClass002.A0s(sbA0m);
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean add(E e) {
        A06(this);
        A04(e, this, this.length);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends E> collection) {
        C12060fs.A0P(collection, 0);
        A06(this);
        int size = collection.size();
        A05(collection, this, this.length, size);
        if (size <= 0) {
            return false;
        }
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final ListIterator<E> listIterator() {
        return listIterator(0);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final Object[] toArray() {
        E[] eArr = this.backing;
        int i = this.length;
        C12060fs.A0P(eArr, 0);
        AbstractC14680l7.A05(i, eArr.length);
        Object[] objArrCopyOfRange = Arrays.copyOfRange(eArr, 0, i);
        C12060fs.A0L(objArrCopyOfRange);
        return objArrCopyOfRange;
    }
}
