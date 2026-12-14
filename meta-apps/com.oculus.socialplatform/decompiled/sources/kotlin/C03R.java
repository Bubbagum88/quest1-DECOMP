package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.lang.reflect.Array;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.03R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03R<E> implements Collection<E>, Set<E> {
    public static int A04;
    public static int A05;

    @Nullable
    public static Object[] A06;

    @Nullable
    public static Object[] A07;
    public static final int[] A08 = new int[0];
    public static final Object[] A09 = new Object[0];
    public C03c<E, E> A01;
    public int[] A02 = A08;
    public Object[] A03 = A09;
    public int A00 = 0;

    @Override // java.util.Collection, java.util.Set
    public final boolean add(@Nullable E e) {
        int hashCode;
        int A01;
        if (e == null) {
            A01 = A00(this);
            hashCode = 0;
        } else {
            hashCode = e.hashCode();
            A01 = A01(this, e, hashCode);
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
        this.A03[i] = e;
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
    @NonNull
    public final <T> T[] toArray(@NonNull T[] tArr) {
        if (tArr.length < this.A00) {
            tArr = (T[]) ((Object[]) Array.newInstance(tArr.getClass().getComponentType(), this.A00));
        }
        System.arraycopy(this.A03, 0, tArr, 0, this.A00);
        int length = tArr.length;
        int i = this.A00;
        if (length > i) {
            tArr[i] = null;
        }
        return tArr;
    }

    public static int A00(C03R c03r) {
        int i = c03r.A00;
        if (i == 0) {
            return -1;
        }
        int[] iArr = c03r.A02;
        int A00 = C03U.A00(iArr, i, 0);
        if (A00 >= 0) {
            Object[] objArr = c03r.A03;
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

    public static int A01(C03R c03r, Object obj, int i) {
        int i2 = c03r.A00;
        if (i2 == 0) {
            return -1;
        }
        int A00 = C03U.A00(c03r.A02, i2, i);
        if (A00 < 0 || obj.equals(c03r.A03[A00])) {
            return A00;
        }
        int i3 = A00 + 1;
        while (i3 < i2 && c03r.A02[i3] == i) {
            if (obj.equals(c03r.A03[i3])) {
                return i3;
            }
            i3++;
        }
        do {
            A00--;
            if (A00 < 0 || c03r.A02[A00] != i) {
                return i3 ^ (-1);
            }
        } while (!obj.equals(c03r.A03[A00]));
        return A00;
    }

    private void A02(int i) {
        if (i == 8) {
            synchronized (C03R.class) {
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
            synchronized (C03R.class) {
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
            synchronized (C03R.class) {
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
            synchronized (C03R.class) {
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

    /* JADX WARN: Incorrect return type in method signature: (I)TE; */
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
    public final boolean addAll(@NonNull Collection<? extends E> collection) {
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
        Iterator<? extends E> it = collection.iterator();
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
    public final boolean contains(@Nullable Object obj) {
        return AnonymousClass001.A1Q(obj == null ? A00(this) : A01(this, obj, obj.hashCode()));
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
    public final Iterator<E> iterator() {
        C03c<E, E> c03c = this.A01;
        if (c03c == null) {
            c03c = new C03c<E, E>() { // from class: X.0ww
                @Override // kotlin.C03c
                public final int A00() {
                    return C03R.this.A00;
                }

                @Override // kotlin.C03c
                public final int A01(Object obj) {
                    C03R c03r = C03R.this;
                    return obj == null ? C03R.A00(c03r) : C03R.A01(c03r, obj, obj.hashCode());
                }

                @Override // kotlin.C03c
                public final int A02(Object obj) {
                    C03R c03r = C03R.this;
                    return obj == null ? C03R.A00(c03r) : C03R.A01(c03r, obj, obj.hashCode());
                }

                @Override // kotlin.C03c
                public final Object A03(int i, int i2) {
                    return C03R.this.A03[i];
                }

                @Override // kotlin.C03c
                public final E A04(int i, E e) {
                    throw new UnsupportedOperationException("not a map");
                }

                @Override // kotlin.C03c
                public final Map<E, E> A05() {
                    throw new UnsupportedOperationException("not a map");
                }

                @Override // kotlin.C03c
                public final void A06() {
                    C03R.this.clear();
                }

                @Override // kotlin.C03c
                public final void A07(int i) {
                    C03R.this.A04(i);
                }

                @Override // kotlin.C03c
                public final void A08(E e, E e2) {
                    C03R.this.add(e);
                }
            };
            this.A01 = c03c;
        }
        C03Z c03z = c03c.A01;
        if (c03z == null) {
            c03z = new C03Z(c03c);
            c03c.A01 = c03z;
        }
        return (Iterator<E>) c03z.iterator();
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean remove(@Nullable Object obj) {
        int A00 = obj == null ? A00(this) : A01(this, obj, obj.hashCode());
        if (A00 < 0) {
            return false;
        }
        A04(A00);
        return true;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean retainAll(@NonNull Collection<?> collection) {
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
    public final boolean containsAll(@NonNull Collection<?> collection) {
        Iterator<?> it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean removeAll(@NonNull Collection<?> collection) {
        Iterator<?> it = collection.iterator();
        boolean z = false;
        while (it.hasNext()) {
            z |= remove(it.next());
        }
        return z;
    }

    @Override // java.util.Collection, java.util.Set
    public final int size() {
        return this.A00;
    }

    public final String toString() {
        if (isEmpty()) {
            return "{}";
        }
        StringBuilder A062 = AnonymousClass002.A06(this.A00 * 14);
        A062.append('{');
        for (int i = 0; i < this.A00; i++) {
            if (i > 0) {
                A062.append(", ");
            }
            Object obj = this.A03[i];
            if (obj != this) {
                A062.append(obj);
            } else {
                A062.append("(this Set)");
            }
        }
        return AnonymousClass001.A0c(A062);
    }

    @Override // java.util.Collection, java.util.Set
    @NonNull
    public final Object[] toArray() {
        int i = this.A00;
        Object[] objArr = new Object[i];
        System.arraycopy(this.A03, 0, objArr, 0, i);
        return objArr;
    }
}
