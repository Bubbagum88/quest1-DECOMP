package kotlin;

import androidx.annotation.Nullable;
import java.util.ConcurrentModificationException;
import java.util.Map;

/* renamed from: X.03K, reason: invalid class name */
/* loaded from: classes.dex */
public class C03K<K, V> {
    public static int A03;
    public static int A04;

    @Nullable
    public static Object[] A05;

    @Nullable
    public static Object[] A06;
    public int A00;
    public int[] A01;
    public Object[] A02;

    public C03K(int i) {
        A03(this, 1);
        this.A00 = 0;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C03K) {
                C03K c03k = (C03K) obj;
                if (size() == c03k.size()) {
                    for (int i = 0; i < this.A00; i++) {
                        Object[] objArr = this.A02;
                        Object obj2 = objArr[i << 1];
                        Object obj3 = objArr[(i << 1) + 1];
                        Object obj4 = c03k.get(obj2);
                        if (obj3 == null) {
                            if (obj4 == null && c03k.containsKey(obj2)) {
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
        int i;
        int i2 = this.A00;
        if (i2 == 0) {
            return -1;
        }
        int[] iArr = this.A01;
        int i3 = i2 - 1;
        int i4 = 0;
        while (true) {
            i = i4 ^ (-1);
            if (i4 > i3) {
                break;
            }
            try {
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
            } catch (ArrayIndexOutOfBoundsException unused) {
                throw new ConcurrentModificationException();
            }
        }
        if (i >= 0) {
            Object[] objArr = this.A02;
            if (objArr[i << 1] != null) {
                int i6 = i + 1;
                while (i6 < i2 && iArr[i6] == 0) {
                    if (objArr[i6 << 1] == null) {
                        return i6;
                    }
                    i6++;
                }
                do {
                    i--;
                    if (i < 0 || iArr[i] != 0) {
                        return i6 ^ (-1);
                    }
                } while (objArr[i << 1] != null);
                return i;
            }
        }
        return i;
    }

    private final int A01(Object obj, int i) {
        int i2;
        int i3 = this.A00;
        if (i3 == 0) {
            return -1;
        }
        int[] iArr = this.A01;
        int i4 = i3 - 1;
        int i5 = 0;
        while (true) {
            i2 = i5 ^ (-1);
            if (i5 > i4) {
                break;
            }
            try {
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
            } catch (ArrayIndexOutOfBoundsException unused) {
                throw new ConcurrentModificationException();
            }
        }
        if (i2 < 0 || obj.equals(this.A02[i2 << 1])) {
            return i2;
        }
        int i7 = i2 + 1;
        while (i7 < i3 && this.A01[i7] == i) {
            if (obj.equals(this.A02[i7 << 1])) {
                return i7;
            }
            i7++;
        }
        do {
            i2--;
            if (i2 < 0 || this.A01[i2] != i) {
                return i7 ^ (-1);
            }
        } while (!obj.equals(this.A02[i2 << 1]));
        return i2;
    }

    public static Object A02(C03K c03k, int i) {
        return c03k.A02[(i << 1) + 1];
    }

    public static void A03(C03K c03k, int i) {
        if (i == 8) {
            synchronized (C03K.class) {
                Object[] objArr = A06;
                if (objArr != null) {
                    c03k.A02 = objArr;
                    A06 = (Object[]) objArr[0];
                    c03k.A01 = (int[]) objArr[1];
                    objArr[1] = null;
                    objArr[0] = null;
                    A04--;
                    return;
                }
            }
        } else if (i == 4) {
            synchronized (C03K.class) {
                Object[] objArr2 = A05;
                if (objArr2 != null) {
                    c03k.A02 = objArr2;
                    A05 = (Object[]) objArr2[0];
                    c03k.A01 = (int[]) objArr2[1];
                    objArr2[1] = null;
                    objArr2[0] = null;
                    A03--;
                    return;
                }
            }
        }
        c03k.A01 = new int[i];
        c03k.A02 = new Object[i << 1];
    }

    public static void A04(int[] iArr, Object[] objArr, int i) {
        int length = iArr.length;
        if (length == 8) {
            synchronized (C03K.class) {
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
            synchronized (C03K.class) {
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

    public final int A05(Object obj) {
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

    public final int A06(@Nullable Object obj) {
        return obj == null ? A00() : A01(obj, obj.hashCode());
    }

    public final V A07(int i) {
        Object[] objArr = this.A02;
        int i2 = i << 1;
        V v = (V) objArr[i2 + 1];
        int i3 = this.A00;
        if (i3 <= 1) {
            clear();
            return v;
        }
        int i4 = i3 - 1;
        int[] iArr = this.A01;
        int length = iArr.length;
        if (length <= 8 || i3 >= length / 3) {
            if (i < i4) {
                int i5 = i + 1;
                int i6 = i4 - i;
                System.arraycopy(iArr, i5, iArr, i, i6);
                Object[] objArr2 = this.A02;
                System.arraycopy(objArr2, i5 << 1, objArr2, i2, i6 << 1);
            }
            Object[] objArr3 = this.A02;
            int i7 = i4 << 1;
            objArr3[i7] = null;
            objArr3[i7 + 1] = null;
        } else {
            A03(this, i3 > 8 ? i3 + (i3 >> 1) : 8);
            if (i3 != this.A00) {
                throw new ConcurrentModificationException();
            }
            if (i > 0) {
                System.arraycopy(iArr, 0, this.A01, 0, i);
                System.arraycopy(objArr, 0, this.A02, 0, i2);
            }
            if (i < i4) {
                int i8 = i + 1;
                int i9 = i4 - i;
                System.arraycopy(iArr, i8, this.A01, i, i9);
                System.arraycopy(objArr, i8 << 1, this.A02, i2, i9 << 1);
            }
        }
        if (i3 != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A00 = i4;
        return v;
    }

    public final void clear() {
        int i = this.A00;
        if (i > 0) {
            int[] iArr = this.A01;
            Object[] objArr = this.A02;
            this.A01 = C03G.A00;
            this.A02 = C03G.A01;
            this.A00 = 0;
            A04(iArr, objArr, i);
        }
        if (this.A00 > 0) {
            throw new ConcurrentModificationException();
        }
    }

    public final int hashCode() {
        int[] iArr = this.A01;
        Object[] objArr = this.A02;
        int i = this.A00;
        int i2 = 0;
        int iA02 = 0;
        int i3 = 1;
        while (i2 < i) {
            Object obj = objArr[i3];
            iA02 += AnonymousClass000.A02(obj) ^ iArr[i2];
            i2++;
            i3 += 2;
        }
        return iA02;
    }

    public final boolean isEmpty() {
        return this.A00 <= 0;
    }

    @Nullable
    public final V put(K k, V v) {
        int iHashCode;
        int iA01;
        int i = this.A00;
        if (k == null) {
            iA01 = A00();
            iHashCode = 0;
        } else {
            iHashCode = k.hashCode();
            iA01 = A01(k, iHashCode);
        }
        if (iA01 >= 0) {
            int i2 = (iA01 << 1) + 1;
            Object[] objArr = this.A02;
            V v2 = (V) objArr[i2];
            objArr[i2] = v;
            return v2;
        }
        int i3 = iA01 ^ (-1);
        int[] iArr = this.A01;
        if (i >= iArr.length) {
            int i4 = 4;
            if (i >= 8) {
                i4 = (i >> 1) + i;
            } else if (i >= 4) {
                i4 = 8;
            }
            Object[] objArr2 = this.A02;
            A03(this, i4);
            if (i != this.A00) {
                throw new ConcurrentModificationException();
            }
            int[] iArr2 = this.A01;
            if (iArr2.length > 0) {
                System.arraycopy(iArr, 0, iArr2, 0, iArr.length);
                System.arraycopy(objArr2, 0, this.A02, 0, objArr2.length);
            }
            A04(iArr, objArr2, i);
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
                iArr4[i3] = iHashCode;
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

    public final boolean containsKey(@Nullable Object obj) {
        return AnonymousClass000.A1C(A06(obj));
    }

    public final boolean containsValue(Object obj) {
        return AnonymousClass000.A1C(A05(obj));
    }

    public final V getOrDefault(Object obj, V v) {
        int iA06 = A06(obj);
        return iA06 >= 0 ? (V) A02(this, iA06) : v;
    }

    @Nullable
    public final V putIfAbsent(K k, V v) {
        V v2 = get(k);
        return v2 == null ? put(k, v) : v2;
    }

    @Nullable
    public final V remove(Object obj) {
        int iA06 = A06(obj);
        if (iA06 >= 0) {
            return A07(iA06);
        }
        return null;
    }

    @Nullable
    public final V replace(K k, V v) {
        int iA06 = A06(k);
        if (iA06 < 0) {
            return null;
        }
        int i = (iA06 << 1) + 1;
        Object[] objArr = this.A02;
        V v2 = (V) objArr[i];
        objArr[i] = v;
        return v2;
    }

    public final int size() {
        return this.A00;
    }

    public final String toString() {
        if (isEmpty()) {
            return "{}";
        }
        StringBuilder sbA0V = AnonymousClass000.A0V(this.A00 * 28);
        sbA0V.append('{');
        for (int i = 0; i < this.A00; i++) {
            if (i > 0) {
                sbA0V.append(", ");
            }
            Object obj = this.A02[i << 1];
            if (obj != this) {
                sbA0V.append(obj);
            } else {
                sbA0V.append("(this Map)");
            }
            sbA0V.append('=');
            Object objA02 = A02(this, i);
            if (objA02 != this) {
                sbA0V.append(objA02);
            } else {
                sbA0V.append("(this Map)");
            }
        }
        return AnonymousClass000.A0S(sbA0V, '}');
    }

    public C03K() {
        this.A01 = C03G.A00;
        this.A02 = C03G.A01;
        this.A00 = 0;
    }

    public final boolean remove(Object obj, Object obj2) {
        int iA06 = A06(obj);
        if (iA06 >= 0) {
            Object objA02 = A02(this, iA06);
            if (obj2 == objA02 || (obj2 != null && obj2.equals(objA02))) {
                A07(iA06);
                return true;
            }
            return false;
        }
        return false;
    }

    public final boolean replace(K k, V v, V v2) {
        int iA06 = A06(k);
        if (iA06 >= 0) {
            int i = (iA06 << 1) + 1;
            Object obj = this.A02[i];
            if (obj == v || (v != null && v.equals(obj))) {
                this.A02[i] = v2;
                return true;
            }
            return false;
        }
        return false;
    }
}
