package X;

import java.util.Arrays;
import java.util.ConcurrentModificationException;
import java.util.Map;

/* renamed from: X.1P3, reason: invalid class name */
/* loaded from: classes.dex */
public class C1P3<K, V> {
    public int A00;
    public int[] A01;
    public Object[] A02;

    public C1P3(int i) {
        this.A01 = i == 0 ? C1JN.A00 : new int[i];
        this.A02 = i == 0 ? C1JN.A01 : new Object[i << 1];
    }

    private final int A00() {
        int i = this.A00;
        if (i == 0) {
            return -1;
        }
        int iA00 = C1JN.A00(this.A01, i, 0);
        if (iA00 >= 0) {
            Object[] objArr = this.A02;
            if (objArr[iA00 << 1] != null) {
                int i2 = iA00 + 1;
                while (i2 < i && this.A01[i2] == 0) {
                    if (objArr[i2 << 1] == null) {
                        return i2;
                    }
                    i2++;
                }
                do {
                    iA00--;
                    if (iA00 < 0 || this.A01[iA00] != 0) {
                        return i2 ^ (-1);
                    }
                } while (objArr[iA00 << 1] != null);
                return iA00;
            }
        }
        return iA00;
    }

    public static final int A01(C1P3 c1p3, Object obj, int i) {
        int i2 = c1p3.A00;
        if (i2 == 0) {
            return -1;
        }
        int iA00 = C1JN.A00(c1p3.A01, i2, i);
        if (iA00 < 0 || obj.equals(c1p3.A02[iA00 << 1])) {
            return iA00;
        }
        int i3 = iA00 + 1;
        while (i3 < i2 && c1p3.A01[i3] == i) {
            if (obj.equals(c1p3.A02[i3 << 1])) {
                return i3;
            }
            i3++;
        }
        do {
            iA00--;
            if (iA00 < 0 || c1p3.A01[iA00] != i) {
                return i3 ^ (-1);
            }
        } while (!obj.equals(c1p3.A02[iA00 << 1]));
        return iA00;
    }

    public final int A02(V v) {
        int i = this.A00 * 2;
        Object[] objArr = this.A02;
        int i2 = 1;
        if (v == null) {
            while (i2 < i) {
                if (objArr[i2] == null) {
                    return i2 >> 1;
                }
                i2 += 2;
            }
            return -1;
        }
        while (i2 < i) {
            if (v.equals(objArr[i2])) {
                return i2 >> 1;
            }
            i2 += 2;
        }
        return -1;
    }

    public final int A03(K k) {
        return k == null ? A00() : A01(this, k, k.hashCode());
    }

