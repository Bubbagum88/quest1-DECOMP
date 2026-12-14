package kotlin.time;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public final class LongSaturatedMathKt {
    /* renamed from: saturatingAdd-pTJri5U, reason: not valid java name */
    public static final long m1511saturatingAddpTJri5U(long j, long j2) {
        long m1403getInWholeNanosecondsimpl = Duration.m1403getInWholeNanosecondsimpl(j2);
        if (((j - 1) | 1) == Long.MAX_VALUE) {
            m1510checkInfiniteSumDefinedPjuGub4(j, j2, m1403getInWholeNanosecondsimpl);
            return j;
        }
        if ((1 | (m1403getInWholeNanosecondsimpl - 1)) == Long.MAX_VALUE) {
            return m1512saturatingAddInHalvespTJri5U(j, j2);
        }
        long j3 = j + m1403getInWholeNanosecondsimpl;
        return ((j ^ j3) & (m1403getInWholeNanosecondsimpl ^ j3)) < 0 ? j < 0 ? Long.MIN_VALUE : Long.MAX_VALUE : j3;
    }

    /* renamed from: saturatingAddInHalves-pTJri5U, reason: not valid java name */
    public static final long m1512saturatingAddInHalvespTJri5U(long j, long j2) {
        long m1386divUwyO8pc = Duration.m1386divUwyO8pc(j2, 2);
        return ((Duration.m1403getInWholeNanosecondsimpl(m1386divUwyO8pc) - 1) | 1) == Long.MAX_VALUE ? (long) (j + Duration.m1426toDoubleimpl(j2, DurationUnit.NANOSECONDS)) : m1511saturatingAddpTJri5U(m1511saturatingAddpTJri5U(j, m1386divUwyO8pc), m1386divUwyO8pc);
    }

    public static final long saturatingDiff(long j, long j2) {
        if ((1 | (j2 - 1)) == Long.MAX_VALUE) {
            return Duration.m1435unaryMinusUwyO8pc(DurationKt.toDuration(j2, DurationUnit.DAYS));
        }
        long j3 = j - j2;
        if (((j3 ^ j) & ((j3 ^ j2) ^ (-1))) >= 0) {
            return DurationKt.toDuration(j3, DurationUnit.NANOSECONDS);
        }
        long j4 = 1000000;
        return Duration.m1419plusLRDsOJo(DurationKt.toDuration((j / j4) - (j2 / j4), DurationUnit.MILLISECONDS), DurationKt.toDuration((j % j4) - (j2 % j4), DurationUnit.NANOSECONDS));
    }

    /* renamed from: checkInfiniteSumDefined-PjuGub4, reason: not valid java name */
    public static final long m1510checkInfiniteSumDefinedPjuGub4(long j, long j2, long j3) {
        if (!Duration.m1415isInfiniteimpl(j2) || (j ^ j3) >= 0) {
            return j;
        }
        throw AnonymousClass000.A0X("Summing infinities of different signs");
    }
}
