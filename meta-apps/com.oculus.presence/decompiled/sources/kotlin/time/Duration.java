package kotlin.time;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.AnonymousClass004;
import X.C00170Hu;
import com.oculus.library.database.contract.LibraryDBContract;
import kotlin.comparisons.ComparisonsKt___ComparisonsJvmKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.functions.Function4;
import kotlin.jvm.functions.Function5;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.math.MathKt__MathJVMKt;
import kotlin.ranges.LongRange;
import kotlin.ranges.RangesKt___RangesKt;
import kotlin.text.StringsKt__StringsKt;

/* loaded from: classes.dex */
public final class Duration implements Comparable {
    public static final Companion Companion = new Companion();
    public static final long INFINITE;
    public static final long NEG_INFINITE;
    public static final long ZERO;
    public final long rawValue;

    public final class Companion {
        /* renamed from: getDays-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1441getDaysUwyO8pc$annotations(double d) {
        }

        /* renamed from: getDays-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1442getDaysUwyO8pc$annotations(int i) {
        }

        /* renamed from: getDays-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1443getDaysUwyO8pc$annotations(long j) {
        }

        /* renamed from: getHours-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1447getHoursUwyO8pc$annotations(double d) {
        }

        /* renamed from: getHours-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1448getHoursUwyO8pc$annotations(int i) {
        }

        /* renamed from: getHours-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1449getHoursUwyO8pc$annotations(long j) {
        }

        /* renamed from: getMicroseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1453getMicrosecondsUwyO8pc$annotations(double d) {
        }

        /* renamed from: getMicroseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1454getMicrosecondsUwyO8pc$annotations(int i) {
        }

        /* renamed from: getMicroseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1455getMicrosecondsUwyO8pc$annotations(long j) {
        }

        /* renamed from: getMilliseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1459getMillisecondsUwyO8pc$annotations(double d) {
        }

        /* renamed from: getMilliseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1460getMillisecondsUwyO8pc$annotations(int i) {
        }

        /* renamed from: getMilliseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1461getMillisecondsUwyO8pc$annotations(long j) {
        }

        /* renamed from: getMinutes-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1465getMinutesUwyO8pc$annotations(double d) {
        }

        /* renamed from: getMinutes-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1466getMinutesUwyO8pc$annotations(int i) {
        }

        /* renamed from: getMinutes-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1467getMinutesUwyO8pc$annotations(long j) {
        }

        /* renamed from: getNanoseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1471getNanosecondsUwyO8pc$annotations(double d) {
        }

        /* renamed from: getNanoseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1472getNanosecondsUwyO8pc$annotations(int i) {
        }

        /* renamed from: getNanoseconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1473getNanosecondsUwyO8pc$annotations(long j) {
        }

        /* renamed from: getSeconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1477getSecondsUwyO8pc$annotations(double d) {
        }

        /* renamed from: getSeconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1478getSecondsUwyO8pc$annotations(int i) {
        }

        /* renamed from: getSeconds-UwyO8pc$annotations, reason: not valid java name */
        public static /* synthetic */ void m1479getSecondsUwyO8pc$annotations(long j) {
        }

        /* renamed from: parse-UwyO8pc, reason: not valid java name */
        public final long m1501parseUwyO8pc(String str) {
            Intrinsics.A03(str, 0);
            try {
                return DurationKt.parseDuration(str, false);
            } catch (IllegalArgumentException e) {
                throw new IllegalArgumentException(C00170Hu.A0B("Invalid duration string format: '", str, "'."), e);
            }
        }

        /* renamed from: parseIsoString-UwyO8pc, reason: not valid java name */
        public final long m1502parseIsoStringUwyO8pc(String str) {
            Intrinsics.A03(str, 0);
            try {
                return DurationKt.parseDuration(str, true);
            } catch (IllegalArgumentException e) {
                throw new IllegalArgumentException(C00170Hu.A0B("Invalid ISO duration string format: '", str, "'."), e);
            }
        }

        /* renamed from: parseIsoStringOrNull-FghU774, reason: not valid java name */
        public final Duration m1503parseIsoStringOrNullFghU774(String str) {
            Intrinsics.A03(str, 0);
            try {
                return new Duration(DurationKt.parseDuration(str, true));
            } catch (IllegalArgumentException unused) {
                return null;
            }
        }

        /* renamed from: parseOrNull-FghU774, reason: not valid java name */
        public final Duration m1504parseOrNullFghU774(String str) {
            Intrinsics.A03(str, 0);
            try {
                return new Duration(DurationKt.parseDuration(str, false));
            } catch (IllegalArgumentException unused) {
                return null;
            }
        }

