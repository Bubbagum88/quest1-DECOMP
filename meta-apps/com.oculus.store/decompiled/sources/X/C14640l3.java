package X;

import java.io.InvalidObjectException;
import java.io.NotSerializableException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.AbstractList;
import java.util.Arrays;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

/* renamed from: X.0l3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14640l3 extends AbstractC12950hi implements List, Serializable, RandomAccess, InterfaceC11500er {
    public E[] backing;
    public int length;
    public final int offset;
    public final C14640l3<E> parent;
    public final C14630l2<E> root;

    /* JADX WARN: Incorrect types in method signature: ([TE;IILX/0l3<TE;>;LX/0l2<TE;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C14640l3(C14640l3 c14640l3, C14630l2 c14630l2, Object[] objArr, int i, int i2) {
        C12060fs.A0S(objArr, 0, c14630l2);
        this.backing = objArr;
        this.offset = i;
        this.length = i2;
        this.parent = c14640l3;
        this.root = c14630l2;
        ((AbstractList) this).modCount = ((AbstractList) c14630l2).modCount;
    }

    /* JADX WARN: Incorrect types in method signature: (IILjava/util/Collection<+TE;>;Z)I */
    private final int A00(Collection collection, int i, int i2, boolean z) {
        C14640l3<E> c14640l3 = this.parent;
        int iA00 = c14640l3 != 0 ? c14640l3.A00(collection, i, i2, z) : C14630l2.A00(collection, this.root, i, i2, z);
        if (iA00 > 0) {
            ((AbstractList) this).modCount++;
        }
        this.length -= iA00;
        return iA00;
    }

    public static final Object A02(C14640l3 c14640l3, int i) {
        ((AbstractList) c14640l3).modCount++;
        C14640l3<E> c14640l32 = c14640l3.parent;
        c14640l3.length--;
        return c14640l32 != 0 ? A02(c14640l32, i) : C14630l2.A02(c14640l3.root, i);
    }

    private final void A03(int i, int i2) {
        if (i2 > 0) {
            ((AbstractList) this).modCount++;
        }
        C14640l3<E> c14640l3 = this.parent;
        if (c14640l3 != 0) {
            c14640l3.A03(i, i2);
        } else {
            C14630l2.A07(this.root, i, i2);
        }
        this.length -= i2;
    }

    private final void A04(int i, E e) {
        ((AbstractList) this).modCount++;
        C14640l3<E> c14640l3 = this.parent;
        if (c14640l3 != 0) {
            c14640l3.A04(i, e);
        } else {
            C14630l2.A04(e, this.root, i);
        }
        C14630l2<E> c14630l2 = this.root;
        C14630l2 c14630l22 = C14630l2.A00;
        this.backing = c14630l2.backing;
        this.length++;
    }

    private final void A05(int i, Collection<? extends E> collection, int i2) {
        ((AbstractList) this).modCount++;
        C14640l3<E> c14640l3 = this.parent;
        if (c14640l3 != 0) {
            c14640l3.A05(i, collection, i2);
        } else {
            C14630l2.A05(collection, this.root, i, i2);
        }
        C14630l2<E> c14630l2 = this.root;
        C14630l2 c14630l22 = C14630l2.A00;
        this.backing = c14630l2.backing;
        this.length += i2;
    }

    public static final void A06(C14640l3 c14640l3) {
        if (((AbstractList) c14640l3.root).modCount != ((AbstractList) c14640l3).modCount) {
            throw new ConcurrentModificationException();
        }
    }

    public static final void A07(C14640l3 c14640l3) {
        C14630l2<E> c14630l2 = c14640l3.root;
        C14630l2 c14630l22 = C14630l2.A00;
        if (c14630l2.isReadOnly) {
            throw AnonymousClass000.A0p();
        }
    }

    private final void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Deserialization is supported via proxy only");
    }

    private final Object writeReplace() throws NotSerializableException {
        C14630l2<E> c14630l2 = this.root;
        C14630l2 c14630l22 = C14630l2.A00;
        if (c14630l2.isReadOnly) {
            return new C35511mO(this, 0);
        }
        throw new NotSerializableException("The list cannot be serialized while it is being built.");
    }

    @Override // X.AbstractC12950hi, java.util.AbstractList, java.util.List
    public final void add(int i, E e) {
        A07(this);
        A06(this);
        AbstractC12900hd.A01(i, this.length);
        A04(this.offset + i, e);
    }

    @Override // java.util.AbstractList, java.util.List
    public final boolean addAll(int i, Collection<? extends E> collection) {
        C12060fs.A0P(collection, 1);
        A07(this);
        A06(this);
        AbstractC12900hd.A01(i, this.length);
        int size = collection.size();
        A05(this.offset + i, collection, size);
        return size > 0;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final void clear() {
        A07(this);
        A06(this);
        A03(this.offset, this.length);
    }

    @Override // java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        A06(this);
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof List)) {
            return false;
        }
        List list = (List) obj;
        Object[] objArr = this.backing;
        int i = this.offset;
        int i2 = this.length;
        if (i2 != list.size()) {
            return false;
        }
        for (int i3 = 0; i3 < i2; i3++) {
            if (!C12060fs.areEqual(objArr[i + i3], list.get(i3))) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final E get(int i) {
        A06(this);
        AbstractC12900hd.A00(i, this.length);
        return this.backing[this.offset + i];
    }

    @Override // java.util.AbstractList, java.util.Collection, java.util.List
    public final int hashCode() {
        A06(this);
        Object[] objArr = this.backing;
        int i = this.offset;
        int i2 = this.length;
        int iA0B = 1;
        for (int i3 = 0; i3 < i2; i3++) {
            iA0B = (iA0B * 31) + AnonymousClass002.A0B(objArr[i + i3]);
        }
        return iA0B;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int indexOf(Object obj) {
        A06(this);
        for (int i = 0; i < this.length; i++) {
            if (C12060fs.areEqual(this.backing[this.offset + i], obj)) {
                return i;
            }
        }
        return -1;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean isEmpty() {
        A06(this);
        return AnonymousClass000.A1U(this.length);
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator<E> iterator() {
        return listIterator(0);
    }

    @Override // java.util.AbstractList, java.util.List
    public final int lastIndexOf(Object obj) {
        A06(this);
        int i = this.length;
        do {
            i--;
            if (i < 0) {
                return -1;
            }
        } while (!C12060fs.areEqual(this.backing[this.offset + i], obj));
        return i;
    }

    @Override // java.util.AbstractList, java.util.List
    public final ListIterator<E> listIterator(int i) {
        A06(this);
        AbstractC12900hd.A01(i, this.length);
        return new C14650l4(this, i);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object obj) {
        A07(this);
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
        A07(this);
        A06(this);
        return A00(collection, this.offset, this.length, false) > 0;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean retainAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        A07(this);
        A06(this);
        return A00(collection, this.offset, this.length, true) > 0;
    }

    @Override // X.AbstractC12950hi, java.util.AbstractList, java.util.List
    public final E set(int i, E e) {
        A07(this);
        A06(this);
        AbstractC12900hd.A00(i, this.length);
        E[] eArr = this.backing;
        int i2 = this.offset + i;
        E e2 = eArr[i2];
        eArr[i2] = e;
        return e2;
    }

    @Override // java.util.AbstractList, java.util.List
    public final List<E> subList(int i, int i2) {
        AbstractC12900hd.A02(i, i2, this.length);
        return new C14640l3(this, this.root, this.backing, this.offset + i, i2 - i);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        A06(this);
        int length = tArr.length;
        int i = this.length;
        E[] eArr = this.backing;
        int i2 = this.offset;
        int i3 = i + i2;
        if (length < i) {
            T[] tArr2 = (T[]) Arrays.copyOfRange(eArr, i2, i3, tArr.getClass());
            C12060fs.A0L(tArr2);
            return tArr2;
        }
        AbstractC15030ls.A06(eArr, tArr, 0, i2, i3);
        int i4 = this.length;
        if (i4 >= length) {
            return tArr;
        }
        tArr[i4] = null;
        return tArr;
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        A06(this);
        Object[] objArr = this.backing;
        int i = this.offset;
        int i2 = this.length;
        StringBuilder sbA0m = AnonymousClass000.A0m((i2 * 3) + 2);
        sbA0m.append("[");
        for (int i3 = 0; i3 < i2; i3++) {
            if (i3 > 0) {
                AnonymousClass000.A1Q(sbA0m);
            }
            Object obj = objArr[i + i3];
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
        A07(this);
        A06(this);
        A04(this.offset + this.length, e);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends E> collection) {
        C12060fs.A0P(collection, 0);
        A07(this);
        A06(this);
        int size = collection.size();
        A05(this.offset + this.length, collection, size);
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
        A06(this);
        E[] eArr = this.backing;
        int i = this.offset;
        int i2 = this.length + i;
        C12060fs.A0P(eArr, 0);
        AbstractC14680l7.A05(i2, eArr.length);
        Object[] objArrCopyOfRange = Arrays.copyOfRange(eArr, i, i2);
        C12060fs.A0L(objArrCopyOfRange);
        return objArrCopyOfRange;
    }
}
