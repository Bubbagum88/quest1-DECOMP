package kotlin.ranges;

import X.AnonymousClass000;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class RangesKt__RangesKt {
    public static final void checkStepIsPositive(boolean z, Number number) {
        Intrinsics.A03(number, 1);
        if (!z) {
            throw AnonymousClass000.A0Y(AnonymousClass000.A0m(number, "Step must be positive, was: "));
        }
    }

    public static final boolean contains(ClosedRange closedRange, Object obj) {
        Intrinsics.A03(closedRange, 0);
        return obj != null && closedRange.contains((Comparable) obj);
    }

    public static final ClosedRange rangeTo(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1L(comparable, comparable2);
        return new ComparableRange(comparable, comparable2);
    }

    public static final OpenEndRange rangeUntil(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1L(comparable, comparable2);
        return new ComparableOpenEndRange(comparable, comparable2);
    }

    public static final boolean contains(OpenEndRange openEndRange, Object obj) {
        Intrinsics.A03(openEndRange, 0);
        if (obj != null && openEndRange.contains((Comparable) obj)) {
            return true;
        }
        return false;
    }

    public static final ClosedFloatingPointRange rangeTo(float f, float f2) {
        return new ClosedFloatRange(f, f2);
    }

    public static final OpenEndRange rangeUntil(float f, float f2) {
        return new OpenEndFloatRange(f, f2);
    }

    public static final ClosedFloatingPointRange rangeTo(double d, double d2) {
        return new ClosedDoubleRange(d, d2);
    }

    public static final OpenEndRange rangeUntil(double d, double d2) {
        return new OpenEndDoubleRange(d, d2);
    }
}
