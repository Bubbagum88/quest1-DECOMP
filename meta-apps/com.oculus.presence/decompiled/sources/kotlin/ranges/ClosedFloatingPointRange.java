package kotlin.ranges;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public interface ClosedFloatingPointRange extends ClosedRange {
    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    boolean contains(Comparable comparable);

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    boolean isEmpty();

    boolean lessThanOrEquals(Comparable comparable, Comparable comparable2);

    public final class DefaultImpls {
        public static boolean contains(ClosedFloatingPointRange closedFloatingPointRange, Comparable comparable) {
            Intrinsics.A03(comparable, 1);
            return closedFloatingPointRange.lessThanOrEquals(closedFloatingPointRange.getStart(), comparable) && closedFloatingPointRange.lessThanOrEquals(comparable, closedFloatingPointRange.getEndInclusive());
        }

        public static boolean isEmpty(ClosedFloatingPointRange closedFloatingPointRange) {
            return !closedFloatingPointRange.lessThanOrEquals(closedFloatingPointRange.getStart(), closedFloatingPointRange.getEndInclusive());
        }
    }
}
