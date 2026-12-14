package kotlin;

import X.AnonymousClass000;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.CharsKt__CharJVMKt;

/* loaded from: classes.dex */
public final class UnsignedKt {
    /* renamed from: uintDivide-J1ME1BU, reason: not valid java name */
    public static final int m408uintDivideJ1ME1BU(int i, int i2) {
        return (int) ((i & 4294967295L) / (i2 & 4294967295L));
    }

    /* renamed from: uintRemainder-J1ME1BU, reason: not valid java name */
    public static final int m409uintRemainderJ1ME1BU(int i, int i2) {
        return (int) ((i & 4294967295L) % (i2 & 4294967295L));
    }

    public static final int uintCompare(int i, int i2) {
        return Intrinsics.compare(i ^ Integer.MIN_VALUE, i2 ^ Integer.MIN_VALUE);
    }

    public static final int ulongCompare(long j, long j2) {
        return Intrinsics.compare(j ^ Long.MIN_VALUE, j2 ^ Long.MIN_VALUE);
    }

    /* renamed from: ulongDivide-eb3DHEI, reason: not valid java name */
    public static final long m410ulongDivideeb3DHEI(long j, long j2) {
        if (j2 < 0) {
            return ulongCompare(j, j2) < 0 ? 0L : 1L;
        }
        if (j >= 0) {
            return j / j2;
        }
        long j3 = ((j >>> 1) / j2) << 1;
        return j3 + (ulongCompare(j - (j3 * j2), j2) < 0 ? 0 : 1);
    }

    /* renamed from: ulongRemainder-eb3DHEI, reason: not valid java name */
    public static final long m411ulongRemaindereb3DHEI(long j, long j2) {
        if (j2 < 0) {
            if (ulongCompare(j, j2) < 0) {
                return j;
            }
        } else {
            if (j >= 0) {
                return j % j2;
            }
            j -= (((j >>> 1) / j2) << 1) * j2;
            if (ulongCompare(j, j2) < 0) {
                j2 = 0;
            }
        }
        return j - j2;
    }

    public static final double ulongToDouble(long j) {
        return ((j >>> 11) * 2048) + (j & 2047);
    }

    public static final String ulongToString(long j, int i) {
        if (j >= 0) {
            CharsKt__CharJVMKt.checkRadix(i);
            String l = Long.toString(j, i);
            Intrinsics.A01(l);
            return l;
        }
        long j2 = i;
        long j3 = ((j >>> 1) / j2) << 1;
        long j4 = j - (j3 * j2);
        if (j4 >= j2) {
            j4 -= j2;
            j3++;
        }
        CharsKt__CharJVMKt.checkRadix(i);
        String l2 = Long.toString(j3, i);
        Intrinsics.A01(l2);
        CharsKt__CharJVMKt.checkRadix(i);
        String l3 = Long.toString(j4, i);
        Intrinsics.A01(l3);
        return AnonymousClass000.A0k(l3, AnonymousClass000.A0n(l2));
    }

    public static final int doubleToUInt(double d) {
        if (Double.isNaN(d) || d <= uintToDouble(0)) {
            return 0;
        }
        if (d < uintToDouble(-1)) {
            return d <= 2.147483647E9d ? (int) d : ((int) (d - IntCompanionObject.MAX_VALUE)) + IntCompanionObject.MAX_VALUE;
        }
        return -1;
    }

    public static final long doubleToULong(double d) {
        if (Double.isNaN(d) || d <= ulongToDouble(0L)) {
            return 0L;
        }
        if (d < ulongToDouble(-1L)) {
            return d < 9.223372036854776E18d ? (long) d : ((long) (d - 9.223372036854776E18d)) - Long.MIN_VALUE;
        }
        return -1L;
    }

    public static final double uintToDouble(int i) {
        return (Integer.MAX_VALUE & i) + (((i >>> 31) << 30) * 2);
    }

    public static final String ulongToString(long j) {
        return ulongToString(j, 10);
    }
}
