package kotlin.random;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.UnsignedKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.UIntRange;
import kotlin.ranges.ULongRange;

/* loaded from: classes.dex */
public final class URandomKt {
    public static final byte[] nextUBytes(Random random, int i) {
        Intrinsics.A03(random, 0);
        byte[] nextBytes = random.nextBytes(i);
        Intrinsics.A03(nextBytes, 0);
        return nextBytes;
    }

    /* renamed from: nextUInt-a8DCA5k, reason: not valid java name */
    public static final int m1286nextUInta8DCA5k(Random random, int i, int i2) {
        Intrinsics.A03(random, 0);
        m1281checkUIntRangeBoundsJ1ME1BU(i, i2);
        return random.nextInt(i ^ Integer.MIN_VALUE, i2 ^ Integer.MIN_VALUE) ^ Integer.MIN_VALUE;
    }

    /* renamed from: nextUInt-qCasIEU, reason: not valid java name */
    public static final int m1287nextUIntqCasIEU(Random random, int i) {
        Intrinsics.A03(random, 0);
        return m1286nextUInta8DCA5k(random, 0, i);
    }

    /* renamed from: nextULong-V1Xi4fY, reason: not valid java name */
    public static final long m1288nextULongV1Xi4fY(Random random, long j) {
        Intrinsics.A03(random, 0);
        return m1289nextULongjmpaWc(random, 0L, j);
    }

    /* renamed from: nextULong-jmpaW-c, reason: not valid java name */
    public static final long m1289nextULongjmpaWc(Random random, long j, long j2) {
        Intrinsics.A03(random, 0);
        m1282checkULongRangeBoundseb3DHEI(j, j2);
        return random.nextLong(j ^ Long.MIN_VALUE, j2 ^ Long.MIN_VALUE) ^ Long.MIN_VALUE;
    }

    /* renamed from: checkUIntRangeBounds-J1ME1BU, reason: not valid java name */
    public static final void m1281checkUIntRangeBoundsJ1ME1BU(int i, int i2) {
        if (UnsignedKt.uintCompare(i2, i) <= 0) {
            throw AnonymousClass000.A0X(RandomKt.boundsErrorMessage(AnonymousClass001.A19(i), AnonymousClass001.A19(i2)));
        }
    }

    /* renamed from: checkULongRangeBounds-eb3DHEI, reason: not valid java name */
    public static final void m1282checkULongRangeBoundseb3DHEI(long j, long j2) {
        if (UnsignedKt.ulongCompare(j2, j) <= 0) {
            throw AnonymousClass000.A0X(RandomKt.boundsErrorMessage(AnonymousClass001.A1A(j), AnonymousClass001.A1A(j2)));
        }
    }

    /* renamed from: nextUBytes-EVgfTAA, reason: not valid java name */
    public static final byte[] m1283nextUBytesEVgfTAA(Random random, byte[] bArr) {
        AnonymousClass000.A1L(random, bArr);
        random.nextBytes(bArr);
        return bArr;
    }

    /* renamed from: nextUBytes-Wvrt4B4, reason: not valid java name */
    public static final byte[] m1284nextUBytesWvrt4B4(Random random, byte[] bArr, int i, int i2) {
        AnonymousClass000.A1L(random, bArr);
        random.nextBytes(bArr, i, i2);
        return bArr;
    }

    /* renamed from: nextUBytes-Wvrt4B4$default, reason: not valid java name */
    public static /* synthetic */ byte[] m1285nextUBytesWvrt4B4$default(Random random, byte[] bArr, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = bArr.length;
        }
        m1284nextUBytesWvrt4B4(random, bArr, A07, i2);
        return bArr;
    }

    public static final int nextUInt(Random random, UIntRange uIntRange) {
        boolean A1Y = AnonymousClass000.A1Y(random, uIntRange);
        if (uIntRange.isEmpty()) {
            throw AnonymousClass000.A0X(AnonymousClass000.A0m(uIntRange, "Cannot get random in empty range: ").toString());
        }
        int i = uIntRange.last;
        int uintCompare = UnsignedKt.uintCompare(i, -1);
        int i2 = uIntRange.first;
        return uintCompare < 0 ? m1286nextUInta8DCA5k(random, i2, i + 1) : UnsignedKt.uintCompare(i2, A1Y ? 1 : 0) > 0 ? m1286nextUInta8DCA5k(random, i2 - 1, i) + 1 : random.nextInt();
    }

    public static final long nextULong(Random random, ULongRange uLongRange) {
        boolean A1Z = AnonymousClass000.A1Z(random, uLongRange);
        if (uLongRange.isEmpty()) {
            throw AnonymousClass000.A0X(AnonymousClass000.A0m(uLongRange, "Cannot get random in empty range: ").toString());
        }
        long j = uLongRange.last;
        int ulongCompare = UnsignedKt.ulongCompare(j, -1L);
        long j2 = uLongRange.first;
        if (ulongCompare < 0) {
            return m1289nextULongjmpaWc(random, j2, j + (4294967295L & (A1Z ? 1L : 0L)));
        }
        if (UnsignedKt.ulongCompare(j2, 0L) <= 0) {
            return random.nextLong();
        }
        long j3 = 4294967295L & (A1Z ? 1L : 0L);
        return m1289nextULongjmpaWc(random, j2 - j3, j) + j3;
    }

    public static final int nextUInt(Random random) {
        Intrinsics.A03(random, 0);
        return random.nextInt();
    }

    public static final long nextULong(Random random) {
        Intrinsics.A03(random, 0);
        return random.nextLong();
    }
}
