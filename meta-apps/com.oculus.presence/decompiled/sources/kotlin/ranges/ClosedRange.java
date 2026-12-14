package kotlin.ranges;

import X.AnonymousClass000;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public interface ClosedRange {
    boolean contains(Comparable comparable);

    Comparable getEndInclusive();

    Comparable getStart();

    boolean isEmpty();

    public final class DefaultImpls {
        public static boolean contains(ClosedRange closedRange, Comparable comparable) {
            Intrinsics.A03(comparable, 1);
            return comparable.compareTo(closedRange.getStart()) >= 0 && comparable.compareTo(closedRange.getEndInclusive()) <= 0;
        }

        public static boolean isEmpty(ClosedRange closedRange) {
            return AnonymousClass000.A1U(closedRange.getStart().compareTo(closedRange.getEndInclusive()));
        }
    }
}
