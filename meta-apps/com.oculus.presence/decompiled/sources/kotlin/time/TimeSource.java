package kotlin.time;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.AnonymousClass004;

/* loaded from: classes.dex */
public interface TimeSource {
    public static final Companion Companion = Companion.$$INSTANCE;

    public final class Companion {
        public static final /* synthetic */ Companion $$INSTANCE = new Companion();
    }

    TimeMark markNow();

    public final class Monotonic implements TimeSource {
        public static final Monotonic INSTANCE = new Monotonic();

        public final class ValueTimeMark implements TimeMark {
            public final long reading;

            /* renamed from: box-impl, reason: not valid java name */
            public static final /* synthetic */ ValueTimeMark m1521boximpl(long j) {
                return new ValueTimeMark(j);
            }

            /* renamed from: constructor-impl, reason: not valid java name */
            public static long m1522constructorimpl(long j) {
                return j;
            }

            /* renamed from: hashCode-impl, reason: not valid java name */
            public static int m1528hashCodeimpl(long j) {
                return (int) (j ^ (j >>> 32));
            }

            public boolean equals(Object obj) {
                return m1524equalsimpl(this.reading, obj);
            }

            public String toString() {
                return m1531toStringimpl(this.reading);
            }

            /* renamed from: unbox-impl, reason: not valid java name */
            public final /* synthetic */ long m1534unboximpl() {
                return this.reading;
            }

            /* renamed from: equals-impl, reason: not valid java name */
            public static boolean m1524equalsimpl(long j, Object obj) {
                return (obj instanceof ValueTimeMark) && j == ((ValueTimeMark) obj).reading;
            }

            /* renamed from: equals-impl0, reason: not valid java name */
            public static final boolean m1525equalsimpl0(long j, long j2) {
                return AnonymousClass000.A1T((j > j2 ? 1 : (j == j2 ? 0 : -1)));
            }

            /* renamed from: toString-impl, reason: not valid java name */
            public static String m1531toStringimpl(long j) {
                StringBuilder A0o = AnonymousClass000.A0o("ValueTimeMark(reading=");
                A0o.append(j);
                return AnonymousClass000.A0l(A0o, ')');
            }

            @Override // kotlin.time.TimeMark
            public boolean hasNotPassedNow() {
                return m1526hasNotPassedNowimpl(this.reading);
            }

            @Override // kotlin.time.TimeMark
            public boolean hasPassedNow() {
                return m1527hasPassedNowimpl(this.reading);
            }

            public int hashCode() {
                long j = this.reading;
                return (int) (j ^ (j >>> 32));
            }

            public /* synthetic */ ValueTimeMark(long j) {
                this.reading = j;
            }

            /* renamed from: elapsedNow-UwyO8pc, reason: not valid java name */
            public static long m1523elapsedNowUwyO8pc(long j) {
                return LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), j);
            }

            /* renamed from: hasNotPassedNow-impl, reason: not valid java name */
            public static boolean m1526hasNotPassedNowimpl(long j) {
                return AnonymousClass004.A02((LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), j) > 0L ? 1 : (LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), j) == 0L ? 0 : -1)));
            }

            /* renamed from: hasPassedNow-impl, reason: not valid java name */
            public static boolean m1527hasPassedNowimpl(long j) {
                return !AnonymousClass004.A02((LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), j) > 0L ? 1 : (LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), j) == 0L ? 0 : -1)));
            }

            /* renamed from: minus-LRDsOJo, reason: not valid java name */
            public static long m1529minusLRDsOJo(long j, long j2) {
                return LongSaturatedMathKt.m1511saturatingAddpTJri5U(j, Duration.m1435unaryMinusUwyO8pc(j2));
            }

            /* renamed from: plus-LRDsOJo, reason: not valid java name */
            public static long m1530plusLRDsOJo(long j, long j2) {
                return LongSaturatedMathKt.m1511saturatingAddpTJri5U(j, j2);
            }

            @Override // kotlin.time.TimeMark
            /* renamed from: elapsedNow-UwyO8pc */
            public long mo1375elapsedNowUwyO8pc() {
                return LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), this.reading);
            }

            /* renamed from: minus-LRDsOJo, reason: not valid java name */
            public long m1532minusLRDsOJo(long j) {
                return LongSaturatedMathKt.m1511saturatingAddpTJri5U(this.reading, Duration.m1435unaryMinusUwyO8pc(j));
            }

            @Override // kotlin.time.TimeMark
            /* renamed from: plus-LRDsOJo */
            public /* bridge */ /* synthetic */ TimeMark mo1377plusLRDsOJo(long j) {
                return new ValueTimeMark(LongSaturatedMathKt.m1511saturatingAddpTJri5U(this.reading, j));
            }

            @Override // kotlin.time.TimeMark
            /* renamed from: minus-LRDsOJo */
            public /* bridge */ /* synthetic */ TimeMark mo1376minusLRDsOJo(long j) {
                return new ValueTimeMark(m1532minusLRDsOJo(j));
            }

            /* renamed from: plus-LRDsOJo, reason: not valid java name */
            public long m1533plusLRDsOJo(long j) {
                return LongSaturatedMathKt.m1511saturatingAddpTJri5U(this.reading, j);
            }
        }

        @Override // kotlin.time.TimeSource
        public /* bridge */ /* synthetic */ TimeMark markNow() {
            return new ValueTimeMark(AnonymousClass003.A09());
        }

        /* renamed from: markNow-z9LOYto, reason: not valid java name */
        public long m1520markNowz9LOYto() {
            return AnonymousClass003.A09();
        }

        public String toString() {
            return "TimeSource(System.nanoTime())";
        }
    }
}
