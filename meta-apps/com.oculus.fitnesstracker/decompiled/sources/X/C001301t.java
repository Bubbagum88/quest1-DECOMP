package X;

import java.lang.reflect.Array;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.01t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001301t<E> implements Collection<E>, Set<E> {
    public static int A04;
    public static int A05;
    public static Object[] A06;
    public static Object[] A07;
    public static final int[] A08 = new int[0];
    public static final Object[] A09 = new Object[0];
    public AnonymousClass024 A01;
    public int[] A02 = A08;
    public Object[] A03 = A09;
    public int A00 = 0;

    @Override // java.util.Collection, java.util.Set
    public final boolean add(Object obj) {
        int hashCode;
        int A01;
        if (obj == null) {
            A01 = A00(this);
            hashCode = 0;
        } else {
            hashCode = obj.hashCode();
            A01 = A01(this, obj, hashCode);
        }
        if (A01 >= 0) {
            return false;
        }
        int i = A01 ^ (-1);
        int i2 = this.A00;
        int[] iArr = this.A02;
        if (i2 >= iArr.length) {
            int i3 = 4;
            if (i2 >= 8) {
                i3 = (i2 >> 1) + i2;
            } else if (i2 >= 4) {
                i3 = 8;
            }
            Object[] objArr = this.A03;
            A02(i3);
            int[] iArr2 = this.A02;
            if (iArr2.length > 0) {
                System.arraycopy(iArr, 0, iArr2, 0, iArr.length);
                System.arraycopy(objArr, 0, this.A03, 0, objArr.length);
            }
            A03(iArr, objArr, this.A00);
        }
        int i4 = this.A00;
        if (i < i4) {
            int[] iArr3 = this.A02;
            int i5 = i + 1;
            System.arraycopy(iArr3, i, iArr3, i5, i4 - i);
            Object[] objArr2 = this.A03;
            System.arraycopy(objArr2, i, objArr2, i5, this.A00 - i);
        }
        this.A02[i] = hashCode;
        this.A03[i] = obj;
        this.A00++;
        return true;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof Set) {
                Set set = (Set) obj;
                if (size() == set.size()) {
                    for (int i = 0; i < this.A00; i++) {
                        try {
                            if (set.contains(this.A03[i])) {
                            }
                        } catch (ClassCastException | NullPointerException unused) {
                        }
                    }
                }
                return false;
            }
            return false;
        }
        return true;
    }

    @Override // java.util.Collection, java.util.Set
    public final Object[] toArray(Object[] objArr) {
        if (objArr.length < this.A00) {
            objArr = (Object[]) Array.newInstance(objArr.getClass().getComponentType(), this.A00);
        }
        System.arraycopy(this.A03, 0, objArr, 0, this.A00);
        int length = objArr.length;
        int i = this.A00;
        if (length > i) {
            objArr[i] = null;
        }
        return objArr;
    }

    public static int A00(C001301t c001301t) {
        int i = c001301t.A00;
        if (i == 0) {
            return -1;
        }
        int[] iArr = c001301t.A02;
        int A00 = C01w.A00(iArr, i, 0);
        if (A00 >= 0) {
            Object[] objArr = c001301t.A03;
            if (objArr[A00] != null) {
                int i2 = A00 + 1;
                while (i2 < i && iArr[i2] == 0) {
                    if (objArr[i2] == null) {
                        return i2;
                    }
                    i2++;
                }
                do {
                    A00--;
                    if (A00 < 0 || iArr[A00] != 0) {
                        return i2 ^ (-1);
                    }
                } while (objArr[A00] != null);
                return A00;
            }
        }
        return A00;
    }

    public static int A01(C001301t c001301t, Object obj, int i) {
        int i2 = c001301t.A00;
        if (i2 == 0) {
            return -1;
        }
        int A00 = C01w.A00(c001301t.A02, i2, i);
        if (A00 < 0 || obj.equals(c001301t.A03[A00])) {
            return A00;
        }
        int i3 = A00 + 1;
        while (i3 < i2 && c001301t.A02[i3] == i) {
            if (obj.equals(c001301t.A03[i3])) {
                return i3;
            }
            i3++;
        }
        do {
            A00--;
            if (A00 < 0 || c001301t.A02[A00] != i) {
                return i3 ^ (-1);
            }
        } while (!obj.equals(c001301t.A03[A00]));
        return A00;
    }

    private void A02(int i) {
        if (i == 8) {
            synchronized (C001301t.class) {
                Object[] objArr = A07;
                if (objArr != null) {
                    this.A03 = objArr;
                    A07 = (Object[]) objArr[0];
                    this.A02 = (int[]) objArr[1];
                    objArr[1] = null;
                    objArr[0] = null;
                    A05--;
                    return;
                }
            }
        } else if (i == 4) {
            synchronized (C001301t.class) {
                Object[] objArr2 = A06;
                if (objArr2 != null) {
                    this.A03 = objArr2;
                    A06 = (Object[]) objArr2[0];
                    this.A02 = (int[]) objArr2[1];
                    objArr2[1] = null;
                    objArr2[0] = null;
                    A04--;
                    return;
                }
            }
        }
        this.A02 = new int[i];
        this.A03 = new Object[i];
    }

    public static void A03(int[] iArr, Object[] objArr, int i) {
        int length = iArr.length;
        if (length == 8) {
            synchronized (C001301t.class) {
                int i2 = A05;
                if (i2 < 10) {
                    objArr[0] = A07;
                    objArr[1] = iArr;
                    for (int i3 = i - 1; i3 >= 2; i3--) {
                        objArr[i3] = null;
                    }
                    A07 = objArr;
                    A05 = i2 + 1;
                }
            }
            return;
        }
        if (length == 4) {
            synchronized (C001301t.class) {
                int i4 = A04;
                if (i4 < 10) {
                    objArr[0] = A06;
                    objArr[1] = iArr;
                    for (int i5 = i - 1; i5 >= 2; i5--) {
                        objArr[i5] = null;
                    }
                    A06 = objArr;
                    A04 = i4 + 1;
                }
            }
        }
    }

    public final void A04(int i) {
        Object[] objArr = this.A03;
        int i2 = this.A00;
        if (i2 <= 1) {
            A03(this.A02, objArr, i2);
            this.A02 = A08;
            this.A03 = A09;
            this.A00 = 0;
            return;
        }
        int[] iArr = this.A02;
        int length = iArr.length;
        if (length <= 8 || i2 >= length / 3) {
            int i3 = i2 - 1;
            this.A00 = i3;
            if (i < i3) {
                int i4 = i + 1;
                System.arraycopy(iArr, i4, iArr, i, i3 - i);
                Object[] objArr2 = this.A03;
                System.arraycopy(objArr2, i4, objArr2, i, this.A00 - i);
            }
            this.A03[this.A00] = null;
            return;
        }
        A02(i2 > 8 ? i2 + (i2 >> 1) : 8);
        this.A00--;
        if (i > 0) {
            System.arraycopy(iArr, 0, this.A02, 0, i);
            System.arraycopy(objArr, 0, this.A03, 0, i);
        }
        int i5 = this.A00;
        if (i < i5) {
            int i6 = i + 1;
            System.arraycopy(iArr, i6, this.A02, i, i5 - i);
            System.arraycopy(objArr, i6, this.A03, i, this.A00 - i);
        }
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean addAll(Collection collection) {
        int size = this.A00 + collection.size();
        int[] iArr = this.A02;
        if (iArr.length < size) {
            Object[] objArr = this.A03;
            A02(size);
            int i = this.A00;
            if (i > 0) {
                System.arraycopy(iArr, 0, this.A02, 0, i);
                System.arraycopy(objArr, 0, this.A03, 0, this.A00);
            }
            A03(iArr, objArr, this.A00);
        }
        Iterator<E> it = collection.iterator();
        boolean z = false;
        while (it.hasNext()) {
            z |= add(it.next());
        }
        return z;
    }

    @Override // java.util.Collection, java.util.Set
    public final void clear() {
        int i = this.A00;
        if (i != 0) {
            A03(this.A02, this.A03, i);
            this.A02 = A08;
            this.A03 = A09;
            this.A00 = 0;
        }
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return AnonymousClass001.A0h(obj == null ? A00(this) : A01(this, obj, obj.hashCode()));
    }

    @Override // java.util.Collection, java.util.Set
    public final int hashCode() {
        int[] iArr = this.A02;
        int i = this.A00;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            i2 += iArr[i3];
        }
        return i2;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return this.A00 <= 0;
    }

    @Override // java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator iterator() {
        AnonymousClass024 anonymousClass024 = this.A01;
        if (anonymousClass024 == null) {
            anonymousClass024 = new AnonymousClass024() { // from class: X.0TS
                @Override // X.AnonymousClass024
                public final int A00() {
                    return C001301t.this.A00;
                }

                @Override // X.AnonymousClass024
                public final int A01(Object obj) {
                    C001301t c001301t = C001301t.this;
                    return obj == null ? C001301t.A00(c001301t) : C001301t.A01(c001301t, obj, obj.hashCode());
                }

                @Override // X.AnonymousClass024
                public final int A02(Object obj) {
                    C001301t c001301t = C001301t.this;
                    return obj == null ? C001301t.A00(c001301t) : C001301t.A01(c001301t, obj, obj.hashCode());
                }

                @Override // X.AnonymousClass024
                public final Object A03(int i, int i2) {
                    return C001301t.this.A03[i];
                }

                @Override // X.AnonymousClass024
                public final Object A04(int i, Object obj) {
                    throw new UnsupportedOperationException("not a map");
                }

                @Override // X.AnonymousClass024
                public final Map A05() {
                    throw new UnsupportedOperationException("not a map");
                }

                @Override // X.AnonymousClass024
                public final void A06() {
                    C001301t.this.clear();
                }

                @Override // X.AnonymousClass024
                public final void A07(int i) {
                    C001301t.this.A04(i);
                }

                @Override // X.AnonymousClass024
                public final void A08(Object obj, Object obj2) {
                    C001301t.this.add(obj);
                }
            };
            this.A01 = anonymousClass024;
        }
        AnonymousClass021 anonymousClass021 = anonymousClass024.A01;
        if (anonymousClass021 == null) {
            anonymousClass021 = new AnonymousClass021(anonymousClass024);
            anonymousClass024.A01 = anonymousClass021;
        }
        return anonymousClass021.iterator();
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        int A00 = obj == null ? A00(this) : A01(this, obj, obj.hashCode());
        if (A00 < 0) {
            return false;
        }
        A04(A00);
        return true;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean retainAll(Collection collection) {
        boolean z = false;
        for (int i = this.A00 - 1; i >= 0; i--) {
            if (!collection.contains(this.A03[i])) {
                A04(i);
                z = true;
            }
        }
        return z;
    }

    @Override // java.util.Collection, java.util.Set
    public final int size() {
        return this.A00;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean containsAll(Collection collection) {
        Iterator<E> it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean removeAll(Collection collection) {
        Iterator<E> it = collection.iterator();
        boolean z = false;
        while (it.hasNext()) {
            z |= remove(it.next());
        }
        return z;
    }

    public final String toString() {
        if (isEmpty()) {
            return "{}";
        }
        StringBuilder A0N = AnonymousClass001.A0N(this.A00 * 14);
        A0N.append('{');
        for (int i = 0; i < this.A00; i++) {
            if (i > 0) {
                A0N.append(", ");
            }
            Object obj = this.A03[i];
            if (obj != this) {
                A0N.append(obj);
            } else {
                A0N.append("(this Set)");
            }
        }
        return AnonymousClass000.A0S(A0N);
    }

    @Override // java.util.Collection, java.util.Set
    public final Object[] toArray() {
        int i = this.A00;
        Object[] objArr = new Object[i];
        System.arraycopy(this.A03, 0, objArr, 0, i);
        return objArr;
    }
}
