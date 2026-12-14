package androidx.compose.runtime.internal;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public final class ThreadMap {
    public final long[] keys;
    public final int size;
    public final Object[] values;

    private final int find(long j) {
        int i = this.size - 1;
        if (i == -1) {
            return -1;
        }
        int i2 = 0;
        if (i == 0) {
            long j2 = this.keys[0];
            if (j2 == j) {
                return 0;
            }
            return j2 > j ? -2 : -1;
        }
        while (i2 <= i) {
            int i3 = (i2 + i) >>> 1;
            long j3 = this.keys[i3] - j;
            if (j3 < 0) {
                i2 = i3 + 1;
            } else {
                if (j3 <= 0) {
                    return i3;
                }
                i = i3 - 1;
            }
        }
        return -(i2 + 1);
    }

    public final ThreadMap newWith(long j, Object obj) {
        int i = this.size;
        Object[] objArr = this.values;
        int i2 = 0;
        int i3 = 0;
        for (Object obj2 : objArr) {
            if (obj2 != null) {
                i3++;
            }
        }
        int i4 = i3 + 1;
        long[] jArr = new long[i4];
        Object[] objArr2 = new Object[i4];
        if (i4 > 1) {
            int i5 = 0;
            while (true) {
                if (i5 >= i) {
                    break;
                }
                long j2 = this.keys[i5];
                Object obj3 = objArr[i5];
                if (j2 > j) {
                    jArr[i2] = j;
                    objArr2[i2] = obj;
                    i2++;
                    break;
                }
                if (obj3 != null) {
                    jArr[i2] = j2;
                    objArr2[i2] = obj3;
                    i2++;
                }
                i5++;
                if (i2 >= i4) {
                    break;
                }
            }
            if (i5 == i) {
                int i6 = i4 - 1;
                jArr[i6] = j;
                objArr2[i6] = obj;
            } else {
                while (i2 < i4) {
                    long j3 = this.keys[i5];
                    Object obj4 = objArr[i5];
                    if (obj4 != null) {
                        jArr[i2] = j3;
                        objArr2[i2] = obj4;
                        i2++;
                    }
                    i5++;
                }
            }
        } else {
            jArr[0] = j;
            objArr2[0] = obj;
        }
        return new ThreadMap(i4, jArr, objArr2);
    }

    public ThreadMap(int i, long[] jArr, Object[] objArr) {
        AnonymousClass000.A1O(jArr, objArr);
        this.size = i;
        this.keys = jArr;
        this.values = objArr;
    }

    public final Object get(long j) {
        int find = find(j);
        if (find >= 0) {
            return this.values[find];
        }
        return null;
    }

    public final boolean trySet(long j, Object obj) {
        int find = find(j);
        if (find < 0) {
            return false;
        }
        this.values[find] = obj;
        return true;
    }
}
