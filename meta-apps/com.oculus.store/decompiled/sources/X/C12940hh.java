package X;

import java.util.AbstractList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0hh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12940hh<E> extends AbstractC12950hi<E> {
    public static final Object[] A03 = new Object[0];
    public int A00;
    public Object[] A01 = A03;
    public int A02;

    public static int A00(C12940hh c12940hh) {
        return c12940hh.A00 + c12940hh.size();
    }

    private final void A01(int i) {
        Object[] objArr;
        if (i < 0) {
            throw new IllegalStateException("Deque is too big.");
        }
        Object[] objArr2 = this.A01;
        int length = objArr2.length;
        if (i > length) {
            if (objArr2 == A03) {
                if (i < 10) {
                    i = 10;
                }
                objArr = new Object[i];
            } else {
                int i2 = length + (length >> 1);
                if (i2 - i < 0) {
                    i2 = i;
                }
                if (i2 - 2147483639 > 0) {
                    i2 = i > 2147483639 ? Integer.MAX_VALUE : 2147483639;
                }
                objArr = new Object[i2];
                int i3 = this.A00;
                System.arraycopy(objArr2, i3, objArr, 0, length - i3);
                Object[] objArr3 = this.A01;
                int length2 = objArr3.length;
                int i4 = this.A00;
                System.arraycopy(objArr3, 0, objArr, length2 - i4, i4);
                this.A00 = 0;
            }
            this.A01 = objArr;
        }
    }

    private final void A02(int i, int i2) {
        Object[] objArr = this.A01;
        if (i < i2) {
            C12060fs.A0P(objArr, 0);
            Arrays.fill(objArr, i, i2, (Object) null);
        } else {
            Arrays.fill(objArr, i, objArr.length, (Object) null);
            Object[] objArr2 = this.A01;
            C12060fs.A0P(objArr2, 0);
            Arrays.fill(objArr2, 0, i2, (Object) null);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/Collection<+TE;>;)V */
    private final void A03(Collection collection, int i) {
        Iterator<E> it = collection.iterator();
        int length = this.A01.length;
        while (i < length && it.hasNext()) {
            this.A01[i] = it.next();
            i++;
        }
        int i2 = this.A00;
        for (int i3 = 0; i3 < i2 && it.hasNext(); i3++) {
            this.A01[i3] = it.next();
        }
        this.A02 = size() + collection.size();
    }

    @Override // X.AbstractC12950hi
    public final int A08() {
        return this.A02;
    }

    @Override // X.AbstractC12950hi
    public final E A09(int i) {
        AbstractC12900hd.A00(i, size());
        if (i == size() - 1) {
            return removeLast();
        }
        if (i == 0) {
            return removeFirst();
        }
        ((AbstractList) this).modCount++;
        int i2 = this.A00 + i;
        Object[] objArr = this.A01;
        int length = objArr.length;
        if (i2 >= length) {
            i2 -= length;
        }
        E e = (E) objArr[i2];
        int size = size() >> 1;
        int i3 = this.A00;
        if (i < size) {
            if (i2 >= i3) {
                Object[] objArr2 = this.A01;
                AbstractC15030ls.A06(objArr2, objArr2, i3 + 1, i3, i2);
            } else {
                Object[] objArr3 = this.A01;
                AbstractC15030ls.A06(objArr3, objArr3, 1, 0, i2);
                Object[] objArr4 = this.A01;
                int length2 = objArr4.length - 1;
                objArr4[0] = objArr4[length2];
                int i4 = this.A00;
                System.arraycopy(objArr4, i4, objArr4, i4 + 1, length2 - i4);
            }
            Object[] objArr5 = this.A01;
            int i5 = this.A00;
            objArr5[i5] = null;
            int length3 = objArr5.length - 1;
            int i6 = i5 + 1;
            if (i5 == length3) {
                i6 = 0;
            }
            this.A00 = i6;
        } else {
            int size2 = i3 + (size() - 1);
            Object[] objArr6 = this.A01;
            int length4 = objArr6.length;
            if (size2 >= length4) {
                size2 -= length4;
            }
            int i7 = i2 + 1;
            if (i2 <= size2) {
                System.arraycopy(objArr6, i7, objArr6, i2, (size2 + 1) - i7);
            } else {
                System.arraycopy(objArr6, i7, objArr6, i2, length4 - i7);
                Object[] objArr7 = this.A01;
                objArr7[objArr7.length - 1] = objArr7[0];
                System.arraycopy(objArr7, 1, objArr7, 0, (size2 + 1) - 1);
            }
            this.A01[size2] = null;
        }
        this.A02 = size() - 1;
        return e;
    }

    @Override // X.AbstractC12950hi, java.util.AbstractList, java.util.List
    public final void add(int i, E e) {
        int length;
        AbstractC12900hd.A01(i, size());
        if (i == size()) {
            addLast(e);
            return;
        }
        if (i == 0) {
            addFirst(e);
            return;
        }
        ((AbstractList) this).modCount++;
        A01(size() + 1);
        int i2 = this.A00 + i;
        int length2 = this.A01.length;
        if (i2 >= length2) {
            i2 -= length2;
        }
        if (i < ((size() + 1) >> 1)) {
            if (i2 == 0) {
                Object[] objArr = this.A01;
                C12060fs.A0P(objArr, 0);
                length = objArr.length - 1;
            } else {
                length = i2 - 1;
            }
            int length3 = this.A00;
            if (length3 == 0) {
                Object[] objArr2 = this.A01;
                C12060fs.A0P(objArr2, 0);
                length3 = objArr2.length;
            }
            int i3 = length3 - 1;
            int i4 = this.A00;
            Object[] objArr3 = this.A01;
            if (length >= i4) {
                objArr3[i3] = objArr3[i4];
                int i5 = i4 + 1;
                System.arraycopy(objArr3, i5, objArr3, i4, (length + 1) - i5);
            } else {
                System.arraycopy(objArr3, i4, objArr3, i4 - 1, objArr3.length - i4);
                Object[] objArr4 = this.A01;
                objArr4[objArr4.length - 1] = objArr4[0];
                System.arraycopy(objArr4, 1, objArr4, 0, (length + 1) - 1);
            }
            this.A01[length] = e;
            this.A00 = i3;
        } else {
            int iA00 = A00(this);
            Object[] objArr5 = this.A01;
            int length4 = objArr5.length;
            if (iA00 >= length4) {
                iA00 -= length4;
            }
            if (i2 < iA00) {
                System.arraycopy(objArr5, i2, objArr5, i2 + 1, iA00 - i2);
            } else {
                System.arraycopy(objArr5, 0, objArr5, 1, iA00);
                Object[] objArr6 = this.A01;
                int length5 = objArr6.length - 1;
                objArr6[0] = objArr6[length5];
                System.arraycopy(objArr6, i2, objArr6, i2 + 1, length5 - i2);
            }
            this.A01[i2] = e;
        }
        this.A02 = size() + 1;
    }

    @Override // java.util.AbstractList, java.util.List
    public final boolean addAll(int i, Collection<? extends E> collection) {
        Object[] objArr;
        C12060fs.A0P(collection, 1);
        AbstractC12900hd.A01(i, size());
        if (collection.isEmpty()) {
            return false;
        }
        if (i == size()) {
            return addAll(collection);
        }
        ((AbstractList) this).modCount++;
        A01(size() + collection.size());
        int iA00 = A00(this);
        int length = this.A01.length;
        if (iA00 >= length) {
            iA00 -= length;
        }
        int length2 = this.A00 + i;
        if (length2 >= length) {
            length2 -= length;
        }
        int size = collection.size();
        if (i < ((size() + 1) >> 1)) {
            int i2 = this.A00;
            int i3 = i2 - size;
            if (length2 < i2) {
                Object[] objArr2 = this.A01;
                System.arraycopy(objArr2, i2, objArr2, i3, objArr2.length - i2);
                Object[] objArr3 = this.A01;
                int length3 = objArr3.length - size;
                if (size >= length2) {
                    System.arraycopy(objArr3, 0, objArr3, length3, length2);
                } else {
                    System.arraycopy(objArr3, 0, objArr3, length3, size);
                    Object[] objArr4 = this.A01;
                    AbstractC15030ls.A06(objArr4, objArr4, 0, size, length2);
                }
            } else if (i3 >= 0) {
                Object[] objArr5 = this.A01;
                AbstractC15030ls.A06(objArr5, objArr5, i3, i2, length2);
            } else {
                Object[] objArr6 = this.A01;
                int length4 = objArr6.length;
                i3 += length4;
                int i4 = length2 - i2;
                int i5 = length4 - i3;
                if (i5 >= i4) {
                    System.arraycopy(objArr6, i2, objArr6, i3, i4);
                } else {
                    System.arraycopy(objArr6, i2, objArr6, i3, (i2 + i5) - i2);
                    Object[] objArr7 = this.A01;
                    AbstractC15030ls.A06(objArr7, objArr7, 0, this.A00 + i5, length2);
                }
            }
            this.A00 = i3;
            length2 -= size;
            if (length2 < 0) {
                length2 += this.A01.length;
            }
        } else {
            int i6 = length2 + size;
            if (length2 < iA00) {
                int i7 = size + iA00;
                objArr = this.A01;
                int length5 = objArr.length;
                if (i7 <= length5) {
                    System.arraycopy(objArr, length2, objArr, i6, iA00 - length2);
                } else if (i6 >= length5) {
                    i6 -= length5;
                    System.arraycopy(objArr, length2, objArr, i6, iA00 - length2);
                } else {
                    int i8 = iA00 - (i7 - length5);
                    System.arraycopy(objArr, i8, objArr, 0, iA00 - i8);
                    Object[] objArr8 = this.A01;
                    AbstractC15030ls.A06(objArr8, objArr8, i6, length2, i8);
                }
            } else {
                Object[] objArr9 = this.A01;
                AbstractC15030ls.A06(objArr9, objArr9, size, 0, iA00);
                Object[] objArr10 = this.A01;
                int length6 = objArr10.length;
                if (i6 >= length6) {
                    System.arraycopy(objArr10, length2, objArr10, i6 - length6, length6 - length2);
                } else {
                    int i9 = length6 - size;
                    System.arraycopy(objArr10, i9, objArr10, 0, length6 - i9);
                    objArr = this.A01;
                    iA00 = objArr.length - size;
                    System.arraycopy(objArr, length2, objArr, i6, iA00 - length2);
                }
            }
        }
        A03(collection, length2);
        return true;
    }

    public final void addFirst(E e) {
        ((AbstractList) this).modCount++;
        A01(size() + 1);
        int length = this.A00;
        if (length == 0) {
            Object[] objArr = this.A01;
            C12060fs.A0P(objArr, 0);
            length = objArr.length;
        }
        int i = length - 1;
        this.A00 = i;
        this.A01[i] = e;
        this.A02 = size() + 1;
    }

    public final void addLast(E e) {
        ((AbstractList) this).modCount++;
        A01(size() + 1);
        Object[] objArr = this.A01;
        int size = this.A00 + size();
        int length = this.A01.length;
        if (size >= length) {
            size -= length;
        }
        objArr[size] = e;
        this.A02 = size() + 1;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final void clear() {
        if (!isEmpty()) {
            ((AbstractList) this).modCount++;
            int iA00 = A00(this);
            int length = this.A01.length;
            if (iA00 >= length) {
                iA00 -= length;
            }
            A02(this.A00, iA00);
        }
        this.A00 = 0;
        this.A02 = 0;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean contains(Object obj) {
        return AnonymousClass002.A1N(indexOf(obj), -1);
    }

    @Override // java.util.AbstractList, java.util.List
    public final E get(int i) {
        AbstractC12900hd.A00(i, size());
        Object[] objArr = this.A01;
        int i2 = this.A00 + i;
        int length = objArr.length;
        if (i2 >= length) {
            i2 -= length;
        }
        return (E) objArr[i2];
    }

    @Override // java.util.AbstractList, java.util.List
    public final int indexOf(Object obj) {
        int size = this.A00 + size();
        int length = this.A01.length;
        if (size >= length) {
            size -= length;
        }
        int length2 = this.A00;
        if (length2 < size) {
            while (length2 < size) {
                if (!C12060fs.areEqual(obj, this.A01[length2])) {
                    length2++;
                }
            }
            return -1;
        }
        if (isEmpty() || (length2 = this.A00) < size) {
            return -1;
        }
        int length3 = this.A01.length;
        while (true) {
            if (length2 >= length3) {
                for (int i = 0; i < size; i++) {
                    if (C12060fs.areEqual(obj, this.A01[i])) {
                        length2 = i + this.A01.length;
                    }
                }
                return -1;
            }
            if (C12060fs.areEqual(obj, this.A01[length2])) {
                break;
            }
            length2++;
        }
        return length2 - this.A00;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean isEmpty() {
        return size() == 0;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int lastIndexOf(Object obj) {
        int length;
        int iA00 = A00(this);
        int length2 = this.A01.length;
        if (iA00 >= length2) {
            iA00 -= length2;
        }
        int i = this.A00;
        if (i < iA00) {
            length = iA00 - 1;
            if (i <= length) {
                while (!C12060fs.areEqual(obj, this.A01[length])) {
                    if (length != i) {
                        length--;
                    }
                }
                return length - this.A00;
            }
            return -1;
        }
        if (!isEmpty() && this.A00 >= iA00) {
            while (true) {
                iA00--;
                if (-1 >= iA00) {
                    Object[] objArr = this.A01;
                    C12060fs.A0P(objArr, 0);
                    length = objArr.length - 1;
                    int i2 = this.A00;
                    if (i2 <= length) {
                        while (!C12060fs.areEqual(obj, this.A01[length])) {
                            if (length != i2) {
                                length--;
                            }
                        }
                    }
                } else if (C12060fs.areEqual(obj, this.A01[iA00])) {
                    length = iA00 + this.A01.length;
                    break;
                }
            }
            return length - this.A00;
        }
        return -1;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object obj) {
        int iIndexOf = indexOf(obj);
        if (iIndexOf == -1) {
            return false;
        }
        A09(iIndexOf);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean removeAll(Collection<?> collection) {
        Object[] objArr;
        boolean z = false;
        C12060fs.A0P(collection, 0);
        boolean z2 = false;
        z2 = false;
        z2 = false;
        if (!isEmpty() && this.A01.length != 0) {
            int iA00 = A00(this);
            int length = this.A01.length;
            if (iA00 >= length) {
                iA00 -= length;
            }
            int i = this.A00;
            int i2 = i;
            if (i < iA00) {
                while (true) {
                    objArr = this.A01;
                    if (i >= iA00) {
                        break;
                    }
                    Object obj = objArr[i];
                    if (collection.contains(obj)) {
                        z2 = true;
                    } else {
                        this.A01[i2] = obj;
                        i2++;
                    }
                    i++;
                }
                C12060fs.A0P(objArr, 0);
                Arrays.fill(objArr, i2, iA00, (Object) null);
            } else {
                while (i < length) {
                    Object[] objArr2 = this.A01;
                    Object obj2 = objArr2[i];
                    objArr2[i] = null;
                    if (collection.contains(obj2)) {
                        z = true;
                    } else {
                        this.A01[i2] = obj2;
                        i2++;
                    }
                    i++;
                }
                int i3 = i2;
                int length2 = this.A01.length;
                if (i2 >= length2) {
                    i3 = i2 - length2;
                }
                i2 = i3;
                for (int i4 = 0; i4 < iA00; i4++) {
                    Object[] objArr3 = this.A01;
                    Object obj3 = objArr3[i4];
                    objArr3[i4] = null;
                    if (collection.contains(obj3)) {
                        z = true;
                    } else {
                        this.A01[i3] = obj3;
                        i3++;
                        if (i2 == r0.length - 1) {
                            i3 = 0;
                        }
                        i2 = i3;
                    }
                }
                z2 = z;
            }
            if (z2) {
                ((AbstractList) this).modCount++;
                int length3 = i2 - this.A00;
                if (length3 < 0) {
                    length3 += this.A01.length;
                }
                this.A02 = length3;
            }
        }
        return z2;
    }

    public final E removeFirst() {
        if (isEmpty()) {
            throw new NoSuchElementException("ArrayDeque is empty.");
        }
        ((AbstractList) this).modCount++;
        Object[] objArr = this.A01;
        int i = this.A00;
        E e = (E) objArr[i];
        objArr[i] = null;
        int i2 = i + 1;
        if (i == objArr.length - 1) {
            i2 = 0;
        }
        this.A00 = i2;
        this.A02 = AnonymousClass001.A0H(this);
        return e;
    }

    public final E removeLast() {
        if (isEmpty()) {
            throw new NoSuchElementException("ArrayDeque is empty.");
        }
        ((AbstractList) this).modCount++;
        int size = this.A00 + (size() - 1);
        Object[] objArr = this.A01;
        int length = objArr.length;
        if (size >= length) {
            size -= length;
        }
        E e = (E) objArr[size];
        objArr[size] = null;
        this.A02 = size() - 1;
        return e;
    }

    @Override // java.util.AbstractList
    public final void removeRange(int i, int i2) {
        AbstractC12900hd.A02(i, i2, size());
        int i3 = i2 - i;
        if (i3 != 0) {
            if (i3 == size()) {
                clear();
                return;
            }
            if (i3 == 1) {
                A09(i);
                return;
            }
            ((AbstractList) this).modCount++;
            if (i < AnonymousClass000.A09(this, i2)) {
                int i4 = this.A00;
                int length = i4 + (i - 1);
                int length2 = this.A01.length;
                if (length >= length2) {
                    length -= length2;
                }
                int length3 = i4 + (i2 - 1);
                if (length3 >= length2) {
                    length3 -= length2;
                }
                while (i > 0) {
                    int i5 = length + 1;
                    int iMin = Math.min(i, Math.min(i5, length3 + 1));
                    Object[] objArr = this.A01;
                    length3 -= iMin;
                    length -= iMin;
                    AbstractC15030ls.A06(objArr, objArr, length3 + 1, length + 1, i5);
                    if (length < 0) {
                        length += this.A01.length;
                    }
                    if (length3 < 0) {
                        length3 += this.A01.length;
                    }
                    i -= iMin;
                }
                int i6 = this.A00;
                int i7 = i6 + i3;
                int length4 = this.A01.length;
                if (i7 >= length4) {
                    i7 -= length4;
                }
                A02(i6, i7);
                this.A00 = i7;
            } else {
                int i8 = this.A00;
                int i9 = i8 + i2;
                int length5 = this.A01.length;
                if (i9 >= length5) {
                    i9 -= length5;
                }
                int i10 = i8 + i;
                if (i10 >= length5) {
                    i10 -= length5;
                }
                int size = size();
                while (true) {
                    size -= i2;
                    if (size <= 0) {
                        break;
                    }
                    Object[] objArr2 = this.A01;
                    int length6 = objArr2.length;
                    i2 = Math.min(size, AnonymousClass000.A03(length6, i10, length6 - i9));
                    int i11 = i9 + i2;
                    System.arraycopy(objArr2, i9, objArr2, i10, i11 - i9);
                    i9 = i11;
                    int length7 = this.A01.length;
                    if (i11 >= length7) {
                        i9 = i11 - length7;
                    }
                    i10 += i2;
                    if (i10 >= length7) {
                        i10 -= length7;
                    }
                }
                int iA00 = A00(this);
                int length8 = this.A01.length;
                if (iA00 >= length8) {
                    iA00 -= length8;
                }
                int i12 = iA00 - i3;
                if (i12 < 0) {
                    i12 += length8;
                }
                A02(i12, iA00);
            }
            this.A02 = AnonymousClass000.A09(this, i3);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean retainAll(Collection<?> collection) {
        Object[] objArr;
        boolean z = false;
        C12060fs.A0P(collection, 0);
        boolean z2 = false;
        z2 = false;
        z2 = false;
        if (!isEmpty() && this.A01.length != 0) {
            int iA00 = A00(this);
            int length = this.A01.length;
            if (iA00 >= length) {
                iA00 -= length;
            }
            int i = this.A00;
            int i2 = i;
            if (i < iA00) {
                while (true) {
                    objArr = this.A01;
                    if (i >= iA00) {
                        break;
                    }
                    Object obj = objArr[i];
                    if (collection.contains(obj)) {
                        this.A01[i2] = obj;
                        i2++;
                    } else {
                        z2 = true;
                    }
                    i++;
                }
                C12060fs.A0P(objArr, 0);
                Arrays.fill(objArr, i2, iA00, (Object) null);
            } else {
                while (i < length) {
                    Object[] objArr2 = this.A01;
                    Object obj2 = objArr2[i];
                    objArr2[i] = null;
                    if (collection.contains(obj2)) {
                        this.A01[i2] = obj2;
                        i2++;
                    } else {
                        z = true;
                    }
                    i++;
                }
                int i3 = i2;
                int length2 = this.A01.length;
                if (i2 >= length2) {
                    i3 = i2 - length2;
                }
                i2 = i3;
                for (int i4 = 0; i4 < iA00; i4++) {
                    Object[] objArr3 = this.A01;
                    Object obj3 = objArr3[i4];
                    objArr3[i4] = null;
                    if (collection.contains(obj3)) {
                        this.A01[i3] = obj3;
                        i3++;
                        if (i2 == r0.length - 1) {
                            i3 = 0;
                        }
                        i2 = i3;
                    } else {
                        z = true;
                    }
                }
                z2 = z;
            }
            if (z2) {
                ((AbstractList) this).modCount++;
                int length3 = i2 - this.A00;
                if (length3 < 0) {
                    length3 += this.A01.length;
                }
                this.A02 = length3;
            }
        }
        return z2;
    }

    @Override // X.AbstractC12950hi, java.util.AbstractList, java.util.List
    public final E set(int i, E e) {
        AbstractC12900hd.A00(i, size());
        int i2 = this.A00 + i;
        Object[] objArr = this.A01;
        int length = objArr.length;
        if (i2 >= length) {
            i2 -= length;
        }
        E e2 = (E) objArr[i2];
        objArr[i2] = e;
        return e2;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        if (tArr.length < size()) {
            Object objA0V = AnonymousClass003.A0V(tArr, size());
            C12060fs.A0Y(objA0V, "null cannot be cast to non-null type kotlin.Array<T of kotlin.collections.ArraysKt__ArraysJVMKt.arrayOfNulls>");
            tArr = (T[]) ((Object[]) objA0V);
        }
        int iA00 = A00(this);
        Object[] objArr = this.A01;
        int length = objArr.length;
        if (iA00 >= length) {
            iA00 -= length;
        }
        int i = this.A00;
        if (i < iA00) {
            AbstractC15030ls.A06(objArr, tArr, 0, i, iA00);
        } else if (!isEmpty()) {
            Object[] objArr2 = this.A01;
            AbstractC15030ls.A06(objArr2, tArr, 0, this.A00, objArr2.length);
            Object[] objArr3 = this.A01;
            AbstractC15030ls.A06(objArr3, tArr, objArr3.length - this.A00, 0, iA00);
        }
        int size = size();
        C12060fs.A0P(tArr, 1);
        if (size < tArr.length) {
            tArr[size] = null;
        }
        return tArr;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean add(E e) {
        addLast(e);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends E> collection) {
        C12060fs.A0P(collection, 0);
        if (collection.isEmpty()) {
            return false;
        }
        ((AbstractList) this).modCount++;
        A01(size() + collection.size());
        int iA00 = A00(this);
        int length = this.A01.length;
        if (iA00 >= length) {
            iA00 -= length;
        }
        A03(collection, iA00);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
