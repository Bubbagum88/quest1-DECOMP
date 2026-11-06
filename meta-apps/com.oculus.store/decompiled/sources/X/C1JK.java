package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.1JK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1JK implements Set, Collection, InterfaceC11500er {
    public int A00;
    public int[] A01 = C1JN.A00;
    public Object[] A02 = C1JN.A01;

    public static final <E> int A00(C1JK<E> c1jk, Object obj, int i) {
        int i2 = c1jk.A00;
        if (i2 == 0) {
            return -1;
        }
        try {
            int iA00 = C1JN.A00(c1jk.A01, i2, i);
            if (iA00 < 0 || C12060fs.areEqual(obj, c1jk.A02[iA00])) {
                return iA00;
            }
            int i3 = iA00 + 1;
            while (i3 < i2 && c1jk.A01[i3] == i) {
                if (C12060fs.areEqual(obj, c1jk.A02[i3])) {
                    return i3;
                }
                i3++;
            }
            do {
                iA00--;
                if (iA00 < 0 || c1jk.A01[iA00] != i) {
                    return i3 ^ (-1);
                }
            } while (!C12060fs.areEqual(obj, c1jk.A02[iA00]));
            return iA00;
        } catch (IndexOutOfBoundsException unused) {
            throw new ConcurrentModificationException();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (I)TE; */
    public final void A01(int i) {
        int i2 = this.A00;
        Object[] objArr = this.A02;
        if (i2 <= 1) {
            clear();
            return;
        }
        int i3 = i2 - 1;
        int[] iArr = this.A01;
        int length = iArr.length;
        if (length <= 8 || i2 >= length / 3) {
            if (i < i3) {
                int i4 = i + 1;
                System.arraycopy(iArr, i4, iArr, i, i2 - i4);
                Object[] objArr2 = this.A02;
                AbstractC15030ls.A06(objArr2, objArr2, i, i4, i2);
            }
            this.A02[i3] = null;
        } else {
            int i5 = i2 > 8 ? i2 + (i2 >> 1) : 8;
            int[] iArr2 = new int[i5];
            this.A01 = iArr2;
            this.A02 = new Object[i5];
            if (i > 0) {
                System.arraycopy(iArr, 0, iArr2, 0, i);
                AbstractC15030ls.A06(objArr, this.A02, 0, 0, i);
            }
            if (i < i3) {
                int[] iArr3 = this.A01;
                int i6 = i + 1;
                C12060fs.A0P(iArr3, 1);
                System.arraycopy(iArr, i6, iArr3, i, i2 - i6);
                AbstractC15030ls.A06(objArr, this.A02, i, i6, i2);
            }
        }
        if (i2 != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A00 = i3;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean add(E e) {
        int iHashCode;
        int iA00;
        int i = this.A00;
        if (e == 0) {
            iA00 = A00(this, null, 0);
            iHashCode = 0;
        } else {
            iHashCode = e.hashCode();
            iA00 = A00(this, e, iHashCode);
        }
        if (iA00 >= 0) {
            return false;
        }
        int i2 = iA00 ^ (-1);
        int[] iArr = this.A01;
        if (i >= iArr.length) {
            int i3 = 8;
            if (i >= 8) {
                i3 = (i >> 1) + i;
            } else if (i < 4) {
                i3 = 4;
            }
            Object[] objArr = this.A02;
            int[] iArr2 = new int[i3];
            this.A01 = iArr2;
            this.A02 = new Object[i3];
            if (i != this.A00) {
                throw new ConcurrentModificationException();
            }
            if (i3 != 0) {
                System.arraycopy(iArr, 0, iArr2, 0, iArr.length);
                AbstractC15030ls.A06(objArr, this.A02, 0, 0, objArr.length);
            }
        }
        if (i2 < i) {
            int[] iArr3 = this.A01;
            int i4 = i2 + 1;
            C12060fs.A0P(iArr3, 0);
            System.arraycopy(iArr3, i2, iArr3, i4, i - i2);
            Object[] objArr2 = this.A02;
            AbstractC15030ls.A06(objArr2, objArr2, i4, i2, i);
        }
        int i5 = this.A00;
        if (i == i5) {
            int[] iArr4 = this.A01;
            if (i2 < iArr4.length) {
                iArr4[i2] = iHashCode;
                this.A02[i2] = e;
                this.A00 = i5 + 1;
                return true;
            }
        }
        throw new ConcurrentModificationException();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean addAll(Collection<? extends E> collection) {
        C12060fs.A0P(collection, 0);
        int size = this.A00 + collection.size();
        int i = this.A00;
        int[] iArr = this.A01;
        if (iArr.length < size) {
            Object[] objArr = this.A02;
            int[] iArr2 = new int[size];
            this.A01 = iArr2;
            this.A02 = new Object[size];
            if (i > 0) {
                System.arraycopy(iArr, 0, iArr2, 0, i);
                AbstractC15030ls.A06(objArr, this.A02, 0, 0, this.A00);
            }
        }
        if (this.A00 != i) {
            throw new ConcurrentModificationException();
        }
        Iterator it = collection.iterator();
        boolean zAdd = false;
        while (it.hasNext()) {
            zAdd |= add(it.next());
        }
        return zAdd;
    }

    @Override // java.util.Set, java.util.Collection
    public final void clear() {
        if (this.A00 != 0) {
            this.A01 = C1JN.A00;
            this.A02 = C1JN.A01;
            this.A00 = 0;
        }
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean contains(Object obj) {
        return AnonymousClass002.A1J(obj == null ? A00(this, null, 0) : A00(this, obj, obj.hashCode()));
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        Iterator<?> it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof Set) {
                Set set = (Set) obj;
                if (size() == set.size()) {
                    try {
                        int i = this.A00;
                        for (int i2 = 0; i2 < i; i2++) {
                            if (set.contains(this.A02[i2])) {
                            }
                        }
                    } catch (ClassCastException | NullPointerException unused) {
                    }
                }
                return false;
            }
            return false;
        }
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public final int hashCode() {
        int[] iArr = this.A01;
        int i = this.A00;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            i2 += iArr[i3];
        }
        return i2;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass002.A1K(this.A00);
    }

    @Override // java.util.Set, java.util.Collection, java.lang.Iterable
    public final Iterator<E> iterator() {
        return new C1JL(this);
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean remove(Object obj) {
        int iA00 = obj == null ? A00(this, null, 0) : A00(this, obj, obj.hashCode());
        if (iA00 < 0) {
            return false;
        }
        A01(iA00);
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean removeAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        Iterator<?> it = collection.iterator();
        boolean zRemove = false;
        while (it.hasNext()) {
            zRemove |= remove(it.next());
        }
        return zRemove;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean retainAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        boolean z = false;
        for (int i = this.A00 - 1; -1 < i; i--) {
            if (!AbstractC11420ej.A0O(collection, this.A02[i])) {
                A01(i);
                z = true;
            }
        }
        return z;
    }

    @Override // java.util.Set, java.util.Collection
    public final /* bridge */ int size() {
        return this.A00;
    }

    @Override // java.util.Set, java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        int i = this.A00;
        int length = tArr.length;
        if (length < i) {
            tArr = (T[]) ((Object[]) AnonymousClass003.A0V(tArr, i));
        } else if (length > i) {
            tArr[i] = null;
        }
        AbstractC15030ls.A06(this.A02, tArr, 0, 0, this.A00);
        return tArr;
    }

    public final String toString() {
        if (isEmpty()) {
            return "{}";
        }
        int i = this.A00;
        StringBuilder sbA0m = AnonymousClass000.A0m(i * 14);
        sbA0m.append('{');
        for (int i2 = 0; i2 < i; i2++) {
            if (i2 > 0) {
                AnonymousClass000.A1Q(sbA0m);
            }
            Object obj = this.A02[i2];
            if (obj != this) {
                sbA0m.append(obj);
            } else {
                sbA0m.append("(this Set)");
            }
        }
        return AnonymousClass002.A0q(sbA0m);
    }

    @Override // java.util.Set, java.util.Collection
    public final Object[] toArray() {
        Object[] objArr = this.A02;
        int i = this.A00;
        AbstractC14680l7.A05(i, objArr.length);
        Object[] objArrCopyOfRange = Arrays.copyOfRange(objArr, 0, i);
        C12060fs.A0L(objArrCopyOfRange);
        return objArrCopyOfRange;
    }
}
