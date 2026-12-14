package kotlin.comparisons;

import X.AnonymousClass002;
import kotlin.UnsignedKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class UComparisonsKt___UComparisonsKt {
    /* renamed from: maxOf-Md2H83M, reason: not valid java name */
    public static final int m1251maxOfMd2H83M(int i, int... iArr) {
        Intrinsics.A03(iArr, 1);
        for (int i2 : iArr) {
            if (UnsignedKt.uintCompare(i, i2) < 0) {
                i = i2;
            }
        }
        return i;
    }

    /* renamed from: maxOf-R03FKyM, reason: not valid java name */
    public static final long m1252maxOfR03FKyM(long j, long... jArr) {
        Intrinsics.A03(jArr, 1);
        for (long j2 : jArr) {
            if (UnsignedKt.ulongCompare(j, j2) < 0) {
                j = j2;
            }
        }
        return j;
    }

    /* renamed from: maxOf-Wr6uiD8, reason: not valid java name */
    public static final byte m1255maxOfWr6uiD8(byte b, byte... bArr) {
        Intrinsics.A03(bArr, 1);
        for (byte b2 : bArr) {
            if (AnonymousClass002.A07(b, b2) < 0) {
                b = b2;
            }
        }
        return b;
    }

    /* renamed from: maxOf-t1qELG4, reason: not valid java name */
    public static final short m1259maxOft1qELG4(short s, short... sArr) {
        Intrinsics.A03(sArr, 1);
        for (short s2 : sArr) {
            if (AnonymousClass002.A08(s, s2) < 0) {
                s = s2;
            }
        }
        return s;
    }

    /* renamed from: minOf-Md2H83M, reason: not valid java name */
    public static final int m1263minOfMd2H83M(int i, int... iArr) {
        Intrinsics.A03(iArr, 1);
        for (int i2 : iArr) {
            if (UnsignedKt.uintCompare(i, i2) > 0) {
                i = i2;
            }
        }
        return i;
    }

    /* renamed from: minOf-R03FKyM, reason: not valid java name */
    public static final long m1264minOfR03FKyM(long j, long... jArr) {
        Intrinsics.A03(jArr, 1);
        for (long j2 : jArr) {
            if (UnsignedKt.ulongCompare(j, j2) > 0) {
                j = j2;
            }
        }
        return j;
    }

    /* renamed from: minOf-Wr6uiD8, reason: not valid java name */
    public static final byte m1267minOfWr6uiD8(byte b, byte... bArr) {
        Intrinsics.A03(bArr, 1);
        for (byte b2 : bArr) {
            if (AnonymousClass002.A07(b, b2) > 0) {
                b = b2;
            }
        }
        return b;
    }

    /* renamed from: minOf-t1qELG4, reason: not valid java name */
    public static final short m1271minOft1qELG4(short s, short... sArr) {
        Intrinsics.A03(sArr, 1);
        for (short s2 : sArr) {
            if (AnonymousClass002.A08(s, s2) > 0) {
                s = s2;
            }
        }
        return s;
    }

    /* renamed from: maxOf-5PvTz6A, reason: not valid java name */
    public static final short m1248maxOf5PvTz6A(short s, short s2) {
        return AnonymousClass002.A08(s, s2) < 0 ? s2 : s;
    }

    /* renamed from: maxOf-J1ME1BU, reason: not valid java name */
    public static final int m1249maxOfJ1ME1BU(int i, int i2) {
        return UnsignedKt.uintCompare(i, i2) < 0 ? i2 : i;
    }

    /* renamed from: maxOf-Kr8caGY, reason: not valid java name */
    public static final byte m1250maxOfKr8caGY(byte b, byte b2) {
        return AnonymousClass002.A07(b, b2) < 0 ? b2 : b;
    }

    /* renamed from: maxOf-VKSA0NQ, reason: not valid java name */
    public static final short m1253maxOfVKSA0NQ(short s, short s2, short s3) {
        if (AnonymousClass002.A08(s2, s3) < 0) {
            s2 = s3;
        }
        return AnonymousClass002.A08(s, s2) < 0 ? s2 : s;
    }

    /* renamed from: maxOf-WZ9TVnA, reason: not valid java name */
    public static final int m1254maxOfWZ9TVnA(int i, int i2, int i3) {
        if (UnsignedKt.uintCompare(i2, i3) < 0) {
            i2 = i3;
        }
        return UnsignedKt.uintCompare(i, i2) < 0 ? i2 : i;
    }

    /* renamed from: maxOf-b33U2AM, reason: not valid java name */
    public static final byte m1256maxOfb33U2AM(byte b, byte b2, byte b3) {
        if (AnonymousClass002.A07(b2, b3) < 0) {
            b2 = b3;
        }
        return AnonymousClass002.A07(b, b2) < 0 ? b2 : b;
    }

    /* renamed from: maxOf-eb3DHEI, reason: not valid java name */
    public static final long m1257maxOfeb3DHEI(long j, long j2) {
        return UnsignedKt.ulongCompare(j, j2) < 0 ? j2 : j;
    }

    /* renamed from: maxOf-sambcqE, reason: not valid java name */
    public static final long m1258maxOfsambcqE(long j, long j2, long j3) {
        if (UnsignedKt.ulongCompare(j2, j3) < 0) {
            j2 = j3;
        }
        return UnsignedKt.ulongCompare(j, j2) < 0 ? j2 : j;
    }

    /* renamed from: minOf-5PvTz6A, reason: not valid java name */
    public static final short m1260minOf5PvTz6A(short s, short s2) {
        return AnonymousClass002.A08(s, s2) > 0 ? s2 : s;
    }

    /* renamed from: minOf-J1ME1BU, reason: not valid java name */
    public static final int m1261minOfJ1ME1BU(int i, int i2) {
        return UnsignedKt.uintCompare(i, i2) > 0 ? i2 : i;
    }

    /* renamed from: minOf-Kr8caGY, reason: not valid java name */
    public static final byte m1262minOfKr8caGY(byte b, byte b2) {
        return AnonymousClass002.A07(b, b2) > 0 ? b2 : b;
    }

    /* renamed from: minOf-VKSA0NQ, reason: not valid java name */
    public static final short m1265minOfVKSA0NQ(short s, short s2, short s3) {
        if (AnonymousClass002.A08(s2, s3) > 0) {
            s2 = s3;
        }
        return AnonymousClass002.A08(s, s2) > 0 ? s2 : s;
    }

    /* renamed from: minOf-WZ9TVnA, reason: not valid java name */
    public static final int m1266minOfWZ9TVnA(int i, int i2, int i3) {
        if (UnsignedKt.uintCompare(i2, i3) > 0) {
            i2 = i3;
        }
        return UnsignedKt.uintCompare(i, i2) > 0 ? i2 : i;
    }

    /* renamed from: minOf-b33U2AM, reason: not valid java name */
    public static final byte m1268minOfb33U2AM(byte b, byte b2, byte b3) {
        if (AnonymousClass002.A07(b2, b3) > 0) {
            b2 = b3;
        }
        return AnonymousClass002.A07(b, b2) > 0 ? b2 : b;
    }

    /* renamed from: minOf-eb3DHEI, reason: not valid java name */
    public static final long m1269minOfeb3DHEI(long j, long j2) {
        return UnsignedKt.ulongCompare(j, j2) > 0 ? j2 : j;
    }

    /* renamed from: minOf-sambcqE, reason: not valid java name */
    public static final long m1270minOfsambcqE(long j, long j2, long j3) {
        if (UnsignedKt.ulongCompare(j2, j3) > 0) {
            j2 = j3;
        }
        return UnsignedKt.ulongCompare(j, j2) > 0 ? j2 : j;
    }
}