        /* renamed from: getDays-UwyO8pc, reason: not valid java name */
        private final long m1438getDaysUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.DAYS);
        }

        /* renamed from: getHours-UwyO8pc, reason: not valid java name */
        private final long m1444getHoursUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.HOURS);
        }

        /* renamed from: getMicroseconds-UwyO8pc, reason: not valid java name */
        private final long m1450getMicrosecondsUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.MICROSECONDS);
        }

        /* renamed from: getMilliseconds-UwyO8pc, reason: not valid java name */
        private final long m1456getMillisecondsUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.MILLISECONDS);
        }

        /* renamed from: getMinutes-UwyO8pc, reason: not valid java name */
        private final long m1462getMinutesUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.MINUTES);
        }

        /* renamed from: getNanoseconds-UwyO8pc, reason: not valid java name */
        private final long m1468getNanosecondsUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.NANOSECONDS);
        }

        /* renamed from: getSeconds-UwyO8pc, reason: not valid java name */
        private final long m1474getSecondsUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.SECONDS);
        }

        /* renamed from: days-UwyO8pc, reason: not valid java name */
        public final long m1480daysUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.DAYS);
        }

        /* renamed from: hours-UwyO8pc, reason: not valid java name */
        public final long m1486hoursUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.HOURS);
        }

        /* renamed from: microseconds-UwyO8pc, reason: not valid java name */
        public final long m1489microsecondsUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.MICROSECONDS);
        }

        /* renamed from: milliseconds-UwyO8pc, reason: not valid java name */
        public final long m1492millisecondsUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.MILLISECONDS);
        }

        /* renamed from: minutes-UwyO8pc, reason: not valid java name */
        public final long m1495minutesUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.MINUTES);
        }

        /* renamed from: nanoseconds-UwyO8pc, reason: not valid java name */
        public final long m1498nanosecondsUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.NANOSECONDS);
        }

        /* renamed from: seconds-UwyO8pc, reason: not valid java name */
        public final long m1505secondsUwyO8pc(double d) {
            return DurationKt.toDuration(d, DurationUnit.SECONDS);
        }

        public final double convert(double d, DurationUnit durationUnit, DurationUnit durationUnit2) {
            AnonymousClass000.A1N(durationUnit, durationUnit2);
            return DurationUnitKt__DurationUnitJvmKt.convertDurationUnit(d, durationUnit, durationUnit2);
        }

        /* renamed from: getINFINITE-UwyO8pc, reason: not valid java name */
        public final long m1483getINFINITEUwyO8pc() {
            return Duration.INFINITE;
        }

        /* renamed from: getNEG_INFINITE-UwyO8pc$kotlin_stdlib, reason: not valid java name */
        public final long m1484getNEG_INFINITEUwyO8pc$kotlin_stdlib() {
            return Duration.NEG_INFINITE;
        }

        /* renamed from: getZERO-UwyO8pc, reason: not valid java name */
        public final long m1485getZEROUwyO8pc() {
            return Duration.ZERO;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }

        /* renamed from: getDays-UwyO8pc, reason: not valid java name */
        private final long m1439getDaysUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.DAYS);
        }

        /* renamed from: getHours-UwyO8pc, reason: not valid java name */
        private final long m1445getHoursUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.HOURS);
        }

        /* renamed from: getMicroseconds-UwyO8pc, reason: not valid java name */
        private final long m1451getMicrosecondsUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.MICROSECONDS);
        }

        /* renamed from: getMilliseconds-UwyO8pc, reason: not valid java name */
        private final long m1457getMillisecondsUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.MILLISECONDS);
        }

        /* renamed from: getMinutes-UwyO8pc, reason: not valid java name */
        private final long m1463getMinutesUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.MINUTES);
        }

        /* renamed from: getNanoseconds-UwyO8pc, reason: not valid java name */
        private final long m1469getNanosecondsUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.NANOSECONDS);
        }

        /* renamed from: getSeconds-UwyO8pc, reason: not valid java name */
        private final long m1475getSecondsUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.SECONDS);
        }

        /* renamed from: days-UwyO8pc, reason: not valid java name */
        public final long m1481daysUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.DAYS);
        }

        /* renamed from: hours-UwyO8pc, reason: not valid java name */
        public final long m1487hoursUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.HOURS);
        }

        /* renamed from: microseconds-UwyO8pc, reason: not valid java name */
        public final long m1490microsecondsUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.MICROSECONDS);
        }

        /* renamed from: milliseconds-UwyO8pc, reason: not valid java name */
        public final long m1493millisecondsUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.MILLISECONDS);
        }

        /* renamed from: minutes-UwyO8pc, reason: not valid java name */
        public final long m1496minutesUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.MINUTES);
        }

        /* renamed from: nanoseconds-UwyO8pc, reason: not valid java name */
        public final long m1499nanosecondsUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.NANOSECONDS);
        }

        /* renamed from: seconds-UwyO8pc, reason: not valid java name */
        public final long m1506secondsUwyO8pc(int i) {
            return DurationKt.toDuration(i, DurationUnit.SECONDS);
        }

        /* renamed from: getDays-UwyO8pc, reason: not valid java name */
        private final long m1440getDaysUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.DAYS);
        }

        /* renamed from: getHours-UwyO8pc, reason: not valid java name */
        private final long m1446getHoursUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.HOURS);
        }

        /* renamed from: getMicroseconds-UwyO8pc, reason: not valid java name */
        private final long m1452getMicrosecondsUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.MICROSECONDS);
        }

        /* renamed from: getMilliseconds-UwyO8pc, reason: not valid java name */
        private final long m1458getMillisecondsUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.MILLISECONDS);
        }

        /* renamed from: getMinutes-UwyO8pc, reason: not valid java name */
        private final long m1464getMinutesUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.MINUTES);
        }

        /* renamed from: getNanoseconds-UwyO8pc, reason: not valid java name */
        private final long m1470getNanosecondsUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.NANOSECONDS);
        }

        /* renamed from: getSeconds-UwyO8pc, reason: not valid java name */
        private final long m1476getSecondsUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.SECONDS);
        }

        /* renamed from: days-UwyO8pc, reason: not valid java name */
        public final long m1482daysUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.DAYS);
        }

        /* renamed from: hours-UwyO8pc, reason: not valid java name */
        public final long m1488hoursUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.HOURS);
        }

        /* renamed from: microseconds-UwyO8pc, reason: not valid java name */
        public final long m1491microsecondsUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.MICROSECONDS);
        }

        /* renamed from: milliseconds-UwyO8pc, reason: not valid java name */
        public final long m1494millisecondsUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.MILLISECONDS);
        }

        /* renamed from: minutes-UwyO8pc, reason: not valid java name */
        public final long m1497minutesUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.MINUTES);
        }

        /* renamed from: nanoseconds-UwyO8pc, reason: not valid java name */
        public final long m1500nanosecondsUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.NANOSECONDS);
        }

        /* renamed from: seconds-UwyO8pc, reason: not valid java name */
        public final long m1507secondsUwyO8pc(long j) {
            return DurationKt.toDuration(j, DurationUnit.SECONDS);
        }
    }

    /* renamed from: box-impl, reason: not valid java name */
    public static final /* synthetic */ Duration m1381boximpl(long j) {
        return new Duration(j);
    }

    public static /* synthetic */ void getHoursComponent$annotations() {
    }

    public static /* synthetic */ void getInDays$annotations() {
    }

    public static /* synthetic */ void getInHours$annotations() {
    }

    public static /* synthetic */ void getInMicroseconds$annotations() {
    }

    public static /* synthetic */ void getInMilliseconds$annotations() {
    }

    public static /* synthetic */ void getInMinutes$annotations() {
    }

    public static /* synthetic */ void getInNanoseconds$annotations() {
    }

    public static /* synthetic */ void getInSeconds$annotations() {
    }

    /* renamed from: getInWholeNanoseconds-impl, reason: not valid java name */
    public static final long m1403getInWholeNanosecondsimpl(long j) {
        long j2 = j >> 1;
        if (m1414isInNanosimpl(j)) {
            return j2;
        }
        if (j2 > 9223372036854L) {
            return Long.MAX_VALUE;
        }
        if (j2 < -9223372036854L) {
            return Long.MIN_VALUE;
        }
        return j2 * 1000000;
    }

    public static /* synthetic */ void getMinutesComponent$annotations() {
    }

    public static /* synthetic */ void getNanosecondsComponent$annotations() {
    }

    public static /* synthetic */ void getSecondsComponent$annotations() {
    }

    /* renamed from: getUnitDiscriminator-impl, reason: not valid java name */
    public static final int m1409getUnitDiscriminatorimpl(long j) {
        return ((int) j) & 1;
    }

    /* renamed from: getValue-impl, reason: not valid java name */
    public static final long m1410getValueimpl(long j) {
        return j >> 1;
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m1411hashCodeimpl(long j) {
        return (int) (j ^ (j >>> 32));
    }

    /* renamed from: isInMillis-impl, reason: not valid java name */
    public static final boolean m1413isInMillisimpl(long j) {
        return (((int) j) & 1) == 1;
    }

    /* renamed from: isInNanos-impl, reason: not valid java name */
    public static final boolean m1414isInNanosimpl(long j) {
        return (((int) j) & 1) == 0;
    }

    /* renamed from: plus-LRDsOJo, reason: not valid java name */
    public static final long m1419plusLRDsOJo(long j, long j2) {
        long j3;
        long j4;
        if (m1415isInfiniteimpl(j)) {
            if ((!m1415isInfiniteimpl(j2)) || (j2 ^ j) >= 0) {
                return j;
            }
            throw AnonymousClass000.A0X("Summing infinite durations of different signs yields an undefined result.");
        }
        if (m1415isInfiniteimpl(j2)) {
            return j2;
        }
        if ((((int) j) & 1) == (((int) j2) & 1)) {
            long j5 = (j >> 1) + (j2 >> 1);
            return m1414isInNanosimpl(j) ? DurationKt.durationOfNanosNormalized(j5) : DurationKt.durationOfMillisNormalized(j5);
        }
        if (m1413isInMillisimpl(j)) {
            j3 = j >> 1;
            j4 = j2 >> 1;
        } else {
            j3 = j2 >> 1;
            j4 = j >> 1;
        }
        return m1379addValuesMixedRangesUwyO8pc(j, j3, j4);
    }

    /* renamed from: toComponents-impl, reason: not valid java name */
    public static final Object m1425toComponentsimpl(long j, Function5 function5) {
        Intrinsics.A03(function5, 1);
        return function5.invoke(Long.valueOf(m1429toLongimpl(j, DurationUnit.DAYS)), Integer.valueOf(m1390getHoursComponentimpl(j)), Integer.valueOf(m1405getMinutesComponentimpl(j)), Integer.valueOf(m1407getSecondsComponentimpl(j)), Integer.valueOf(m1406getNanosecondsComponentimpl(j)));
    }

    /* renamed from: toDouble-impl, reason: not valid java name */
    public static final double m1426toDoubleimpl(long j, DurationUnit durationUnit) {
        Intrinsics.A03(durationUnit, 1);
        if (j == INFINITE) {
            return Double.POSITIVE_INFINITY;
        }
        if (j == NEG_INFINITE) {
            return Double.NEGATIVE_INFINITY;
        }
        return DurationUnitKt__DurationUnitJvmKt.convertDurationUnit(j >> 1, m1408getStorageUnitimpl(j), durationUnit);
    }

    /* renamed from: toInt-impl, reason: not valid java name */
    public static final int m1427toIntimpl(long j, DurationUnit durationUnit) {
        Intrinsics.A03(durationUnit, 1);
        return (int) RangesKt___RangesKt.coerceIn(m1429toLongimpl(j, durationUnit), LibraryDBContract.VERSION_NOT_INSTALLED, 2147483647L);
    }

    /* renamed from: toLong-impl, reason: not valid java name */
    public static final long m1429toLongimpl(long j, DurationUnit durationUnit) {
        Intrinsics.A03(durationUnit, 1);
        if (j == INFINITE) {
            return Long.MAX_VALUE;
        }
        if (j == NEG_INFINITE) {
            return Long.MIN_VALUE;
        }
        return DurationUnitKt__DurationUnitJvmKt.convertDurationUnit(j >> 1, m1408getStorageUnitimpl(j), durationUnit);
    }

    /* renamed from: unaryMinus-UwyO8pc, reason: not valid java name */
    public static final long m1435unaryMinusUwyO8pc(long j) {
        long j2 = ((-(j >> 1)) << 1) + (((int) j) & 1);
        m1383constructorimpl(j2);
        return j2;
    }

    public boolean equals(Object obj) {
        return m1387equalsimpl(this.rawValue, obj);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ long m1437unboximpl() {
        return this.rawValue;
    }

    static {
        m1383constructorimpl(0L);
        ZERO = 0L;
        long j = (DurationKt.MAX_MILLIS << 1) + 1;
        m1383constructorimpl(j);
        INFINITE = j;
        long j2 = ((-4611686018427387903L) << 1) + 1;
        m1383constructorimpl(j2);
        NEG_INFINITE = j2;
    }

    /* renamed from: compareTo-LRDsOJo, reason: not valid java name */
    public static int m1382compareToLRDsOJo(long j, long j2) {
        long j3 = j ^ j2;
        if (j3 < 0 || (((int) j3) & 1) == 0) {
            return Intrinsics.compare(j, j2);
        }
        int i = (((int) j) & 1) - (((int) j2) & 1);
        return j < 0 ? -i : i;
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static long m1383constructorimpl(long j) {
        StringBuilder A0z;
        String str;
        if (DurationJvmKt.durationAssertionsEnabled) {
            if (!m1414isInNanosimpl(j)) {
                long j2 = j >> 1;
                if (!new LongRange(-4611686018427387903L, DurationKt.MAX_MILLIS).contains(j2)) {
                    A0z = AnonymousClass001.A0z();
                    A0z.append(j2);
                    str = " ms is out of milliseconds range";
                } else if (AnonymousClass001.A1X(j2)) {
                    A0z = AnonymousClass001.A0z();
                    A0z.append(j2);
                    str = " ms is denormalized";
                }
                throw AnonymousClass003.A0M(AnonymousClass000.A0k(str, A0z));
            }
            long j3 = j >> 1;
            if (!new LongRange(-4611686018426999999L, DurationKt.MAX_NANOS).contains(j3)) {
                A0z = AnonymousClass001.A0z();
                A0z.append(j3);
                str = " ns is out of nanoseconds range";
                throw AnonymousClass003.A0M(AnonymousClass000.A0k(str, A0z));
            }
        }
        return j;
    }

    /* renamed from: div-UwyO8pc, reason: not valid java name */
    public static final long m1386divUwyO8pc(long j, int i) {
        long j2;
        if (i == 0) {
            if (AnonymousClass000.A1U((j > 0L ? 1 : (j == 0L ? 0 : -1)))) {
                return INFINITE;
            }
            if (j < 0) {
                return NEG_INFINITE;
            }
            throw AnonymousClass000.A0X("Dividing zero duration by zero yields an undefined result.");
        }
        if (m1414isInNanosimpl(j)) {
            j2 = ((j >> 1) / i) << 1;
        } else {
            if (m1415isInfiniteimpl(j)) {
                return m1421timesUwyO8pc(j, i < 0 ? -1 : 1);
            }
            long j3 = j >> 1;
            long j4 = i;
            long j5 = j3 / j4;
            if (!AnonymousClass001.A1X(j5)) {
                long j6 = (j5 << 1) + 1;
                m1383constructorimpl(j6);
                return j6;
            }
            long j7 = 1000000;
            j2 = ((j5 * j7) + (((j3 - (j5 * j4)) * j7) / j4)) << 1;
        }
        m1383constructorimpl(j2);
        return j2;
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m1387equalsimpl(long j, Object obj) {
        return (obj instanceof Duration) && j == ((Duration) obj).rawValue;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m1388equalsimpl0(long j, long j2) {
        return AnonymousClass000.A1T((j > j2 ? 1 : (j == j2 ? 0 : -1)));
    }

    /* renamed from: getAbsoluteValue-UwyO8pc, reason: not valid java name */
    public static final long m1389getAbsoluteValueUwyO8pc(long j) {
        return j < 0 ? m1435unaryMinusUwyO8pc(j) : j;
    }

    /* renamed from: getInDays-impl, reason: not valid java name */
    public static final double m1391getInDaysimpl(long j) {
        return m1426toDoubleimpl(j, DurationUnit.DAYS);
    }

    /* renamed from: getInHours-impl, reason: not valid java name */
    public static final double m1392getInHoursimpl(long j) {
        return m1426toDoubleimpl(j, DurationUnit.HOURS);
    }

    /* renamed from: getInMicroseconds-impl, reason: not valid java name */
    public static final double m1393getInMicrosecondsimpl(long j) {
        return m1426toDoubleimpl(j, DurationUnit.MICROSECONDS);
    }

    /* renamed from: getInMilliseconds-impl, reason: not valid java name */
    public static final double m1394getInMillisecondsimpl(long j) {
        return m1426toDoubleimpl(j, DurationUnit.MILLISECONDS);
    }

    /* renamed from: getInMinutes-impl, reason: not valid java name */
    public static final double m1395getInMinutesimpl(long j) {
        return m1426toDoubleimpl(j, DurationUnit.MINUTES);
    }

    /* renamed from: getInNanoseconds-impl, reason: not valid java name */
    public static final double m1396getInNanosecondsimpl(long j) {
        return m1426toDoubleimpl(j, DurationUnit.NANOSECONDS);
    }

    /* renamed from: getInSeconds-impl, reason: not valid java name */
    public static final double m1397getInSecondsimpl(long j) {
        return m1426toDoubleimpl(j, DurationUnit.SECONDS);
    }

    /* renamed from: getInWholeDays-impl, reason: not valid java name */
    public static final long m1398getInWholeDaysimpl(long j) {
        return m1429toLongimpl(j, DurationUnit.DAYS);
    }

    /* renamed from: getInWholeHours-impl, reason: not valid java name */
    public static final long m1399getInWholeHoursimpl(long j) {
        return m1429toLongimpl(j, DurationUnit.HOURS);
    }

    /* renamed from: getInWholeMicroseconds-impl, reason: not valid java name */
    public static final long m1400getInWholeMicrosecondsimpl(long j) {
        return m1429toLongimpl(j, DurationUnit.MICROSECONDS);
    }

    /* renamed from: getInWholeMinutes-impl, reason: not valid java name */
    public static final long m1402getInWholeMinutesimpl(long j) {
        return m1429toLongimpl(j, DurationUnit.MINUTES);
    }

    /* renamed from: getInWholeSeconds-impl, reason: not valid java name */
    public static final long m1404getInWholeSecondsimpl(long j) {
        return m1429toLongimpl(j, DurationUnit.SECONDS);
    }

    /* renamed from: isInfinite-impl, reason: not valid java name */
    public static final boolean m1415isInfiniteimpl(long j) {
        return j == INFINITE || j == NEG_INFINITE;
    }

    /* renamed from: isNegative-impl, reason: not valid java name */
    public static final boolean m1416isNegativeimpl(long j) {
        return AnonymousClass004.A02((j > 0L ? 1 : (j == 0L ? 0 : -1)));
    }

    /* renamed from: isPositive-impl, reason: not valid java name */
    public static final boolean m1417isPositiveimpl(long j) {
        return AnonymousClass000.A1U((j > 0L ? 1 : (j == 0L ? 0 : -1)));
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x005b, code lost:
    
        if (r4 != 0) goto L21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0071, code lost:
    
        if (r6 == false) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0089, code lost:
    
        if (r10 == false) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x009d, code lost:
    
        r2 = r0 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x009f, code lost:
    
        if (r0 <= 0) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x00a1, code lost:
    
        r14.append(' ');
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00a4, code lost:
    
        if (r15 != 0) goto L63;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00a6, code lost:
    
        if (r10 != false) goto L63;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00a8, code lost:
    
        if (r9 != false) goto L63;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00aa, code lost:
    
        if (r8 != false) goto L63;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00af, code lost:
    
        if (r4 < 1000000) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00b1, code lost:
    
        r15 = r4 / 1000000;
        r4 = r4 % 1000000;
        r17 = 6;
        r19 = false;
        r18 = "ms";
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00ba, code lost:
    
        m1380appendFractionalimpl(r18, r14, r15, r4, r17, r18, r19);
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00bf, code lost:
    
        r0 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00d5, code lost:
    
        if (r4 < 1000) goto L62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00d7, code lost:
    
        r15 = r4 / 1000;
        r4 = r4 % 1000;
        r17 = 3;
        r19 = false;
        r18 = "us";
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00e2, code lost:
    
        r14.append(r4);
        r14.append("ns");
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00eb, code lost:
    
        r17 = 9;
        r18 = "s";
        r19 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x009b, code lost:
    
        if (r6 == false) goto L54;
     */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x008f  */
    /* renamed from: toString-impl, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String m1432toStringimpl(long r18) {
        /*
            Method dump skipped, instructions count: 242
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.time.Duration.m1432toStringimpl(long):java.lang.String");
    }

    @Override // java.lang.Comparable
    public /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return m1382compareToLRDsOJo(this.rawValue, ((Duration) obj).rawValue);
    }

    public int hashCode() {
        long j = this.rawValue;
        return (int) (j ^ (j >>> 32));
    }

    public String toString() {
        return m1432toStringimpl(this.rawValue);
    }

    public /* synthetic */ Duration(long j) {
        this.rawValue = j;
    }

    /* renamed from: addValuesMixedRanges-UwyO8pc, reason: not valid java name */
    public static final long m1379addValuesMixedRangesUwyO8pc(long j, long j2, long j3) {
        long A0A;
        long j4 = 1000000;
        long j5 = j3 / j4;
        long j6 = j2 + j5;
        if (AnonymousClass001.A1X(j6)) {
            A0A = ((j6 * j4) + (j3 - (j5 * j4))) << 1;
        } else {
            A0A = AnonymousClass003.A0A(RangesKt___RangesKt.coerceIn(j6, -4611686018427387903L, DurationKt.MAX_MILLIS));
        }
        m1383constructorimpl(A0A);
        return A0A;
    }

    /* renamed from: appendFractional-impl, reason: not valid java name */
    public static final void m1380appendFractionalimpl(long j, StringBuilder sb, int i, int i2, int i3, String str, boolean z) {
        int i4;
        sb.append(i);
        if (i2 != 0) {
            sb.append('.');
            String padStart = StringsKt__StringsKt.padStart(String.valueOf(i2), i3, '0');
            int length = padStart.length() - 1;
            if (length >= 0) {
                do {
                    i4 = length - 1;
                    if (padStart.charAt(length) != '0') {
                        break;
                    } else {
                        length = i4;
                    }
                } while (i4 >= 0);
            }
            length = -1;
            int i5 = length + 1;
            if (z || i5 >= 3) {
                i5 = ((i5 + 2) / 3) * 3;
            }
            sb.append((CharSequence) padStart, 0, i5);
        }
        sb.append(str);
    }

    /* renamed from: div-LRDsOJo, reason: not valid java name */
    public static final double m1384divLRDsOJo(long j, long j2) {
        DurationUnit durationUnit = (DurationUnit) ComparisonsKt___ComparisonsJvmKt.maxOf(m1408getStorageUnitimpl(j), m1408getStorageUnitimpl(j2));
        return m1426toDoubleimpl(j, durationUnit) / m1426toDoubleimpl(j2, durationUnit);
    }

    /* renamed from: getHoursComponent-impl, reason: not valid java name */
    public static final int m1390getHoursComponentimpl(long j) {
        if (m1415isInfiniteimpl(j)) {
            return 0;
        }
        return (int) (m1429toLongimpl(j, DurationUnit.HOURS) % 24);
    }

    /* renamed from: getInWholeMilliseconds-impl, reason: not valid java name */
    public static final long m1401getInWholeMillisecondsimpl(long j) {
        return (m1413isInMillisimpl(j) && (m1415isInfiniteimpl(j) ^ true)) ? j >> 1 : m1429toLongimpl(j, DurationUnit.MILLISECONDS);
    }

    /* renamed from: getMinutesComponent-impl, reason: not valid java name */
    public static final int m1405getMinutesComponentimpl(long j) {
        if (m1415isInfiniteimpl(j)) {
            return 0;
        }
        return (int) (m1429toLongimpl(j, DurationUnit.MINUTES) % 60);
    }

    /* renamed from: getNanosecondsComponent-impl, reason: not valid java name */
    public static final int m1406getNanosecondsComponentimpl(long j) {
        if (m1415isInfiniteimpl(j)) {
            return 0;
        }
        boolean m1413isInMillisimpl = m1413isInMillisimpl(j);
        long j2 = j >> 1;
        return (int) (m1413isInMillisimpl ? (j2 % 1000) * 1000000 : j2 % 1000000000);
    }

    /* renamed from: getSecondsComponent-impl, reason: not valid java name */
    public static final int m1407getSecondsComponentimpl(long j) {
        if (m1415isInfiniteimpl(j)) {
            return 0;
        }
        return (int) (m1429toLongimpl(j, DurationUnit.SECONDS) % 60);
    }

    /* renamed from: getStorageUnit-impl, reason: not valid java name */
    public static final DurationUnit m1408getStorageUnitimpl(long j) {
        return m1414isInNanosimpl(j) ? DurationUnit.NANOSECONDS : DurationUnit.MILLISECONDS;
    }

    /* renamed from: isFinite-impl, reason: not valid java name */
    public static final boolean m1412isFiniteimpl(long j) {
        return !m1415isInfiniteimpl(j);
    }

    /* renamed from: minus-LRDsOJo, reason: not valid java name */
    public static final long m1418minusLRDsOJo(long j, long j2) {
        return m1419plusLRDsOJo(j, m1435unaryMinusUwyO8pc(j2));
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x0078, code lost:
    
        if ((r4 ^ r15) >= 0) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x007a, code lost:
    
        r17 = (kotlin.ranges.RangesKt___RangesKt.coerceIn(r4, new kotlin.ranges.LongRange(-4611686018427387903L, kotlin.time.DurationKt.MAX_MILLIS)) << 1) + 1;
        m1383constructorimpl(r17);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x008c, code lost:
    
        return r17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x005a, code lost:
    
        if ((r4 / r8) == r6) goto L30;
     */
    /* renamed from: times-UwyO8pc, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final long m1421timesUwyO8pc(long r17, int r19) {
        /*
            boolean r0 = m1415isInfiniteimpl(r17)
            r14 = r19
            if (r0 == 0) goto L18
            if (r19 == 0) goto L11
            if (r19 > 0) goto L10
            long r17 = m1435unaryMinusUwyO8pc(r17)
        L10:
            return r17
        L11:
            java.lang.String r0 = "Multiplying infinite duration by zero yields an undefined result."
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        L18:
            if (r19 != 0) goto L1d
            long r17 = kotlin.time.Duration.ZERO
            return r17
        L1d:
            r19 = 1
            long r6 = r17 >> r19
            long r8 = (long) r14
            long r4 = r6 * r8
            boolean r10 = m1414isInNanosimpl(r17)
            r2 = 4611686018427387903(0x3fffffffffffffff, double:1.9999999999999998)
            r0 = -4611686018427387903(0xc000000000000001, double:-2.0000000000000004)
            if (r10 == 0) goto L56
            r12 = -2147483647(0xffffffff80000001, double:NaN)
            r10 = 2147483647(0x7fffffff, double:1.060997895E-314)
            kotlin.ranges.LongRange r15 = new kotlin.ranges.LongRange
            r15.<init>(r12, r10)
            boolean r10 = r15.contains(r6)
            if (r10 == 0) goto L4b
            long r4 = r4 << r19
            m1383constructorimpl(r4)
            return r4
        L4b:
            long r11 = r4 / r8
            int r10 = (r11 > r6 ? 1 : (r11 == r6 ? 0 : -1))
            if (r10 != 0) goto L5d
            long r17 = kotlin.time.DurationKt.durationOfNanosNormalized(r4)
            return r17
        L56:
            long r9 = r4 / r8
            int r8 = (r9 > r6 ? 1 : (r9 == r6 ? 0 : -1))
            if (r8 != 0) goto L8d
            goto L7a
        L5d:
            r4 = 1000000(0xf4240, float:1.401298E-39)
            long r10 = (long) r4
            long r17 = r6 / r10
            long r12 = r17 * r10
            long r4 = r6 - r12
            long r15 = r17 * r8
            long r4 = r4 * r8
            long r4 = r4 / r10
            long r4 = r4 + r15
            long r9 = r15 / r8
            int r8 = (r9 > r17 ? 1 : (r9 == r17 ? 0 : -1))
            if (r8 != 0) goto L8d
            long r11 = r4 ^ r15
            r9 = 0
            int r8 = (r11 > r9 ? 1 : (r11 == r9 ? 0 : -1))
            if (r8 < 0) goto L8d
        L7a:
            kotlin.ranges.LongRange r6 = new kotlin.ranges.LongRange
            r6.<init>(r0, r2)
            long r17 = kotlin.ranges.RangesKt___RangesKt.coerceIn(r4, r6)
            long r17 = r17 << r19
            r0 = 1
            long r17 = r17 + r0
            m1383constructorimpl(r17)
            return r17
        L8d:
            int r1 = kotlin.math.MathKt__MathJVMKt.getSign(r6)
            r0 = 1
            if (r14 >= 0) goto L95
            r0 = -1
        L95:
            int r1 = r1 * r0
            if (r1 <= 0) goto L9b
            long r17 = kotlin.time.Duration.INFINITE
            return r17
        L9b:
            long r17 = kotlin.time.Duration.NEG_INFINITE
            return r17
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.time.Duration.m1421timesUwyO8pc(long, int):long");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0040, code lost:
    
        if (r12 != 0) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0047, code lost:
    
        if (r3 != false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0049, code lost:
    
        r10.append(r0);
        r10.append('H');
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0051, code lost:
    
        if (r4 == false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0053, code lost:
    
        r10.append(r5);
        r10.append('M');
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x005b, code lost:
    
        if (r2 != false) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x005d, code lost:
    
        if (r3 != false) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x005f, code lost:
    
        if (r4 != false) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x006d, code lost:
    
        return X.AnonymousClass001.A0u(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0061, code lost:
    
        m1380appendFractionalimpl(r14, r10, r11, r12, 9, "S", true);
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x006f, code lost:
    
        if (r3 != false) goto L16;
     */
    /* renamed from: toIsoString-impl, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.String m1428toIsoStringimpl(long r14) {
        /*
            java.lang.StringBuilder r10 = X.AnonymousClass001.A0z()
            r6 = 0
            r8 = r14
            int r0 = (r14 > r6 ? 1 : (r14 == r6 ? 0 : -1))
            if (r0 >= 0) goto L10
            r0 = 45
            r10.append(r0)
        L10:
            java.lang.String r0 = "PT"
            r10.append(r0)
            long r2 = m1389getAbsoluteValueUwyO8pc(r14)
            kotlin.time.DurationUnit r0 = kotlin.time.DurationUnit.HOURS
            long r0 = m1429toLongimpl(r2, r0)
            int r5 = m1405getMinutesComponentimpl(r2)
            int r11 = m1407getSecondsComponentimpl(r2)
            int r12 = m1406getNanosecondsComponentimpl(r2)
            boolean r2 = m1415isInfiniteimpl(r14)
            if (r2 == 0) goto L36
            r0 = 9999999999999(0x9184e729fff, double:4.940656458412E-311)
        L36:
            r4 = 1
            int r2 = (r0 > r6 ? 1 : (r0 == r6 ? 0 : -1))
            boolean r3 = X.AnonymousClass000.A1S(r2)
            if (r11 != 0) goto L42
            r2 = 0
            if (r12 == 0) goto L43
        L42:
            r2 = 1
        L43:
            if (r5 != 0) goto L6f
            if (r2 == 0) goto L6e
            if (r3 == 0) goto L61
        L49:
            r10.append(r0)
            r0 = 72
            r10.append(r0)
        L51:
            if (r4 == 0) goto L5b
            r10.append(r5)
            r0 = 77
            r10.append(r0)
        L5b:
            if (r2 != 0) goto L61
            if (r3 != 0) goto L69
            if (r4 != 0) goto L69
        L61:
            java.lang.String r14 = "S"
            r13 = 9
            r15 = 1
            m1380appendFractionalimpl(r8, r10, r11, r12, r13, r14, r15)
        L69:
            java.lang.String r0 = X.AnonymousClass001.A0u(r10)
            return r0
        L6e:
            r4 = 0
        L6f:
            if (r3 == 0) goto L51
            goto L49
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.time.Duration.m1428toIsoStringimpl(long):java.lang.String");
    }

    /* renamed from: toLongMilliseconds-impl, reason: not valid java name */
    public static final long m1430toLongMillisecondsimpl(long j) {
        return m1401getInWholeMillisecondsimpl(j);
    }

    /* renamed from: toLongNanoseconds-impl, reason: not valid java name */
    public static final long m1431toLongNanosecondsimpl(long j) {
        return m1403getInWholeNanosecondsimpl(j);
    }

    /* renamed from: div-UwyO8pc, reason: not valid java name */
    public static final long m1385divUwyO8pc(long j, double d) {
        int roundToInt = MathKt__MathJVMKt.roundToInt(d);
        if (roundToInt == d && roundToInt != 0) {
            return m1386divUwyO8pc(j, roundToInt);
        }
        DurationUnit m1408getStorageUnitimpl = m1408getStorageUnitimpl(j);
        return DurationKt.toDuration(m1426toDoubleimpl(j, m1408getStorageUnitimpl) / d, m1408getStorageUnitimpl);
    }

    /* renamed from: times-UwyO8pc, reason: not valid java name */
    public static final long m1420timesUwyO8pc(long j, double d) {
        int roundToInt = MathKt__MathJVMKt.roundToInt(d);
        if (roundToInt == d) {
            return m1421timesUwyO8pc(j, roundToInt);
        }
        DurationUnit m1408getStorageUnitimpl = m1408getStorageUnitimpl(j);
        return DurationKt.toDuration(m1426toDoubleimpl(j, m1408getStorageUnitimpl) * d, m1408getStorageUnitimpl);
    }

    /* renamed from: toComponents-impl, reason: not valid java name */
    public static final Object m1422toComponentsimpl(long j, Function2 function2) {
        Intrinsics.A03(function2, 1);
        return function2.invoke(Long.valueOf(m1429toLongimpl(j, DurationUnit.SECONDS)), Integer.valueOf(m1406getNanosecondsComponentimpl(j)));
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static final String m1433toStringimpl(long j, DurationUnit durationUnit, int i) {
        Intrinsics.A03(durationUnit, 1);
        if (i >= 0) {
            double m1426toDoubleimpl = m1426toDoubleimpl(j, durationUnit);
            if (Double.isInfinite(m1426toDoubleimpl)) {
                return String.valueOf(m1426toDoubleimpl);
            }
            if (i > 12) {
                i = 12;
            }
            return AnonymousClass000.A0k(DurationUnitKt__DurationUnitKt.shortName(durationUnit), AnonymousClass000.A0n(DurationJvmKt.formatToExactDecimals(m1426toDoubleimpl, i)));
        }
        throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("decimals must be not negative, but was "), i));
    }

    /* renamed from: compareTo-LRDsOJo, reason: not valid java name */
    public int m1436compareToLRDsOJo(long j) {
        return m1382compareToLRDsOJo(this.rawValue, j);
    }

    /* renamed from: toComponents-impl, reason: not valid java name */
    public static final Object m1424toComponentsimpl(long j, Function4 function4) {
        Intrinsics.A03(function4, 1);
        return function4.invoke(Long.valueOf(m1429toLongimpl(j, DurationUnit.HOURS)), Integer.valueOf(m1405getMinutesComponentimpl(j)), Integer.valueOf(m1407getSecondsComponentimpl(j)), Integer.valueOf(m1406getNanosecondsComponentimpl(j)));
    }

    /* renamed from: toComponents-impl, reason: not valid java name */
    public static final Object m1423toComponentsimpl(long j, Function3 function3) {
        Intrinsics.A03(function3, 1);
        return function3.invoke(Long.valueOf(m1429toLongimpl(j, DurationUnit.MINUTES)), Integer.valueOf(m1407getSecondsComponentimpl(j)), Integer.valueOf(m1406getNanosecondsComponentimpl(j)));
    }
}
