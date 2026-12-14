package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ConcurrentModificationException;
import java.util.Map;

/* renamed from: X.03d, reason: invalid class name */
/* loaded from: classes.dex */
public class C03d<K, V> {
    public static int A03;
    public static int A04;

    @Nullable
    public static Object[] A05;

    @Nullable
    public static Object[] A06;
    public int A00;
    public int[] A01;
    public Object[] A02;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C03d) {
                C03d c03d = (C03d) obj;
                if (size() == c03d.size()) {
                    for (int i = 0; i < this.A00; i++) {
                        Object[] objArr = this.A02;
                        Object obj2 = objArr[i << 1];
                        Object obj3 = objArr[(i << 1) + 1];
                        Object obj4 = c03d.get(obj2);
                        if (obj3 == null) {
                            if (obj4 == null && c03d.containsKey(obj2)) {
                            }
                            return false;
                        }
                        if (!obj3.equals(obj4)) {
                            return false;
                        }
                    }
                }
                return false;
            }
            if (obj instanceof Map) {
                Map map = (Map) obj;
                if (size() == map.size()) {
                    for (int i2 = 0; i2 < this.A00; i2++) {
                        Object[] objArr2 = this.A02;
                        Object obj5 = objArr2[i2 << 1];
                        Object obj6 = objArr2[(i2 << 1) + 1];
                        Object obj7 = map.get(obj5);
                        if (obj6 == null) {
                            if (obj7 == null && map.containsKey(obj5)) {
                            }
                            return false;
                        }
                        if (!obj6.equals(obj7)) {
                            return false;
                        }
                    }
                }
                return false;
            }
            return false;
        }
        return true;
    }

    @Nullable
    public final V get(Object obj) {
        return getOrDefault(obj, null);
    }

    private final int A00() {
        int i = this.A00;
        if (i == 0) {
            return -1;
        }
        int[] iArr = this.A01;
        try {
            int A00 = C03U.A00(iArr, i, 0);
            if (A00 >= 0) {
                Object[] objArr = this.A02;
                if (objArr[A00 << 1] != null) {
                    int i2 = A00 + 1;
                    while (i2 < i && iArr[i2] == 0) {
                        if (objArr[i2 << 1] == null) {
                            return i2;
                        }
                        i2++;
                    }
                    do {
                        A00--;
                        if (A00 < 0 || iArr[A00] != 0) {
                            return i2 ^ (-1);
                        }
                    } while (objArr[A00 << 1] != null);
                    return A00;
                }
            }
            return A00;
        } catch (ArrayIndexOutOfBoundsException unused) {
            throw new ConcurrentModificationException();
        }
    }

    private final int A01(Object obj, int i) {
        int i2 = this.A00;
        if (i2 == 0) {
            return -1;
        }
        try {
            int A00 = C03U.A00(this.A01, i2, i);
            if (A00 < 0 || obj.equals(this.A02[A00 << 1])) {
                return A00;
            }
            int i3 = A00 + 1;
            while (i3 < i2 && this.A01[i3] == i) {
                if (obj.equals(this.A02[i3 << 1])) {
                    return i3;
                }
                i3++;
            }
            do {
                A00--;
                if (A00 < 0 || this.A01[A00] != i) {
                    return i3 ^ (-1);
                }
            } while (!obj.equals(this.A02[A00 << 1]));
            return A00;
        } catch (ArrayIndexOutOfBoundsException unused) {
            throw new ConcurrentModificationException();
        }
    }

    private void A02(int i) {
        if (i == 8) {
            synchronized (C03d.class) {
                Object[] objArr = A06;
                if (objArr != null) {
                    this.A02 = objArr;
                    A06 = (Object[]) objArr[0];
                    this.A01 = (int[]) objArr[1];
                    objArr[1] = null;
                    objArr[0] = null;
                    A04--;
                    return;
                }
            }
        } else if (i == 4) {
            synchronized (C03d.class) {
                Object[] objArr2 = A05;
                if (objArr2 != null) {
                    this.A02 = objArr2;
                    A05 = (Object[]) objArr2[0];
                    this.A01 = (int[]) objArr2[1];
                    objArr2[1] = null;
                    objArr2[0] = null;
                    A03--;
                    return;
                }
            }
        }
        this.A01 = new int[i];
        this.A02 = new Object[i << 1];
    }

    public static void A03(int[] iArr, Object[] objArr, int i) {
        int length = iArr.length;
        if (length == 8) {
            synchronized (C03d.class) {
                int i2 = A04;
                if (i2 < 10) {
                    objArr[0] = A06;
                    objArr[1] = iArr;
                    for (int i3 = (i << 1) - 1; i3 >= 2; i3--) {
                        objArr[i3] = null;
                    }
                    A06 = objArr;
                    A04 = i2 + 1;
                }
            }
            return;
        }
        if (length == 4) {
            synchronized (C03d.class) {
                int i4 = A03;
                if (i4 < 10) {
                    objArr[0] = A05;
                    objArr[1] = iArr;
                    for (int i5 = (i << 1) - 1; i5 >= 2; i5--) {
                        objArr[i5] = null;
                    }
                    A05 = objArr;
                    A03 = i4 + 1;
                }
            }
        }
    }

    public final int A04(Object obj) {
        int i = this.A00 << 1;
        Object[] objArr = this.A02;
        int i2 = 1;
        if (obj == null) {
            while (i2 < i) {
                if (objArr[i2] == null) {
                    return i2 >> 1;
                }
                i2 += 2;
            }
            return -1;
        }
        while (i2 < i) {
            if (obj.equals(objArr[i2])) {
                return i2 >> 1;
            }
            i2 += 2;
        }
        return -1;
    }

    public final int A05(@Nullable Object obj) {
        return obj == null ? A00() : A01(obj, obj.hashCode());
    }

    public V A06(int i) {
        Object[] objArr = this.A02;
        int i2 = i << 1;
        V v = (V) objArr[i2 + 1];
        int i3 = this.A00;
        int i4 = 0;
        if (i3 <= 1) {
            A03(this.A01, objArr, i3);
            this.A01 = C03U.A00;
            this.A02 = C03U.A01;
        } else {
            int i5 = i3 - 1;
            int[] iArr = this.A01;
            int length = iArr.length;
            if (length <= 8 || i3 >= length / 3) {
                if (i < i5) {
                    int i6 = i + 1;
                    int i7 = i5 - i;
                    System.arraycopy(iArr, i6, iArr, i, i7);
                    Object[] objArr2 = this.A02;
                    System.arraycopy(objArr2, i6 << 1, objArr2, i2, i7 << 1);
                }
                Object[] objArr3 = this.A02;
                int i8 = i5 << 1;
                objArr3[i8] = null;
                objArr3[i8 + 1] = null;
            } else {
                A02(i3 > 8 ? i3 + (i3 >> 1) : 8);
                if (i3 != this.A00) {
                    throw new ConcurrentModificationException();
                }
                if (i > 0) {
                    System.arraycopy(iArr, 0, this.A01, 0, i);
                    System.arraycopy(objArr, 0, this.A02, 0, i2);
                }
                if (i < i5) {
                    int i9 = i + 1;
                    int i10 = i5 - i;
                    System.arraycopy(iArr, i9, this.A01, i, i10);
                    System.arraycopy(objArr, i9 << 1, this.A02, i2, i10 << 1);
                }
            }
            i4 = i5;
        }
        if (i3 != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A00 = i4;
        return v;
    }

    public V A07(int i, V v) {
        int i2 = (i << 1) + 1;
        Object[] objArr = this.A02;
        V v2 = (V) objArr[i2];
        objArr[i2] = v;
        return v2;
    }

    public final void A08(int i) {
        int i2 = this.A00;
        int[] iArr = this.A01;
        if (iArr.length < i) {
            Object[] objArr = this.A02;
            A02(i);
            if (this.A00 > 0) {
                System.arraycopy(iArr, 0, this.A01, 0, i2);
                System.arraycopy(objArr, 0, this.A02, 0, i2 << 1);
            }
            A03(iArr, objArr, i2);
        }
        if (this.A00 != i2) {
            throw new ConcurrentModificationException();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void A09(@NonNull C03d<? extends K, ? extends V> c03d) {
        int i = c03d.A00;
        A08(this.A00 + i);
        if (this.A00 == 0) {
            if (i > 0) {
                System.arraycopy(c03d.A01, 0, this.A01, 0, i);
                System.arraycopy(c03d.A02, 0, this.A02, 0, i << 1);
                this.A00 = i;
                return;
            }
            return;
        }
        for (int i2 = 0; i2 < i; i2++) {
            Object[] objArr = c03d.A02;
            int i3 = i2 << 1;
            put(objArr[i3], objArr[i3 + 1]);
        }
    }

    public void clear() {
        int i = this.A00;
        if (i > 0) {
            int[] iArr = this.A01;
            Object[] objArr = this.A02;
            this.A01 = C03U.A00;
            this.A02 = C03U.A01;
            this.A00 = 0;
            A03(iArr, objArr, i);
        }
        if (this.A00 > 0) {
            throw new ConcurrentModificationException();
        }
    }

    public int hashCode() {
        int[] iArr = this.A01;
        Object[] objArr = this.A02;
        int i = this.A00;
        int i2 = 1;
        int i3 = 0;
        int i4 = 0;
        while (i3 < i) {
            Object obj = objArr[i2];
            i4 += AnonymousClass001.A03(obj) ^ iArr[i3];
            i3++;
            i2 += 2;
        }
        return i4;
    }

    public final boolean isEmpty() {
        return this.A00 <= 0;
    }

    @Nullable
    public V put(K k, V v) {
        int hashCode;
        int A01;
        int i = this.A00;
        if (k == null) {
            A01 = A00();
            hashCode = 0;
        } else {
            hashCode = k.hashCode();
            A01 = A01(k, hashCode);
        }
        if (A01 >= 0) {
            int i2 = (A01 << 1) + 1;
            Object[] objArr = this.A02;
            V v2 = (V) objArr[i2];
            objArr[i2] = v;
            return v2;
        }
        int i3 = A01 ^ (-1);
        int[] iArr = this.A01;
        if (i >= iArr.length) {
            int i4 = 4;
            if (i >= 8) {
                i4 = (i >> 1) + i;
            } else if (i >= 4) {
                i4 = 8;
            }
            Object[] objArr2 = this.A02;
            A02(i4);
            if (i != this.A00) {
                throw new ConcurrentModificationException();
            }
            int[] iArr2 = this.A01;
            if (iArr2.length > 0) {
                System.arraycopy(iArr, 0, iArr2, 0, iArr.length);
                System.arraycopy(objArr2, 0, this.A02, 0, objArr2.length);
            }
            A03(iArr, objArr2, i);
        }
        if (i3 < i) {
            int[] iArr3 = this.A01;
            int i5 = i3 + 1;
            System.arraycopy(iArr3, i3, iArr3, i5, i - i3);
            Object[] objArr3 = this.A02;
            System.arraycopy(objArr3, i3 << 1, objArr3, i5 << 1, (this.A00 - i3) << 1);
        }
        int i6 = this.A00;
        if (i == i6) {
            int[] iArr4 = this.A01;
            if (i3 < iArr4.length) {
                iArr4[i3] = hashCode;
                Object[] objArr4 = this.A02;
                int i7 = i3 << 1;
                objArr4[i7] = k;
                objArr4[i7 + 1] = v;
                this.A00 = i6 + 1;
                return null;
            }
        }
        throw new ConcurrentModificationException();
    }

    public C03d(int i) {
        if (i == 0) {
            this.A01 = C03U.A00;
            this.A02 = C03U.A01;
        } else {
            A02(i);
        }
        this.A00 = 0;
    }

    public final boolean containsKey(@Nullable Object obj) {
        return AnonymousClass001.A1Q(A05(obj));
    }

    public final boolean containsValue(Object obj) {
        return AnonymousClass001.A1Q(A04(obj));
    }

    public final V getOrDefault(Object obj, V v) {
        int A052 = A05(obj);
        return A052 >= 0 ? (V) this.A02[(A052 << 1) + 1] : v;
    }

    @Nullable
    public final V putIfAbsent(K k, V v) {
        V v2 = get(k);
        return v2 == null ? put(k, v) : v2;
    }

    @Nullable
    public final V remove(Object obj) {
        int A052 = A05(obj);
        if (A052 >= 0) {
            return A06(A052);
        }
        return null;
    }

    @Nullable
    public final V replace(K k, V v) {
        int A052 = A05(k);
        if (A052 >= 0) {
            return A07(A052, v);
        }
        return null;
    }

    public final int size() {
        return this.A00;
    }

    public final String toString() {
        if (isEmpty()) {
            return "{}";
        }
        StringBuilder A062 = AnonymousClass002.A06(this.A00 * 28);
        A062.append('{');
        for (int i = 0; i < this.A00; i++) {
            if (i > 0) {
                A062.append(", ");
            }
            Object obj = this.A02[i << 1];
            if (obj != this) {
                A062.append(obj);
            } else {
                A062.append("(this Map)");
            }
            A062.append('=');
            Object obj2 = this.A02[(i << 1) + 1];
            if (obj2 != this) {
                A062.append(obj2);
            } else {
                A062.append("(this Map)");
            }
        }
        return AnonymousClass001.A0c(A062);
    }

    public C03d() {
        this.A01 = C03U.A00;
        this.A02 = C03U.A01;
        this.A00 = 0;
    }

    public final boolean remove(Object obj, Object obj2) {
        int A052 = A05(obj);
        if (A052 >= 0) {
            Object obj3 = this.A02[(A052 << 1) + 1];
            if (obj2 == obj3 || (obj2 != null && obj2.equals(obj3))) {
                A06(A052);
                return true;
            }
            return false;
        }
        return false;
    }

    public final boolean replace(K k, V v, V v2) {
        int A052 = A05(k);
        if (A052 >= 0) {
            Object obj = this.A02[(A052 << 1) + 1];
            if (obj == v || (v != null && v.equals(obj))) {
                A07(A052, v2);
                return true;
            }
            return false;
        }
        return false;
    }
}
