package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import com.facebook.soloader.Api18TraceUtils;
import com.oculus.library.database.contract.LibraryDBContract;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.random.RandomKt;

/* loaded from: classes.dex */
public class RangesKt___RangesKt extends RangesKt__RangesKt {
    public static final boolean byteRangeContains(OpenEndRange openEndRange, int i) {
        Intrinsics.A03(openEndRange, 0);
        Byte byteExactOrNull = toByteExactOrNull(i);
        if (byteExactOrNull != null) {
            return openEndRange.contains(byteExactOrNull);
        }
        return false;
    }

    public static final byte coerceAtLeast(byte b, byte b2) {
        return b < b2 ? b2 : b;
    }

    public static final double coerceAtLeast(double d, double d2) {
        return d < d2 ? d2 : d;
    }

    public static final float coerceAtLeast(float f, float f2) {
        return f < f2 ? f2 : f;
    }

    public static final int coerceAtLeast(int i, int i2) {
        return i < i2 ? i2 : i;
    }

    public static final long coerceAtLeast(long j, long j2) {
        return j < j2 ? j2 : j;
    }

    public static final short coerceAtLeast(short s, short s2) {
        return s < s2 ? s2 : s;
    }

    public static final byte coerceAtMost(byte b, byte b2) {
        return b > b2 ? b2 : b;
    }

    public static final double coerceAtMost(double d, double d2) {
        return d > d2 ? d2 : d;
    }

    public static final float coerceAtMost(float f, float f2) {
        return f > f2 ? f2 : f;
    }

    public static final int coerceAtMost(int i, int i2) {
        return i > i2 ? i2 : i;
    }

    public static final long coerceAtMost(long j, long j2) {
        return j > j2 ? j2 : j;
    }

    public static final short coerceAtMost(short s, short s2) {
        return s > s2 ? s2 : s;
    }

