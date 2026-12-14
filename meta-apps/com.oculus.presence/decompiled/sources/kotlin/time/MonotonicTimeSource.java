package kotlin.time;

import X.AnonymousClass003;
import kotlin.time.TimeSource;

/* loaded from: classes.dex */
public final class MonotonicTimeSource implements TimeSource {
    public static final MonotonicTimeSource INSTANCE = new MonotonicTimeSource();
    public static final long zero = System.nanoTime();

    public String toString() {
        return "TimeSource(System.nanoTime())";
    }

    private final long read() {
        return AnonymousClass003.A09();
    }

    /* renamed from: adjustReading-6QKq23U, reason: not valid java name */
    public final long m1513adjustReading6QKq23U(long j, long j2) {
        return LongSaturatedMathKt.m1511saturatingAddpTJri5U(j, j2);
    }

    /* renamed from: elapsedFrom-6eNON_k, reason: not valid java name */
    public final long m1514elapsedFrom6eNON_k(long j) {
        return LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), j);
    }

    @Override // kotlin.time.TimeSource
    public /* bridge */ /* synthetic */ TimeMark markNow() {
        return new TimeSource.Monotonic.ValueTimeMark(AnonymousClass003.A09());
    }

    /* renamed from: markNow-z9LOYto, reason: not valid java name */
    public long m1515markNowz9LOYto() {
        return AnonymousClass003.A09();
    }
}