    public final K A04(int i) {
        if (i < 0 || i >= this.A00) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("Expected index to be within 0..size()-1, but was ", i));
        }
        return (K) this.A02[i << 1];
    }

    public final V A05(int i) {
        int i2;
        if (i < 0 || i >= (i2 = this.A00)) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("Expected index to be within 0..size()-1, but was ", i));
        }
        Object[] objArr = this.A02;
        int i3 = i << 1;
        V v = (V) objArr[i3 + 1];
        if (i2 <= 1) {
            clear();
            return v;
        }
        int i4 = i2 - 1;
        int[] iArr = this.A01;
        int length = iArr.length;
        if (length <= 8 || i2 >= length / 3) {
            if (i < i4) {
                int i5 = i + 1;
                System.arraycopy(iArr, i5, iArr, i, i2 - i5);
                Object[] objArr2 = this.A02;
                AbstractC15030ls.A06(objArr2, objArr2, i3, i5 << 1, i2 << 1);
            }
            Object[] objArr3 = this.A02;
            int i6 = i4 << 1;
            objArr3[i6] = null;
            objArr3[i6 + 1] = null;
        } else {
            int i7 = i2 > 8 ? i2 + (i2 >> 1) : 8;
            int[] iArrCopyOf = Arrays.copyOf(iArr, i7);
            C12060fs.A0L(iArrCopyOf);
            this.A01 = iArrCopyOf;
            Object[] objArrCopyOf = Arrays.copyOf(this.A02, i7 << 1);
            C12060fs.A0L(objArrCopyOf);
            this.A02 = objArrCopyOf;
            if (i2 != this.A00) {
                throw new ConcurrentModificationException();
            }
            if (i > 0) {
                System.arraycopy(iArr, 0, this.A01, 0, i);
                AbstractC15030ls.A06(objArr, this.A02, 0, 0, i3);
            }
            if (i < i4) {
                int i8 = i + 1;
                System.arraycopy(iArr, i8, this.A01, i, i2 - i8);
                AbstractC15030ls.A06(objArr, this.A02, i3, i8 << 1, i2 << 1);
            }
        }
        if (i2 != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A00 = i4;
        return v;
    }

    public final V A06(int i) {
        if (i < 0 || i >= this.A00) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("Expected index to be within 0..size()-1, but was ", i));
        }
        return (V) this.A02[(i << 1) + 1];
    }

    public final void clear() {
        if (this.A00 > 0) {
            this.A01 = C1JN.A00;
            this.A02 = C1JN.A01;
            this.A00 = 0;
        }
    }

    public final boolean containsKey(K k) {
        return AnonymousClass002.A1J(A03(k));
    }

    public final boolean containsValue(V v) {
        return AnonymousClass002.A1J(A02(v));
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1P3) {
                C1P3 c1p3 = (C1P3) obj;
                if (size() == c1p3.size()) {
                    int i = this.A00;
                    for (int i2 = 0; i2 < i; i2++) {
                        K kA04 = A04(i2);
                        V vA06 = A06(i2);
                        Object obj2 = c1p3.get(kA04);
                        if (vA06 == null) {
                            if (obj2 == null && c1p3.containsKey(kA04)) {
                            }
                            return false;
                        }
                        if (!vA06.equals(obj2)) {
                            return false;
                        }
                    }
                }
                return false;
            }
            if (obj instanceof Map) {
                Map map = (Map) obj;
                if (size() == map.size()) {
                    int i3 = this.A00;
                    for (int i4 = 0; i4 < i3; i4++) {
                        K kA042 = A04(i4);
                        V vA062 = A06(i4);
                        Object obj3 = map.get(kA042);
                        if (vA062 == null) {
                            if (obj3 == null && map.containsKey(kA042)) {
                            }
                            return false;
                        }
                        if (!vA062.equals(obj3)) {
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

    public final V get(K k) {
        int iA03 = A03(k);
        if (iA03 >= 0) {
            return (V) this.A02[(iA03 << 1) + 1];
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final V getOrDefault(Object obj, V v) {
        int iA03 = A03(obj);
        return iA03 >= 0 ? (V) this.A02[(iA03 << 1) + 1] : v;
    }

    public final int hashCode() {
        int[] iArr = this.A01;
        Object[] objArr = this.A02;
        int i = this.A00;
        int i2 = 1;
        int i3 = 0;
        int iHashCode = 0;
        while (i3 < i) {
            Object obj = objArr[i2];
            iHashCode += (obj != null ? obj.hashCode() : 0) ^ iArr[i3];
            i3++;
            i2 += 2;
        }
        return iHashCode;
    }

    public final boolean isEmpty() {
        return AnonymousClass002.A1K(this.A00);
    }

    public final V put(K k, V v) {
        int iHashCode;
        int iA00;
        int i = this.A00;
        if (k != null) {
            iHashCode = k.hashCode();
            iA00 = A01(this, k, iHashCode);
        } else {
            iHashCode = 0;
            iA00 = A00();
        }
        if (iA00 >= 0) {
            int i2 = (iA00 << 1) + 1;
            Object[] objArr = this.A02;
            V v2 = (V) objArr[i2];
            objArr[i2] = v;
            return v2;
        }
        int i3 = iA00 ^ (-1);
        int[] iArr = this.A01;
        if (i >= iArr.length) {
            int i4 = 8;
            if (i >= 8) {
                i4 = (i >> 1) + i;
            } else if (i < 4) {
                i4 = 4;
            }
            int[] iArrCopyOf = Arrays.copyOf(iArr, i4);
            C12060fs.A0L(iArrCopyOf);
            this.A01 = iArrCopyOf;
            Object[] objArrCopyOf = Arrays.copyOf(this.A02, i4 << 1);
            C12060fs.A0L(objArrCopyOf);
            this.A02 = objArrCopyOf;
            if (i != this.A00) {
                throw new ConcurrentModificationException();
            }
        }
        if (i3 < i) {
            int[] iArr2 = this.A01;
            int i5 = i3 + 1;
            System.arraycopy(iArr2, i3, iArr2, i5, i - i3);
            Object[] objArr2 = this.A02;
            AbstractC15030ls.A06(objArr2, objArr2, i5 << 1, i3 << 1, this.A00 << 1);
        }
        int i6 = this.A00;
        if (i == i6) {
            int[] iArr3 = this.A01;
            if (i3 < iArr3.length) {
                iArr3[i3] = iHashCode;
                Object[] objArr3 = this.A02;
                int i7 = i3 << 1;
                objArr3[i7] = k;
                objArr3[i7 + 1] = v;
                this.A00 = i6 + 1;
                return null;
            }
        }
        throw new ConcurrentModificationException();
    }

    public final V putIfAbsent(K k, V v) {
        V v2 = get(k);
        return v2 == null ? put(k, v) : v2;
    }

    public final boolean remove(K k, V v) {
        int iA03 = A03(k);
        if (iA03 < 0 || !C12060fs.areEqual(v, A06(iA03))) {
            return false;
        }
        A05(iA03);
        return true;
    }

    public final V replace(K k, V v) {
        int iA03 = A03(k);
        if (iA03 < 0) {
            return null;
        }
        if (iA03 >= this.A00) {
            throw AbstractC10410d4.A00("Expected index to be within 0..size()-1, but was ", iA03);
        }
        int i = (iA03 << 1) + 1;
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
        int i = this.A00;
        StringBuilder sbA0m = AnonymousClass000.A0m(i * 28);
        sbA0m.append('{');
        for (int i2 = 0; i2 < i; i2++) {
            if (i2 > 0) {
                AnonymousClass000.A1Q(sbA0m);
            }
            K kA04 = A04(i2);
            if (kA04 != sbA0m) {
                sbA0m.append(kA04);
            } else {
                sbA0m.append("(this Map)");
            }
            sbA0m.append('=');
            V vA06 = A06(i2);
            if (vA06 != sbA0m) {
                sbA0m.append(vA06);
            } else {
                sbA0m.append("(this Map)");
            }
        }
        return AnonymousClass002.A0q(sbA0m);
    }

    public C1P3() {
        this(0);
    }

    public final V remove(K k) {
        int iA03 = A03(k);
        if (iA03 >= 0) {
            return A05(iA03);
        }
        return null;
    }

    public final boolean replace(K k, V v, V v2) {
        int iA03 = A03(k);
        if (iA03 >= 0 && C12060fs.areEqual(v, A06(iA03))) {
            if (iA03 < this.A00) {
                this.A02[(iA03 << 1) + 1] = v2;
                return true;
            }
            throw AbstractC10410d4.A00("Expected index to be within 0..size()-1, but was ", iA03);
        }
        return false;
    }
}
