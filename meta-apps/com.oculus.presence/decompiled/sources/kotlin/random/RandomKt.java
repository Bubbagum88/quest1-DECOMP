package kotlin.random;

import X.AnonymousClass000;
import X.AnonymousClass003;
import kotlin.ranges.IntRange;
import kotlin.ranges.LongRange;

/* loaded from: classes.dex */
public final class RandomKt {
    public static final Random Random(long j) {
        return new XorWowRandom((int) j, (int) (j >> 32));
    }

    public static final int takeUpperBits(int i, int i2) {
        return (i >>> (32 - i2)) & ((-i2) >> 31);
    }

    public static final void checkRangeBounds(double d, double d2) {
        if (d2 <= d) {
            throw AnonymousClass000.A0X(boundsErrorMessage(Double.valueOf(d), Double.valueOf(d2)));
        }
    }

    public static final String boundsErrorMessage(Object obj, Object obj2) {
        AnonymousClass000.A1L(obj, obj2);
        StringBuilder A0m = AnonymousClass000.A0m(obj, "Random range is empty: [");
        AnonymousClass003.A0m(A0m);
        A0m.append(obj2);
        return AnonymousClass000.A0k(").", A0m);
    }

    public static final int fastLog2(int i) {
        return 31 - Integer.numberOfLeadingZeros(i);
    }

    public static final int nextInt(Random random, IntRange intRange) {
        AnonymousClass000.A1L(random, intRange);
        if (intRange.isEmpty()) {
            throw AnonymousClass000.A0X(AnonymousClass000.A0m(intRange, "Cannot get random in empty range: ").toString());
        }
        int i = intRange.last;
        int i2 = intRange.first;
        return i < Integer.MAX_VALUE ? random.nextInt(i2, i + 1) : i2 > Integer.MIN_VALUE ? random.nextInt(i2 - 1, i) + 1 : random.nextInt();
    }

    public static final long nextLong(Random random, LongRange longRange) {
        AnonymousClass000.A1L(random, longRange);
        if (longRange.isEmpty()) {
            throw AnonymousClass000.A0X(AnonymousClass000.A0m(longRange, "Cannot get random in empty range: ").toString());
        }
        long j = longRange.last;
        long j2 = longRange.first;
        return j < Long.MAX_VALUE ? random.nextLong(j2, j + 1) : j2 > Long.MIN_VALUE ? random.nextLong(j2 - 1, j) + 1 : random.nextLong();
    }

    public static final Random Random(int i) {
        return new XorWowRandom(i, i >> 31);
    }

    public static final void checkRangeBounds(int i, int i2) {
        if (i2 > i) {
        } else {
            throw AnonymousClass000.A0X(boundsErrorMessage(Integer.valueOf(i), Integer.valueOf(i2)));
        }
    }

    public static final void checkRangeBounds(long j, long j2) {
        if (j2 > j) {
        } else {
            throw AnonymousClass000.A0X(boundsErrorMessage(Long.valueOf(j), Long.valueOf(j2)));
        }
    }
}
