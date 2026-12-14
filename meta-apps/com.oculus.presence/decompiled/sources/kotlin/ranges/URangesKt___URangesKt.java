package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.UShort;
import kotlin.UnsignedKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.random.URandomKt;

/* loaded from: classes.dex */
public class URangesKt___URangesKt {
    /* renamed from: coerceIn-JPwROB0, reason: not valid java name */
    public static final long m1316coerceInJPwROB0(long j, ClosedRange closedRange) {
        Comparable endInclusive;
        Intrinsics.A03(closedRange, 1);
        if (closedRange instanceof ClosedFloatingPointRange) {
            endInclusive = RangesKt___RangesKt.coerceIn((Comparable) AnonymousClass001.A1A(j), (ClosedFloatingPointRange) closedRange);
        } else {
            if (closedRange.isEmpty()) {
                throw AnonymousClass000.A0Y(AnonymousClass000.A0m(closedRange, "Cannot coerce value to an empty range: "));
            }
            if (UnsignedKt.ulongCompare(j, ((ULong) closedRange.getStart()).data) < 0) {
                endInclusive = closedRange.getStart();
            } else {
                if (UnsignedKt.ulongCompare(j, ((ULong) closedRange.getEndInclusive()).data) <= 0) {
                    return j;
                }
                endInclusive = closedRange.getEndInclusive();
            }
        }
        return ((ULong) endInclusive).data;
    }

    /* renamed from: coerceIn-wuiCnnA, reason: not valid java name */
    public static final int m1321coerceInwuiCnnA(int i, ClosedRange closedRange) {
        Comparable endInclusive;
        Intrinsics.A03(closedRange, 1);
        if (closedRange instanceof ClosedFloatingPointRange) {
            endInclusive = RangesKt___RangesKt.coerceIn((Comparable) AnonymousClass001.A19(i), (ClosedFloatingPointRange) closedRange);
        } else {
            if (closedRange.isEmpty()) {
                throw AnonymousClass000.A0Y(AnonymousClass000.A0m(closedRange, "Cannot coerce value to an empty range: "));
            }
            if (UnsignedKt.uintCompare(i, ((UInt) closedRange.getStart()).data) < 0) {
                endInclusive = closedRange.getStart();
            } else {
                if (UnsignedKt.uintCompare(i, ((UInt) closedRange.getEndInclusive()).data) <= 0) {
                    return i;
                }
                endInclusive = closedRange.getEndInclusive();
            }
        }
        return ((UInt) endInclusive).data;
    }

    /* renamed from: contains-68kG9v0, reason: not valid java name */
    public static final boolean m1322contains68kG9v0(UIntRange uIntRange, byte b) {
        Intrinsics.A03(uIntRange, 0);
        return uIntRange.m1295containsWZ4Q5Ns(b & 255);
    }

    /* renamed from: contains-GYNo2lE, reason: not valid java name */
    public static final boolean m1323containsGYNo2lE(ULongRange uLongRange, ULong uLong) {
        Intrinsics.A03(uLongRange, 0);
        return uLong != null && uLongRange.m1304containsVKZWuLQ(uLong.data);
    }

    /* renamed from: contains-Gab390E, reason: not valid java name */
    public static final boolean m1324containsGab390E(ULongRange uLongRange, int i) {
        Intrinsics.A03(uLongRange, 0);
        return uLongRange.m1304containsVKZWuLQ(AnonymousClass001.A0S(i));
    }

    /* renamed from: contains-ULb-yJY, reason: not valid java name */
    public static final boolean m1325containsULbyJY(ULongRange uLongRange, byte b) {
        Intrinsics.A03(uLongRange, 0);
        return uLongRange.m1304containsVKZWuLQ(AnonymousClass001.A0R(b));
    }

    /* renamed from: contains-ZsK3CEQ, reason: not valid java name */
    public static final boolean m1326containsZsK3CEQ(UIntRange uIntRange, short s) {
        Intrinsics.A03(uIntRange, 0);
        return uIntRange.m1295containsWZ4Q5Ns(s & 65535);
    }

    /* renamed from: contains-biwQdVI, reason: not valid java name */
    public static final boolean m1327containsbiwQdVI(UIntRange uIntRange, UInt uInt) {
        Intrinsics.A03(uIntRange, 0);
        return uInt != null && uIntRange.m1295containsWZ4Q5Ns(uInt.data);
    }

