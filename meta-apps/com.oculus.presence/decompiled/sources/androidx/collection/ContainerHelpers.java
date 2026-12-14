package androidx.collection;

/* loaded from: classes.dex */
public class ContainerHelpers {
    public static final int[] EMPTY_INTS = new int[0];
    public static final long[] EMPTY_LONGS = new long[0];
    public static final Object[] EMPTY_OBJECTS = new Object[0];

    public static int idealByteArraySize(int i) {
        int i2 = 4;
        do {
            int i3 = (1 << i2) - 12;
            if (i <= i3) {
                return i3;
            }
            i2++;
        } while (i2 < 32);
        return i;
    }

    public static int binarySearch(long[] jArr, int i, long j) {
        int i2;
        int i3 = i - 1;
        int i4 = 0;
        while (true) {
            i2 = i4 ^ (-1);
            if (i4 > i3) {
                break;
            }
            i2 = (i4 + i3) >>> 1;
            long j2 = jArr[i2];
            if (j2 >= j) {
                if (j2 <= j) {
                    break;
                }
                i3 = i2 - 1;
            } else {
                i4 = i2 + 1;
            }
        }
        return i2;
    }

    public static boolean equal(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public static int idealIntArraySize(int i) {
        return idealByteArraySize(i << 2) >> 2;
    }

    public static int idealLongArraySize(int i) {
        return idealByteArraySize(i << 3) >> 3;
    }

    public static int binarySearch(int[] iArr, int i, int i2) {
        int i3;
        int i4 = i - 1;
        int i5 = 0;
        while (true) {
            i3 = i5 ^ (-1);
            if (i5 <= i4) {
                i3 = (i5 + i4) >>> 1;
                int i6 = iArr[i3];
                if (i6 < i2) {
                    i5 = i3 + 1;
                } else {
                    if (i6 <= i2) {
                        break;
                    }
                    i4 = i3 - 1;
                }
            } else {
                break;
            }
        }
        return i3;
    }
}
