package X;

import com.google.common.base.Preconditions;
import java.util.Collection;

/* renamed from: X.0bk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC09770bk {
    public static int A00(long value) {
        int i = (int) value;
        Preconditions.checkArgument(((long) i) == value, "Out of range: %s", value);
        return i;
    }

    public static int A01(long value) {
        if (value > 2147483647L) {
            return Integer.MAX_VALUE;
        }
        return value < -2147483648L ? AbstractC48602Uo.MUTABLE_FLAG_MASK : (int) value;
    }

    public static Integer A02(String string) {
        Long lValueOf;
        byte b;
        string.getClass();
        if (string.isEmpty()) {
            return null;
        }
        int i = string.charAt(0) == '-' ? 1 : 0;
        int length = string.length();
        if (i == length) {
            return null;
        }
        int i2 = i + 1;
        char cCharAt = string.charAt(i);
        byte[] bArr = AbstractC09780bm.A00;
        if (cCharAt >= 128) {
            return null;
        }
        byte[] bArr2 = AbstractC09780bm.A00;
        byte b2 = bArr[cCharAt];
        if (b2 < 0 || b2 >= 10) {
            return null;
        }
        long j = -b2;
        while (i2 < length) {
            int i3 = i2 + 1;
            char cCharAt2 = string.charAt(i2);
            if (cCharAt2 >= 128 || (b = bArr2[cCharAt2]) < 0 || b >= 10 || j < -922337203685477580L) {
                return null;
            }
            long j2 = j * 10;
            long j3 = b;
            if (j2 < j3 - Long.MIN_VALUE) {
                return null;
            }
            j = j2 - j3;
            i2 = i3;
        }
        if (i != 0) {
            lValueOf = Long.valueOf(j);
        } else {
            if (j == Long.MIN_VALUE) {
                return null;
            }
            lValueOf = Long.valueOf(-j);
        }
        long jLongValue = lValueOf.longValue();
        int iIntValue = lValueOf.intValue();
        if (jLongValue == iIntValue) {
            return Integer.valueOf(iIntValue);
        }
        return null;
    }

    public static int[] A03(Collection<? extends Number> collection) {
        Object[] array = collection.toArray();
        int length = array.length;
        int[] iArr = new int[length];
        for (int i = 0; i < length; i++) {
            Object obj = array[i];
            obj.getClass();
            iArr[i] = AnonymousClass001.A0B(obj);
        }
        return iArr;
    }
}