    /* renamed from: contains-fz5IDCE, reason: not valid java name */
    public static final boolean m1328containsfz5IDCE(UIntRange uIntRange, long j) {
        Intrinsics.A03(uIntRange, 0);
        return (j >>> 32) == 0 && uIntRange.m1295containsWZ4Q5Ns((int) j);
    }

    /* renamed from: contains-uhHAxoY, reason: not valid java name */
    public static final boolean m1329containsuhHAxoY(ULongRange uLongRange, short s) {
        Intrinsics.A03(uLongRange, 0);
        return uLongRange.m1304containsVKZWuLQ(AnonymousClass001.A0T(s));
    }

    /* renamed from: downTo-J1ME1BU, reason: not valid java name */
    public static final UIntProgression m1331downToJ1ME1BU(int i, int i2) {
        return new UIntProgression(i, i2, -1);
    }

    public static final int first(UIntProgression uIntProgression) {
        Intrinsics.A03(uIntProgression, 0);
        if (uIntProgression.isEmpty()) {
            throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(uIntProgression, "Progression ")));
        }
        return uIntProgression.first;
    }

    public static final UInt firstOrNull(UIntProgression uIntProgression) {
        Intrinsics.A03(uIntProgression, 0);
        if (uIntProgression.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A19(uIntProgression.first);
    }

    public static final int last(UIntProgression uIntProgression) {
        Intrinsics.A03(uIntProgression, 0);
        if (uIntProgression.isEmpty()) {
            throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(uIntProgression, "Progression ")));
        }
        return uIntProgression.last;
    }

    public static final UInt lastOrNull(UIntProgression uIntProgression) {
        Intrinsics.A03(uIntProgression, 0);
        if (uIntProgression.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A19(uIntProgression.last);
    }

    public static final UIntProgression reversed(UIntProgression uIntProgression) {
        Intrinsics.A03(uIntProgression, 0);
        return new UIntProgression(uIntProgression.last, uIntProgression.first, -uIntProgression.step);
    }

    public static final ULongProgression step(ULongProgression uLongProgression, long j) {
        long j2 = j;
        Intrinsics.A03(uLongProgression, 0);
        RangesKt__RangesKt.checkStepIsPositive(AnonymousClass000.A1U((j > 0L ? 1 : (j == 0L ? 0 : -1))), Long.valueOf(j));
        long j3 = uLongProgression.first;
        long j4 = uLongProgression.last;
        if (uLongProgression.step <= 0) {
            j2 = -j;
        }
        return new ULongProgression(j3, j4, j2);
    }

    /* renamed from: until-J1ME1BU, reason: not valid java name */
    public static final UIntRange m1339untilJ1ME1BU(int i, int i2) {
        return UnsignedKt.uintCompare(i2, 0) <= 0 ? UIntRange.EMPTY : new UIntRange(i, i2 - 1);
    }

    /* renamed from: coerceIn-b33U2AM, reason: not valid java name */
    public static final byte m1319coerceInb33U2AM(byte b, byte b2, byte b3) {
        int i = b2 & 255;
        int i2 = b3 & 255;
        if (Intrinsics.compare(i, i2) <= 0) {
            int i3 = b & 255;
            return Intrinsics.compare(i3, i) < 0 ? b2 : Intrinsics.compare(i3, i2) > 0 ? b3 : b;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append((Object) String.valueOf(i2));
        A0o.append(" is less than minimum ");
        A0o.append((Object) String.valueOf(i));
        throw AnonymousClass000.A0Y(A0o);
    }

    /* renamed from: downTo-Kr8caGY, reason: not valid java name */
    public static final UIntProgression m1332downToKr8caGY(byte b, byte b2) {
        return new UIntProgression(b & 255, b2 & 255, -1);
    }

    /* renamed from: downTo-eb3DHEI, reason: not valid java name */
    public static final ULongProgression m1333downToeb3DHEI(long j, long j2) {
        return new ULongProgression(j, j2, -1L);
    }

    /* renamed from: until-Kr8caGY, reason: not valid java name */
    public static final UIntRange m1340untilKr8caGY(byte b, byte b2) {
        int i = b2 & 255;
        return Intrinsics.compare(i, 0) <= 0 ? UIntRange.EMPTY : new UIntRange(b & 255, i - 1);
    }

    /* renamed from: until-eb3DHEI, reason: not valid java name */
    public static final ULongRange m1341untileb3DHEI(long j, long j2) {
        return UnsignedKt.ulongCompare(j2, 0L) <= 0 ? ULongRange.EMPTY : new ULongRange(j, j2 - AnonymousClass001.A0S(1));
    }

    /* renamed from: coerceAtLeast-5PvTz6A, reason: not valid java name */
    public static final short m1308coerceAtLeast5PvTz6A(short s, short s2) {
        return AnonymousClass002.A08(s, s2) < 0 ? s2 : s;
    }

    /* renamed from: coerceAtLeast-J1ME1BU, reason: not valid java name */
    public static final int m1309coerceAtLeastJ1ME1BU(int i, int i2) {
        return UnsignedKt.uintCompare(i, i2) < 0 ? i2 : i;
    }

    /* renamed from: coerceAtLeast-Kr8caGY, reason: not valid java name */
    public static final byte m1310coerceAtLeastKr8caGY(byte b, byte b2) {
        return AnonymousClass002.A07(b, b2) < 0 ? b2 : b;
    }

    /* renamed from: coerceAtLeast-eb3DHEI, reason: not valid java name */
    public static final long m1311coerceAtLeasteb3DHEI(long j, long j2) {
        return UnsignedKt.ulongCompare(j, j2) < 0 ? j2 : j;
    }

    /* renamed from: coerceAtMost-5PvTz6A, reason: not valid java name */
    public static final short m1312coerceAtMost5PvTz6A(short s, short s2) {
        return AnonymousClass002.A08(s, s2) > 0 ? s2 : s;
    }

    /* renamed from: coerceAtMost-J1ME1BU, reason: not valid java name */
    public static final int m1313coerceAtMostJ1ME1BU(int i, int i2) {
        return UnsignedKt.uintCompare(i, i2) > 0 ? i2 : i;
    }

    /* renamed from: coerceAtMost-Kr8caGY, reason: not valid java name */
    public static final byte m1314coerceAtMostKr8caGY(byte b, byte b2) {
        return AnonymousClass002.A07(b, b2) > 0 ? b2 : b;
    }

    /* renamed from: coerceAtMost-eb3DHEI, reason: not valid java name */
    public static final long m1315coerceAtMosteb3DHEI(long j, long j2) {
        return UnsignedKt.ulongCompare(j, j2) > 0 ? j2 : j;
    }

    /* renamed from: coerceIn-VKSA0NQ, reason: not valid java name */
    public static final short m1317coerceInVKSA0NQ(short s, short s2, short s3) {
        int i = s2 & 65535;
        int i2 = s3 & 65535;
        if (Intrinsics.compare(i, i2) <= 0) {
            int i3 = 65535 & s;
            return Intrinsics.compare(i3, i) < 0 ? s2 : Intrinsics.compare(i3, i2) > 0 ? s3 : s;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append((Object) UShort.m382toStringimpl(s3));
        A0o.append(" is less than minimum ");
        A0o.append((Object) UShort.m382toStringimpl(s2));
        throw AnonymousClass000.A0Y(A0o);
    }

    /* renamed from: coerceIn-WZ9TVnA, reason: not valid java name */
    public static final int m1318coerceInWZ9TVnA(int i, int i2, int i3) {
        if (UnsignedKt.uintCompare(i2, i3) <= 0) {
            return UnsignedKt.uintCompare(i, i2) < 0 ? i2 : UnsignedKt.uintCompare(i, i3) > 0 ? i3 : i;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append((Object) String.valueOf(AnonymousClass001.A0S(i3)));
        A0o.append(" is less than minimum ");
        A0o.append((Object) String.valueOf(AnonymousClass001.A0S(i2)));
        throw AnonymousClass000.A0Y(A0o);
    }

    /* renamed from: coerceIn-sambcqE, reason: not valid java name */
    public static final long m1320coerceInsambcqE(long j, long j2, long j3) {
        if (UnsignedKt.ulongCompare(j2, j3) <= 0) {
            return UnsignedKt.ulongCompare(j, j2) < 0 ? j2 : UnsignedKt.ulongCompare(j, j3) > 0 ? j3 : j;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append((Object) UnsignedKt.ulongToString(j3, 10));
        A0o.append(" is less than minimum ");
        A0o.append((Object) UnsignedKt.ulongToString(j2, 10));
        throw AnonymousClass000.A0Y(A0o);
    }

    /* renamed from: downTo-5PvTz6A, reason: not valid java name */
    public static final UIntProgression m1330downTo5PvTz6A(short s, short s2) {
        return new UIntProgression(s & 65535, s2 & 65535, -1);
    }

    public static final int random(UIntRange uIntRange, Random random) {
        AnonymousClass000.A1L(uIntRange, random);
        try {
            return URandomKt.nextUInt(random, uIntRange);
        } catch (IllegalArgumentException e) {
            throw AnonymousClass001.A16(e);
        }
    }

    public static final UInt randomOrNull(UIntRange uIntRange, Random random) {
        AnonymousClass000.A1L(uIntRange, random);
        if (uIntRange.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A19(URandomKt.nextUInt(random, uIntRange));
    }

    /* renamed from: rangeUntil-5PvTz6A, reason: not valid java name */
    public static final UIntRange m1334rangeUntil5PvTz6A(short s, short s2) {
        return m1338until5PvTz6A(s, s2);
    }

    /* renamed from: rangeUntil-J1ME1BU, reason: not valid java name */
    public static final UIntRange m1335rangeUntilJ1ME1BU(int i, int i2) {
        return m1339untilJ1ME1BU(i, i2);
    }

    /* renamed from: rangeUntil-Kr8caGY, reason: not valid java name */
    public static final UIntRange m1336rangeUntilKr8caGY(byte b, byte b2) {
        return m1340untilKr8caGY(b, b2);
    }

    /* renamed from: rangeUntil-eb3DHEI, reason: not valid java name */
    public static final ULongRange m1337rangeUntileb3DHEI(long j, long j2) {
        return m1341untileb3DHEI(j, j2);
    }

    /* renamed from: until-5PvTz6A, reason: not valid java name */
    public static final UIntRange m1338until5PvTz6A(short s, short s2) {
        int i = s2 & 65535;
        return Intrinsics.compare(i, 0) <= 0 ? UIntRange.EMPTY : new UIntRange(s & 65535, i - 1);
    }

    public static final long first(ULongProgression uLongProgression) {
        Intrinsics.A03(uLongProgression, 0);
        if (!uLongProgression.isEmpty()) {
            return uLongProgression.first;
        }
        throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(uLongProgression, "Progression ")));
    }

    public static final ULong firstOrNull(ULongProgression uLongProgression) {
        Intrinsics.A03(uLongProgression, 0);
        if (uLongProgression.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A1A(uLongProgression.first);
    }

    public static final long last(ULongProgression uLongProgression) {
        Intrinsics.A03(uLongProgression, 0);
        if (!uLongProgression.isEmpty()) {
            return uLongProgression.last;
        }
        throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(uLongProgression, "Progression ")));
    }

    public static final ULong lastOrNull(ULongProgression uLongProgression) {
        Intrinsics.A03(uLongProgression, 0);
        if (uLongProgression.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A1A(uLongProgression.last);
    }

    public static final int random(UIntRange uIntRange) {
        return random(uIntRange, AnonymousClass000.A1G(uIntRange));
    }

    public static final UInt randomOrNull(UIntRange uIntRange) {
        return randomOrNull(uIntRange, AnonymousClass000.A1G(uIntRange));
    }

    public static final ULongProgression reversed(ULongProgression uLongProgression) {
        Intrinsics.A03(uLongProgression, 0);
        return new ULongProgression(uLongProgression.last, uLongProgression.first, -uLongProgression.step);
    }

    public static final UIntProgression step(UIntProgression uIntProgression, int i) {
        Intrinsics.A03(uIntProgression, 0);
        RangesKt__RangesKt.checkStepIsPositive(AnonymousClass000.A1U(i), Integer.valueOf(i));
        int i2 = uIntProgression.first;
        int i3 = uIntProgression.last;
        if (uIntProgression.step <= 0) {
            i = -i;
        }
        return new UIntProgression(i2, i3, i);
    }

    public static final long random(ULongRange uLongRange, Random random) {
        AnonymousClass000.A1L(uLongRange, random);
        try {
            return URandomKt.nextULong(random, uLongRange);
        } catch (IllegalArgumentException e) {
            throw AnonymousClass001.A16(e);
        }
    }

    public static final ULong randomOrNull(ULongRange uLongRange, Random random) {
        AnonymousClass000.A1L(uLongRange, random);
        if (uLongRange.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A1A(URandomKt.nextULong(random, uLongRange));
    }

    public static final long random(ULongRange uLongRange) {
        return random(uLongRange, AnonymousClass000.A1G(uLongRange));
    }

    public static final ULong randomOrNull(ULongRange uLongRange) {
        return randomOrNull(uLongRange, AnonymousClass000.A1G(uLongRange));
    }
}
