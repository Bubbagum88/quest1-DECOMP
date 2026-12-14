package kotlin.time;

import X.AnonymousClass000;
import X.AnonymousClass003;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import kotlin.time.TimeSource;

/* loaded from: classes.dex */
public final class MeasureTimeKt {
    public static final long measureTime(TimeSource.Monotonic monotonic, Function0 function0) {
        AnonymousClass000.A1L(monotonic, function0);
        long A09 = AnonymousClass003.A09();
        function0.invoke();
        return LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), A09);
    }

    public static final TimedValue measureTimedValue(TimeSource.Monotonic monotonic, Function0 function0) {
        AnonymousClass000.A1L(monotonic, function0);
        return new TimedValue(function0.invoke(), LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), AnonymousClass003.A09()));
    }

    public static final long measureTime(Function0 function0) {
        Intrinsics.A03(function0, 0);
        long A09 = AnonymousClass003.A09();
        function0.invoke();
        return LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), A09);
    }

    public static final TimedValue measureTimedValue(Function0 function0) {
        Intrinsics.A03(function0, 0);
        return new TimedValue(function0.invoke(), LongSaturatedMathKt.saturatingDiff(AnonymousClass003.A09(), AnonymousClass003.A09()));
    }

    public static final long measureTime(TimeSource timeSource, Function0 function0) {
        AnonymousClass000.A1L(timeSource, function0);
        TimeMark markNow = timeSource.markNow();
        function0.invoke();
        return markNow.mo1375elapsedNowUwyO8pc();
    }

    public static final TimedValue measureTimedValue(TimeSource timeSource, Function0 function0) {
        AnonymousClass000.A1L(timeSource, function0);
        return new TimedValue(function0.invoke(), timeSource.markNow().mo1375elapsedNowUwyO8pc());
    }
}