    public static final /* synthetic */ boolean doubleRangeContains(ClosedRange closedRange, byte b) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Double.valueOf(b));
    }

    public static final char first(CharProgression charProgression) {
        Intrinsics.A03(charProgression, 0);
        if (charProgression.isEmpty()) {
            throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(charProgression, "Progression ")));
        }
        return charProgression.first;
    }

    public static final Character firstOrNull(CharProgression charProgression) {
        Intrinsics.A03(charProgression, 0);
        if (charProgression.isEmpty()) {
            return null;
        }
        return Character.valueOf(charProgression.first);
    }

    public static final /* synthetic */ boolean floatRangeContains(ClosedRange closedRange, byte b) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Float.valueOf(b));
    }

    public static final boolean intRangeContains(OpenEndRange openEndRange, long j) {
        Intrinsics.A03(openEndRange, 0);
        Integer intExactOrNull = toIntExactOrNull(j);
        if (intExactOrNull != null) {
            return openEndRange.contains(intExactOrNull);
        }
        return false;
    }

    public static final char last(CharProgression charProgression) {
        Intrinsics.A03(charProgression, 0);
        if (charProgression.isEmpty()) {
            throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(charProgression, "Progression ")));
        }
        return charProgression.last;
    }

    public static final Character lastOrNull(CharProgression charProgression) {
        Intrinsics.A03(charProgression, 0);
        if (charProgression.isEmpty()) {
            return null;
        }
        return Character.valueOf(charProgression.last);
    }

    public static final /* synthetic */ boolean longRangeContains(ClosedRange closedRange, double d) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toLongExactOrNull(d));
    }

    public static final CharProgression reversed(CharProgression charProgression) {
        Intrinsics.A03(charProgression, 0);
        return new CharProgression(charProgression.last, charProgression.first, -charProgression.step);
    }

    public static final boolean shortRangeContains(OpenEndRange openEndRange, int i) {
        Intrinsics.A03(openEndRange, 0);
        Short shortExactOrNull = toShortExactOrNull(i);
        if (shortExactOrNull != null) {
            return openEndRange.contains(shortExactOrNull);
        }
        return false;
    }

    public static final LongProgression step(LongProgression longProgression, long j) {
        long j2 = j;
        Intrinsics.A03(longProgression, 0);
        RangesKt__RangesKt.checkStepIsPositive(AnonymousClass000.A1U((j > 0L ? 1 : (j == 0L ? 0 : -1))), Long.valueOf(j));
        long j3 = longProgression.first;
        long j4 = longProgression.last;
        if (longProgression.step <= 0) {
            j2 = -j;
        }
        return new LongProgression(j3, j4, j2);
    }

    public static final Byte toByteExactOrNull(short s) {
        if (new IntRange(-128, Api18TraceUtils.MAX_SECTION_NAME_LENGTH).contains(Integer.valueOf(s))) {
            return Byte.valueOf((byte) s);
        }
        return null;
    }

    public static final Long toLongExactOrNull(double d) {
        if (-9.223372036854776E18d > d || d > 9.223372036854776E18d) {
            return null;
        }
        return Long.valueOf((long) d);
    }

    public static final Short toShortExactOrNull(double d) {
        if (-32768.0d > d || d > 32767.0d) {
            return null;
        }
        return Short.valueOf((short) d);
    }

    public static final Comparable coerceAtLeast(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1L(comparable, comparable2);
        return AnonymousClass001.A0i(comparable, comparable2);
    }

    public static final Comparable coerceAtMost(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1L(comparable, comparable2);
        return AnonymousClass001.A0j(comparable, comparable2);
    }

    public static final char random(CharRange charRange, Random random) {
        AnonymousClass000.A1L(charRange, random);
        try {
            return (char) random.nextInt(charRange.first, charRange.last + 1);
        } catch (IllegalArgumentException e) {
            throw AnonymousClass001.A16(e);
        }
    }

    public static final Character randomOrNull(CharRange charRange, Random random) {
        AnonymousClass000.A1L(charRange, random);
        if (charRange.isEmpty()) {
            return null;
        }
        return Character.valueOf((char) random.nextInt(charRange.first, charRange.last + 1));
    }

    public static final Integer toIntExactOrNull(long j) {
        if (new LongRange(LibraryDBContract.VERSION_NOT_INSTALLED, 2147483647L).contains(j)) {
            return Integer.valueOf((int) j);
        }
        return null;
    }

    public static final IntRange rangeUntil(byte b, byte b2) {
        return AnonymousClass001.A1D(b2, b);
    }

    public static final IntRange rangeUntil(byte b, short s) {
        return AnonymousClass001.A1D(s, b);
    }

    public static final IntRange rangeUntil(int i, byte b) {
        return AnonymousClass001.A1D(b, i);
    }

    public static final IntRange rangeUntil(int i, short s) {
        return AnonymousClass001.A1D(s, i);
    }

    public static final IntRange rangeUntil(short s, byte b) {
        return AnonymousClass001.A1D(b, s);
    }

    public static final IntRange rangeUntil(short s, short s2) {
        return AnonymousClass001.A1D(s2, s);
    }

    public static final IntRange until(byte b, byte b2) {
        return AnonymousClass001.A1D(b2, b);
    }

    public static final IntRange until(byte b, short s) {
        return AnonymousClass001.A1D(s, b);
    }

    public static final IntRange until(int i, byte b) {
        return AnonymousClass001.A1D(b, i);
    }

    public static final IntRange until(int i, short s) {
        return AnonymousClass001.A1D(s, i);
    }

    public static final IntRange until(short s, byte b) {
        return AnonymousClass001.A1D(b, s);
    }

    public static final IntRange until(short s, short s2) {
        return AnonymousClass001.A1D(s2, s);
    }

    public static final boolean contains(IntRange intRange, byte b) {
        Intrinsics.A03(intRange, 0);
        return intRange.contains(Integer.valueOf(b));
    }

    public static final boolean contains(IntRange intRange, short s) {
        Intrinsics.A03(intRange, 0);
        return intRange.contains(Integer.valueOf(s));
    }

    public static final boolean contains(LongRange longRange, byte b) {
        Intrinsics.A03(longRange, 0);
        return longRange.contains(AnonymousClass002.A0i(longRange, b));
    }

    public static final boolean contains(LongRange longRange, int i) {
        Intrinsics.A03(longRange, 0);
        return longRange.contains(AnonymousClass002.A0i(longRange, i));
    }

    public static final boolean contains(LongRange longRange, short s) {
        Intrinsics.A03(longRange, 0);
        return longRange.contains(AnonymousClass002.A0i(longRange, s));
    }

    public static final IntProgression downTo(byte b, byte b2) {
        return AnonymousClass003.A0c(b, b2);
    }

    public static final IntProgression downTo(byte b, int i) {
        return AnonymousClass003.A0c(b, i);
    }

    public static final IntProgression downTo(byte b, short s) {
        return AnonymousClass003.A0c(b, s);
    }

    public static final IntProgression downTo(int i, byte b) {
        return AnonymousClass003.A0c(i, b);
    }

    public static final IntProgression downTo(int i, int i2) {
        return AnonymousClass003.A0c(i, i2);
    }

    public static final IntProgression downTo(int i, short s) {
        return AnonymousClass003.A0c(i, s);
    }

    public static final IntProgression downTo(short s, byte b) {
        return AnonymousClass003.A0c(s, b);
    }

    public static final IntProgression downTo(short s, int i) {
        return AnonymousClass003.A0c(s, i);
    }

    public static final IntProgression downTo(short s, short s2) {
        return AnonymousClass003.A0c(s, s2);
    }

    public static final CharRange rangeUntil(char c, char c2) {
        return until(c, c2);
    }

    public static final IntRange rangeUntil(byte b, int i) {
        return until(b, i);
    }

    public static final IntRange rangeUntil(int i, int i2) {
        return until(i, i2);
    }

    public static final IntRange rangeUntil(short s, int i) {
        return until(s, i);
    }

    public static final LongProgression downTo(long j, long j2) {
        return AnonymousClass002.A15(j, j2);
    }

    public static final LongProgression downTo(byte b, long j) {
        return AnonymousClass002.A15(b, j);
    }

    public static final LongProgression downTo(int i, long j) {
        return AnonymousClass002.A15(i, j);
    }

    public static final LongProgression downTo(short s, long j) {
        return AnonymousClass002.A15(s, j);
    }

    public static final LongRange rangeUntil(long j, long j2) {
        return until(j, j2);
    }

    public static final LongRange rangeUntil(long j, byte b) {
        return AnonymousClass002.A16(b, j);
    }

    public static final LongRange rangeUntil(long j, int i) {
        return AnonymousClass002.A16(i, j);
    }

    public static final LongRange rangeUntil(long j, short s) {
        return AnonymousClass002.A16(s, j);
    }

    public static final LongRange until(long j, byte b) {
        return AnonymousClass002.A16(b, j);
    }

    public static final LongRange until(long j, int i) {
        return AnonymousClass002.A16(i, j);
    }

    public static final LongRange until(long j, short s) {
        return AnonymousClass002.A16(s, j);
    }

    public static final LongProgression downTo(long j, byte b) {
        return AnonymousClass002.A15(j, b);
    }

    public static final LongProgression downTo(long j, int i) {
        return AnonymousClass002.A15(j, i);
    }

    public static final LongProgression downTo(long j, short s) {
        return AnonymousClass002.A15(j, s);
    }

    public static final LongRange rangeUntil(byte b, long j) {
        return until(b, j);
    }

    public static final LongRange rangeUntil(int i, long j) {
        return until(i, j);
    }

    public static final LongRange rangeUntil(short s, long j) {
        return until(s, j);
    }

    public static final CharProgression downTo(char c, char c2) {
        return new CharProgression(c, c2, -1);
    }

    public static final boolean contains(IntRange intRange, long j) {
        Intrinsics.A03(intRange, 0);
        return AnonymousClass001.A1a(intRange, toIntExactOrNull(j));
    }

    public static final boolean contains(CharRange charRange, Character ch) {
        Intrinsics.A03(charRange, 0);
        return ch != null && charRange.contains(ch.charValue());
    }

    public static final boolean contains(IntRange intRange, Integer num) {
        Intrinsics.A03(intRange, 0);
        return num != null && intRange.contains(num.intValue());
    }

    public static final byte coerceIn(byte b, byte b2, byte b3) {
        if (b2 <= b3) {
            return b < b2 ? b2 : b > b3 ? b3 : b;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append((int) b3);
        A0o.append(" is less than minimum ");
        A0o.append((int) b2);
        throw AnonymousClass000.A0Y(A0o);
    }

    public static final int coerceIn(int i, int i2, int i3) {
        if (i2 <= i3) {
            return i < i2 ? i2 : i > i3 ? i3 : i;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append(i3);
        A0o.append(" is less than minimum ");
        A0o.append(i2);
        throw AnonymousClass000.A0Y(A0o);
    }

    public static final short coerceIn(short s, short s2, short s3) {
        if (s2 <= s3) {
            return s < s2 ? s2 : s > s3 ? s3 : s;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append((int) s3);
        A0o.append(" is less than minimum ");
        A0o.append((int) s2);
        throw AnonymousClass000.A0Y(A0o);
    }

    public static final float coerceIn(float f, float f2, float f3) {
        if (f2 <= f3) {
            return f < f2 ? f2 : f > f3 ? f3 : f;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append(f3);
        A0o.append(" is less than minimum ");
        A0o.append(f2);
        throw AnonymousClass000.A0Y(A0o);
    }

    public static final double coerceIn(double d, double d2, double d3) {
        if (d2 <= d3) {
            return d < d2 ? d2 : d > d3 ? d3 : d;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append(d3);
        A0o.append(" is less than minimum ");
        A0o.append(d2);
        throw AnonymousClass000.A0Y(A0o);
    }

    public static final long coerceIn(long j, long j2, long j3) {
        if (j2 <= j3) {
            return j < j2 ? j2 : j > j3 ? j3 : j;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot coerce value to an empty range: maximum ");
        A0o.append(j3);
        A0o.append(" is less than minimum ");
        A0o.append(j2);
        throw AnonymousClass000.A0Y(A0o);
    }

    public static final int coerceIn(int i, ClosedRange closedRange) {
        Comparable endInclusive;
        Intrinsics.A03(closedRange, 1);
        if (closedRange instanceof ClosedFloatingPointRange) {
            endInclusive = coerceIn((Comparable) Integer.valueOf(i), (ClosedFloatingPointRange) closedRange);
        } else if (!closedRange.isEmpty()) {
            if (i < AnonymousClass001.A07(closedRange.getStart())) {
                endInclusive = closedRange.getStart();
            } else {
                if (i <= AnonymousClass001.A07(closedRange.getEndInclusive())) {
                    return i;
                }
                endInclusive = closedRange.getEndInclusive();
            }
        } else {
            throw AnonymousClass000.A0Y(AnonymousClass000.A0m(closedRange, "Cannot coerce value to an empty range: "));
        }
        return AnonymousClass001.A07(endInclusive);
    }

    public static final Comparable coerceIn(Comparable comparable, ClosedRange closedRange) {
        AnonymousClass000.A1L(comparable, closedRange);
        if (closedRange instanceof ClosedFloatingPointRange) {
            return coerceIn(comparable, (ClosedFloatingPointRange) closedRange);
        }
        if (closedRange.isEmpty()) {
            throw AnonymousClass000.A0Y(AnonymousClass000.A0m(closedRange, "Cannot coerce value to an empty range: "));
        }
        return comparable.compareTo(closedRange.getStart()) < 0 ? closedRange.getStart() : comparable.compareTo(closedRange.getEndInclusive()) > 0 ? closedRange.getEndInclusive() : comparable;
    }

    public static final Comparable coerceIn(Comparable comparable, ClosedFloatingPointRange closedFloatingPointRange) {
        AnonymousClass000.A1L(comparable, closedFloatingPointRange);
        if (closedFloatingPointRange.isEmpty()) {
            throw AnonymousClass000.A0Y(AnonymousClass000.A0m(closedFloatingPointRange, "Cannot coerce value to an empty range: "));
        }
        return (!closedFloatingPointRange.lessThanOrEquals(comparable, closedFloatingPointRange.getStart()) || closedFloatingPointRange.lessThanOrEquals(closedFloatingPointRange.getStart(), comparable)) ? (!closedFloatingPointRange.lessThanOrEquals(closedFloatingPointRange.getEndInclusive(), comparable) || closedFloatingPointRange.lessThanOrEquals(comparable, closedFloatingPointRange.getEndInclusive())) ? comparable : closedFloatingPointRange.getEndInclusive() : closedFloatingPointRange.getStart();
    }

    public static final long coerceIn(long j, ClosedRange closedRange) {
        Comparable endInclusive;
        Intrinsics.A03(closedRange, 1);
        if (closedRange instanceof ClosedFloatingPointRange) {
            endInclusive = coerceIn((Comparable) Long.valueOf(j), (ClosedFloatingPointRange) closedRange);
        } else {
            if (closedRange.isEmpty()) {
                throw AnonymousClass000.A0Y(AnonymousClass000.A0m(closedRange, "Cannot coerce value to an empty range: "));
            }
            if (j < AnonymousClass001.A0U(closedRange.getStart())) {
                endInclusive = closedRange.getStart();
            } else {
                if (j <= AnonymousClass001.A0U(closedRange.getEndInclusive())) {
                    return j;
                }
                endInclusive = closedRange.getEndInclusive();
            }
        }
        return AnonymousClass001.A0U(endInclusive);
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x002f, code lost:
    
        if (r3 != null) goto L16;
     */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0038 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Comparable coerceIn(java.lang.Comparable r1, java.lang.Comparable r2, java.lang.Comparable r3) {
        /*
            r0 = 0
            kotlin.jvm.internal.Intrinsics.A03(r1, r0)
            if (r2 == 0) goto L2f
            if (r3 == 0) goto L28
            int r0 = r2.compareTo(r3)
            if (r0 > 0) goto L15
            int r0 = r1.compareTo(r2)
            if (r0 >= 0) goto L31
            return r2
        L15:
            java.lang.String r0 = "Cannot coerce value to an empty range: maximum "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0m(r3, r0)
            java.lang.String r0 = " is less than minimum "
            r1.append(r0)
            r1.append(r2)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0Y(r1)
            throw r0
        L28:
            int r0 = r1.compareTo(r2)
            if (r0 >= 0) goto L38
            return r2
        L2f:
            if (r3 == 0) goto L38
        L31:
            int r0 = r1.compareTo(r3)
            if (r0 <= 0) goto L38
            return r3
        L38:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ranges.RangesKt___RangesKt.coerceIn(java.lang.Comparable, java.lang.Comparable, java.lang.Comparable):java.lang.Comparable");
    }

    public static final boolean contains(LongRange longRange, Long l) {
        Intrinsics.A03(longRange, 0);
        return l != null && longRange.contains(l.longValue());
    }

    public static final CharRange until(char c, char c2) {
        if (Intrinsics.compare((int) c2, 0) <= 0) {
            return CharRange.EMPTY;
        }
        return new CharRange(c, (char) (c2 - 1));
    }

    public static final IntRange until(byte b, int i) {
        if (i <= Integer.MIN_VALUE) {
            return IntRange.EMPTY;
        }
        return AnonymousClass001.A1D(i, b);
    }

    public static final IntRange until(int i, int i2) {
        if (i2 <= Integer.MIN_VALUE) {
            return IntRange.EMPTY;
        }
        return AnonymousClass001.A1D(i2, i);
    }

    public static final IntRange until(short s, int i) {
        if (i <= Integer.MIN_VALUE) {
            return IntRange.EMPTY;
        }
        return AnonymousClass001.A1D(i, s);
    }

    public static final LongRange until(byte b, long j) {
        if (j <= Long.MIN_VALUE) {
            return LongRange.EMPTY;
        }
        return AnonymousClass002.A16(j, b);
    }

    public static final LongRange until(int i, long j) {
        if (j <= Long.MIN_VALUE) {
            return LongRange.EMPTY;
        }
        return AnonymousClass002.A16(j, i);
    }

    public static final LongRange until(short s, long j) {
        if (j <= Long.MIN_VALUE) {
            return LongRange.EMPTY;
        }
        return AnonymousClass002.A16(j, s);
    }

    public static final LongRange until(long j, long j2) {
        if (j2 <= Long.MIN_VALUE) {
            return LongRange.EMPTY;
        }
        return AnonymousClass002.A16(j2, j);
    }

    public static final boolean byteRangeContains(ClosedRange closedRange, short s) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toByteExactOrNull(s));
    }

    public static final boolean doubleRangeContains(OpenEndRange openEndRange, float f) {
        Intrinsics.A03(openEndRange, 0);
        return openEndRange.contains(Double.valueOf(f));
    }

    public static final int first(IntProgression intProgression) {
        Intrinsics.A03(intProgression, 0);
        if (!intProgression.isEmpty()) {
            return intProgression.first;
        }
        throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(intProgression, "Progression ")));
    }

    public static final Integer firstOrNull(IntProgression intProgression) {
        Intrinsics.A03(intProgression, 0);
        if (intProgression.isEmpty()) {
            return null;
        }
        return Integer.valueOf(intProgression.first);
    }

    public static final /* synthetic */ boolean floatRangeContains(ClosedRange closedRange, short s) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Float.valueOf(s));
    }

    public static final boolean intRangeContains(OpenEndRange openEndRange, short s) {
        Intrinsics.A03(openEndRange, 0);
        return openEndRange.contains(Integer.valueOf(s));
    }

    public static final int last(IntProgression intProgression) {
        Intrinsics.A03(intProgression, 0);
        if (!intProgression.isEmpty()) {
            return intProgression.last;
        }
        throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(intProgression, "Progression ")));
    }

    public static final Integer lastOrNull(IntProgression intProgression) {
        Intrinsics.A03(intProgression, 0);
        if (intProgression.isEmpty()) {
            return null;
        }
        return Integer.valueOf(intProgression.last);
    }

    public static final boolean longRangeContains(OpenEndRange openEndRange, short s) {
        return openEndRange.contains(AnonymousClass002.A0i(openEndRange, s));
    }

    public static final char random(CharRange charRange) {
        return random(charRange, AnonymousClass000.A1G(charRange));
    }

    public static final Character randomOrNull(CharRange charRange) {
        return randomOrNull(charRange, AnonymousClass000.A1G(charRange));
    }

    public static final IntProgression reversed(IntProgression intProgression) {
        Intrinsics.A03(intProgression, 0);
        return new IntProgression(intProgression.last, intProgression.first, -intProgression.step);
    }

    public static final boolean shortRangeContains(ClosedRange closedRange, long j) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toShortExactOrNull(j));
    }

    public static final IntProgression step(IntProgression intProgression, int i) {
        Intrinsics.A03(intProgression, 0);
        RangesKt__RangesKt.checkStepIsPositive(AnonymousClass000.A1U(i), Integer.valueOf(i));
        int i2 = intProgression.first;
        int i3 = intProgression.last;
        if (intProgression.step <= 0) {
            i = -i;
        }
        return new IntProgression(i2, i3, i);
    }

    public static final Byte toByteExactOrNull(double d) {
        if (-128.0d <= d && d <= 127.0d) {
            return Byte.valueOf((byte) d);
        }
        return null;
    }

    public static final Integer toIntExactOrNull(double d) {
        if (-2.147483648E9d <= d && d <= 2.147483647E9d) {
            return Integer.valueOf((int) d);
        }
        return null;
    }

    public static final Long toLongExactOrNull(float f) {
        if (-9.223372E18f <= f && f <= 9.223372E18f) {
            return Long.valueOf((long) f);
        }
        return null;
    }

    public static final Short toShortExactOrNull(long j) {
        if (new LongRange(-32768L, 32767L).contains(j)) {
            return Short.valueOf((short) j);
        }
        return null;
    }

    public static final /* synthetic */ boolean byteRangeContains(ClosedRange closedRange, double d) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toByteExactOrNull(d));
    }

    public static final boolean doubleRangeContains(ClosedRange closedRange, float f) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Double.valueOf(f));
    }

    public static final long first(LongProgression longProgression) {
        Intrinsics.A03(longProgression, 0);
        if (!longProgression.isEmpty()) {
            return longProgression.first;
        }
        throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(longProgression, "Progression ")));
    }

    public static final Long firstOrNull(LongProgression longProgression) {
        Intrinsics.A03(longProgression, 0);
        if (longProgression.isEmpty()) {
            return null;
        }
        return Long.valueOf(longProgression.first);
    }

    public static final boolean floatRangeContains(ClosedRange closedRange, double d) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Float.valueOf((float) d));
    }

    public static final /* synthetic */ boolean intRangeContains(ClosedRange closedRange, float f) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toIntExactOrNull(f));
    }

    public static final long last(LongProgression longProgression) {
        Intrinsics.A03(longProgression, 0);
        if (!longProgression.isEmpty()) {
            return longProgression.last;
        }
        throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is empty.", AnonymousClass000.A0m(longProgression, "Progression ")));
    }

    public static final Long lastOrNull(LongProgression longProgression) {
        Intrinsics.A03(longProgression, 0);
        if (longProgression.isEmpty()) {
            return null;
        }
        return Long.valueOf(longProgression.last);
    }

    public static final boolean longRangeContains(ClosedRange closedRange, int i) {
        return closedRange.contains(AnonymousClass002.A0i(closedRange, i));
    }

    public static final int random(IntRange intRange, Random random) {
        AnonymousClass000.A1L(intRange, random);
        try {
            return RandomKt.nextInt(random, intRange);
        } catch (IllegalArgumentException e) {
            throw AnonymousClass001.A16(e);
        }
    }

    public static final Integer randomOrNull(IntRange intRange, Random random) {
        AnonymousClass000.A1L(intRange, random);
        if (intRange.isEmpty()) {
            return null;
        }
        return Integer.valueOf(RandomKt.nextInt(random, intRange));
    }

    public static final LongProgression reversed(LongProgression longProgression) {
        Intrinsics.A03(longProgression, 0);
        return new LongProgression(longProgression.last, longProgression.first, -longProgression.step);
    }

    public static final boolean shortRangeContains(OpenEndRange openEndRange, byte b) {
        Intrinsics.A03(openEndRange, 0);
        return openEndRange.contains(Short.valueOf(b));
    }

    public static final CharProgression step(CharProgression charProgression, int i) {
        Intrinsics.A03(charProgression, 0);
        RangesKt__RangesKt.checkStepIsPositive(AnonymousClass000.A1U(i), Integer.valueOf(i));
        char c = charProgression.first;
        char c2 = charProgression.last;
        if (charProgression.step <= 0) {
            i = -i;
        }
        return new CharProgression(c, c2, i);
    }

    public static final Byte toByteExactOrNull(int i) {
        if (AnonymousClass001.A1V(-128, Api18TraceUtils.MAX_SECTION_NAME_LENGTH, i)) {
            return Byte.valueOf((byte) i);
        }
        return null;
    }

    public static final Integer toIntExactOrNull(float f) {
        if (-2.1474836E9f <= f && f <= 2.1474836E9f) {
            return Integer.valueOf((int) f);
        }
        return null;
    }

    public static final Short toShortExactOrNull(int i) {
        if (AnonymousClass001.A1V(-32768, 32767, i)) {
            return Short.valueOf((short) i);
        }
        return null;
    }

    public static final boolean byteRangeContains(ClosedRange closedRange, long j) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toByteExactOrNull(j));
    }

    public static final /* synthetic */ boolean doubleRangeContains(ClosedRange closedRange, short s) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Double.valueOf(s));
    }

    public static final /* synthetic */ boolean floatRangeContains(ClosedRange closedRange, long j) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Float.valueOf(j));
    }

    public static final boolean intRangeContains(OpenEndRange openEndRange, byte b) {
        Intrinsics.A03(openEndRange, 0);
        return openEndRange.contains(Integer.valueOf(b));
    }

    public static final boolean longRangeContains(OpenEndRange openEndRange, int i) {
        return openEndRange.contains(AnonymousClass002.A0i(openEndRange, i));
    }

    public static final long random(LongRange longRange, Random random) {
        AnonymousClass000.A1L(longRange, random);
        try {
            return RandomKt.nextLong(random, longRange);
        } catch (IllegalArgumentException e) {
            throw AnonymousClass001.A16(e);
        }
    }

    public static final Long randomOrNull(LongRange longRange, Random random) {
        AnonymousClass000.A1L(longRange, random);
        if (longRange.isEmpty()) {
            return null;
        }
        return Long.valueOf(RandomKt.nextLong(random, longRange));
    }

    public static final boolean shortRangeContains(ClosedRange closedRange, int i) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toShortExactOrNull(i));
    }

    public static final Byte toByteExactOrNull(long j) {
        if (new LongRange(-128L, 127L).contains(j)) {
            return Byte.valueOf((byte) j);
        }
        return null;
    }

    public static final Short toShortExactOrNull(float f) {
        if (-32768.0f <= f && f <= 32767.0f) {
            return Short.valueOf((short) f);
        }
        return null;
    }

    public static final /* synthetic */ boolean byteRangeContains(ClosedRange closedRange, float f) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toByteExactOrNull(f));
    }

    public static final /* synthetic */ boolean doubleRangeContains(ClosedRange closedRange, int i) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Double.valueOf(i));
    }

    public static final /* synthetic */ boolean floatRangeContains(ClosedRange closedRange, int i) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Float.valueOf(i));
    }

    public static final boolean intRangeContains(ClosedRange closedRange, long j) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toIntExactOrNull(j));
    }

    public static final boolean longRangeContains(ClosedRange closedRange, short s) {
        return closedRange.contains(AnonymousClass002.A0i(closedRange, s));
    }

    public static final long random(LongRange longRange) {
        return random(longRange, AnonymousClass000.A1G(longRange));
    }

    public static final Long randomOrNull(LongRange longRange) {
        return randomOrNull(longRange, AnonymousClass000.A1G(longRange));
    }

    public static final /* synthetic */ boolean shortRangeContains(ClosedRange closedRange, double d) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toShortExactOrNull(d));
    }

    public static final Byte toByteExactOrNull(float f) {
        if (-128.0f <= f && f <= 127.0f) {
            return Byte.valueOf((byte) f);
        }
        return null;
    }

    public static final boolean byteRangeContains(ClosedRange closedRange, int i) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toByteExactOrNull(i));
    }

    public static final /* synthetic */ boolean doubleRangeContains(ClosedRange closedRange, long j) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Double.valueOf(j));
    }

    public static final boolean intRangeContains(ClosedRange closedRange, short s) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Integer.valueOf(s));
    }

    public static final boolean longRangeContains(OpenEndRange openEndRange, byte b) {
        return openEndRange.contains(AnonymousClass002.A0i(openEndRange, b));
    }

    public static final int random(IntRange intRange) {
        return random(intRange, AnonymousClass000.A1G(intRange));
    }

    public static final Integer randomOrNull(IntRange intRange) {
        return randomOrNull(intRange, AnonymousClass000.A1G(intRange));
    }

    public static final /* synthetic */ boolean shortRangeContains(ClosedRange closedRange, float f) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toShortExactOrNull(f));
    }

    public static final boolean byteRangeContains(OpenEndRange openEndRange, short s) {
        Intrinsics.A03(openEndRange, 0);
        Byte byteExactOrNull = toByteExactOrNull(s);
        if (byteExactOrNull != null) {
            return openEndRange.contains(byteExactOrNull);
        }
        return false;
    }

    public static final /* synthetic */ boolean intRangeContains(ClosedRange closedRange, double d) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toIntExactOrNull(d));
    }

    public static final boolean longRangeContains(ClosedRange closedRange, byte b) {
        return closedRange.contains(AnonymousClass002.A0i(closedRange, b));
    }

    public static final boolean shortRangeContains(ClosedRange closedRange, byte b) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Short.valueOf(b));
    }

    public static final boolean byteRangeContains(OpenEndRange openEndRange, long j) {
        Intrinsics.A03(openEndRange, 0);
        Byte byteExactOrNull = toByteExactOrNull(j);
        if (byteExactOrNull != null) {
            return openEndRange.contains(byteExactOrNull);
        }
        return false;
    }

    public static final boolean intRangeContains(ClosedRange closedRange, byte b) {
        Intrinsics.A03(closedRange, 0);
        return closedRange.contains(Integer.valueOf(b));
    }

    public static final /* synthetic */ boolean longRangeContains(ClosedRange closedRange, float f) {
        Intrinsics.A03(closedRange, 0);
        return AnonymousClass001.A1a(closedRange, toLongExactOrNull(f));
    }

    public static final boolean shortRangeContains(OpenEndRange openEndRange, long j) {
        Intrinsics.A03(openEndRange, 0);
        Short shortExactOrNull = toShortExactOrNull(j);
        if (shortExactOrNull != null) {
            return openEndRange.contains(shortExactOrNull);
        }
        return false;
    }
}
