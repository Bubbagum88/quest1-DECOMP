package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.io.PrintStream;
import java.lang.reflect.Array;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.03B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03B<E> implements Collection<E>, Set<E> {
    public static int A03;
    public static int A04;

    @Nullable
    public static Object[] A05;

    @Nullable
    public static Object[] A06;
    public static final Object A07 = AnonymousClass001.A00();
    public static final Object A08 = AnonymousClass001.A00();
    public int A00;
    public int[] A01;
    public Object[] A02;

    private void A02(int i) {
        if (i == 8) {
            synchronized (A08) {
                Object[] objArr = A06;
                if (objArr != null) {
                    try {
                        this.A02 = objArr;
                        A06 = (Object[]) objArr[0];
                        int[] iArr = (int[]) objArr[1];
                        this.A01 = iArr;
                        if (iArr != null) {
                            objArr[1] = null;
                            objArr[0] = null;
                            A04--;
                            return;
                        }
                    } catch (ClassCastException unused) {
                    }
                    PrintStream printStream = System.out;
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    sbA0b.append("ArraySet Found corrupt ArraySet cache: [0]=");
                    sbA0b.append(objArr[0]);
                    sbA0b.append(" [1]=");
                    printStream.println(AnonymousClass000.A0S(objArr[1], sbA0b));
                    A06 = null;
                    A04 = 0;
                }
            }
        } else if (i == 4) {
            synchronized (A07) {
                Object[] objArr2 = A05;
                if (objArr2 != null) {
                    try {
                        this.A02 = objArr2;
                        A05 = (Object[]) objArr2[0];
                        int[] iArr2 = (int[]) objArr2[1];
                        this.A01 = iArr2;
                        if (iArr2 != null) {
                            objArr2[1] = null;
                            objArr2[0] = null;
                            A03--;
                            return;
                        }
                    } catch (ClassCastException unused2) {
                    }
                    PrintStream printStream2 = System.out;
                    StringBuilder sbA0b2 = AnonymousClass000.A0b();
                    sbA0b2.append("ArraySet Found corrupt ArraySet cache: [0]=");
                    sbA0b2.append(objArr2[0]);
                    sbA0b2.append(" [1]=");
                    printStream2.println(AnonymousClass000.A0S(objArr2[1], sbA0b2));
                    A05 = null;
                    A03 = 0;
                }
            }
        }
        this.A01 = new int[i];
        this.A02 = new Object[i];
    }

    public static void A03(int[] iArr, Object[] objArr, int i) {
        int length = iArr.length;
        if (length == 8) {
            synchronized (A08) {
                int i2 = A04;
                if (i2 < 10) {
                    objArr[0] = A06;
                    objArr[1] = iArr;
                    for (int i3 = i - 1; i3 >= 2; i3--) {
                        objArr[i3] = null;
                    }
                    A06 = objArr;
                    A04 = i2 + 1;
                }
            }
            return;
        }
        if (length == 4) {
            synchronized (A07) {
                int i4 = A03;
                if (i4 < 10) {
                    objArr[0] = A05;
                    objArr[1] = iArr;
                    for (int i5 = i - 1; i5 >= 2; i5--) {
                        objArr[i5] = null;
                    }
                    A05 = objArr;
                    A03 = i4 + 1;
                }
            }
        }
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof Set) {
                Set set = (Set) obj;
                if (size() == set.size()) {
                    for (int i = 0; i < this.A00; i++) {
                        try {
                            if (set.contains(this.A02[i])) {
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
        System.arraycopy(this.A02, 0, tArr, 0, this.A00);
        int length = tArr.length;
        int i = this.A00;
        if (length > i) {
            tArr[i] = null;
        }
        return tArr;
    }

    private int A00() {
        int i;
        int i2 = this.A00;
        if (i2 == 0) {
            return -1;
        }
        try {
            int[] iArr = this.A01;
            int i3 = i2 - 1;
            int i4 = 0;
            while (true) {
                i = i4 ^ (-1);
                if (i4 <= i3) {
                    i = (i4 + i3) >>> 1;
                    int i5 = iArr[i];
                    if (i5 >= 0) {
                        if (i5 <= 0) {
                            break;
                        }
                        i3 = i - 1;
                    } else {
                        i4 = i + 1;
                    }
                } else {
                    break;
                }
            }
            if (i >= 0) {
                Object[] objArr = this.A02;
                if (objArr[i] != null) {
                    int i6 = i + 1;
                    while (i6 < i2 && iArr[i6] == 0) {
                        if (objArr[i6] == null) {
                            return i6;
                        }
                        i6++;
                    }
                    do {
                        i--;
                        if (i < 0 || iArr[i] != 0) {
                            return i6 ^ (-1);
                        }
                    } while (objArr[i] != null);
                    return i;
                }
            }
            return i;
        } catch (ArrayIndexOutOfBoundsException unused) {
            throw new ConcurrentModificationException();
        }
    }

    private int A01(Object obj, int i) {
        int i2;
        int i3 = this.A00;
        if (i3 == 0) {
            return -1;
        }
        try {
            int[] iArr = this.A01;
            int i4 = i3 - 1;
            int i5 = 0;
            while (true) {
                i2 = i5 ^ (-1);
                if (i5 <= i4) {
                    i2 = (i5 + i4) >>> 1;
                    int i6 = iArr[i2];
                    if (i6 >= i) {
                        if (i6 <= i) {
                            break;
                        }
                        i4 = i2 - 1;
                    } else {
                        i5 = i2 + 1;
                    }
                } else {
                    break;
                }
            }
            if (i2 < 0 || obj.equals(this.A02[i2])) {
                return i2;
            }
            int i7 = i2 + 1;
            while (i7 < i3 && this.A01[i7] == i) {
                if (obj.equals(this.A02[i7])) {
                    return i7;
                }
                i7++;
            }
            do {
                i2--;
                if (i2 < 0 || this.A01[i2] != i) {
                    return i7 ^ (-1);
                }
            } while (!obj.equals(this.A02[i2]));
            return i2;
        } catch (ArrayIndexOutOfBoundsException unused) {
            throw new ConcurrentModificationException();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (I)TE; */
    public final void A04(int i) {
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
                int i5 = i3 - i;
                System.arraycopy(iArr, i4, iArr, i, i5);
                Object[] objArr2 = this.A02;
                System.arraycopy(objArr2, i4, objArr2, i, i5);
            }
            this.A02[i3] = null;
        } else {
            A02(i2 > 8 ? i2 + (i2 >> 1) : 8);
            if (i > 0) {
                System.arraycopy(iArr, 0, this.A01, 0, i);
                System.arraycopy(objArr, 0, this.A02, 0, i);
            }
            if (i < i3) {
                int i6 = i + 1;
                int i7 = i3 - i;
                System.arraycopy(iArr, i6, this.A01, i, i7);
                System.arraycopy(objArr, i6, this.A02, i, i7);
            }
        }
        if (i2 != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A00 = i3;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean add(@Nullable E e) {
        int iHashCode;
        int iA01;
        int i = this.A00;
        if (e == null) {
            iA01 = A00();
            iHashCode = 0;
        } else {
            iHashCode = e.hashCode();
            iA01 = A01(e, iHashCode);
        }
        if (iA01 >= 0) {
            return false;
        }
        int i2 = iA01 ^ (-1);
        int[] iArr = this.A01;
        if (i >= iArr.length) {
            int i3 = 4;
            if (i >= 8) {
                i3 = (i >> 1) + i;
            } else if (i >= 4) {
                i3 = 8;
            }
            Object[] objArr = this.A02;
            A02(i3);
            if (i != this.A00) {
                throw new ConcurrentModificationException();
            }
            int[] iArr2 = this.A01;
            if (iArr2.length > 0) {
                System.arraycopy(iArr, 0, iArr2, 0, iArr.length);
                System.arraycopy(objArr, 0, this.A02, 0, objArr.length);
            }
            A03(iArr, objArr, i);
        }
        if (i2 < i) {
            int[] iArr3 = this.A01;
            int i4 = i2 + 1;
            int i5 = i - i2;
            System.arraycopy(iArr3, i2, iArr3, i4, i5);
            Object[] objArr2 = this.A02;
            System.arraycopy(objArr2, i2, objArr2, i4, i5);
        }
        int i6 = this.A00;
        if (i == i6) {
            int[] iArr4 = this.A01;
            if (i2 < iArr4.length) {
                iArr4[i2] = iHashCode;
                this.A02[i2] = e;
                this.A00 = i6 + 1;
                return true;
            }
        }
        throw new ConcurrentModificationException();
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean addAll(@NonNull Collection<? extends E> collection) {
        int size = this.A00 + collection.size();
        int i = this.A00;
        int[] iArr = this.A01;
        if (iArr.length < size) {
            Object[] objArr = this.A02;
            A02(size);
            int i2 = this.A00;
            if (i2 > 0) {
                System.arraycopy(iArr, 0, this.A01, 0, i2);
                System.arraycopy(objArr, 0, this.A02, 0, this.A00);
            }
            A03(iArr, objArr, this.A00);
        }
        if (this.A00 != i) {
            throw new ConcurrentModificationException();
        }
        Iterator<? extends E> it = collection.iterator();
        boolean zAdd = false;
        while (it.hasNext()) {
            zAdd |= add(it.next());
        }
        return zAdd;
    }

    @Override // java.util.Collection, java.util.Set
    public final void clear() {
        int i = this.A00;
        if (i != 0) {
            int[] iArr = this.A01;
            Object[] objArr = this.A02;
            this.A01 = C03E.A00;
            this.A02 = C03E.A01;
            this.A00 = 0;
            A03(iArr, objArr, i);
        }
        if (this.A00 != 0) {
            throw new ConcurrentModificationException();
        }
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean contains(@Nullable Object obj) {
        return AnonymousClass000.A1O(obj == null ? A00() : A01(obj, obj.hashCode()));
    }

    @Override // java.util.Collection, java.util.Set
    public final int hashCode() {
        int[] iArr = this.A01;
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
    @NonNull
    public final Iterator<E> iterator() {
        return new C03F<E>() { // from class: X.0l5
            {
                super(this.A00.A00);
            }

            @Override // kotlin.C03F
            public final E A00(int i) {
                return (E) this.A00.A02[i];
            }

            @Override // kotlin.C03F
            public final void A01(int i) {
                this.A00.A04(i);
            }
        };
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean remove(@Nullable Object obj) {
        int iA00 = obj == null ? A00() : A01(obj, obj.hashCode());
        if (iA00 < 0) {
            return false;
        }
        A04(iA00);
        return true;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean retainAll(@NonNull Collection<?> collection) {
        boolean z = false;
        for (int i = this.A00 - 1; i >= 0; i--) {
            if (!collection.contains(this.A02[i])) {
                A04(i);
                z = true;
            }
        }
        return z;
    }

    public C03B(int i) {
        if (i == 0) {
            this.A01 = C03E.A00;
            this.A02 = C03E.A01;
        } else {
            A02(i);
        }
        this.A00 = 0;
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
        boolean zRemove = false;
        while (it.hasNext()) {
            zRemove |= remove(it.next());
        }
        return zRemove;
    }

    public final String toString() {
        if (isEmpty()) {
            return "{}";
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(this.A00 * 14);
        sbA0c.append('{');
        for (int i = 0; i < this.A00; i++) {
            if (i > 0) {
                sbA0c.append(", ");
            }
            Object obj = this.A02[i];
            if (obj != this) {
                sbA0c.append(obj);
            } else {
                sbA0c.append("(this Set)");
            }
        }
        return AnonymousClass000.A0X(sbA0c);
    }

    @Override // java.util.Collection, java.util.Set
    public final int size() {
        return this.A00;
    }

    public C03B() {
        this(0);
    }

    @Override // java.util.Collection, java.util.Set
    @NonNull
    public final Object[] toArray() {
        int i = this.A00;
        Object[] objArr = new Object[i];
        System.arraycopy(this.A02, 0, objArr, 0, i);
        return objArr;
    }
}
