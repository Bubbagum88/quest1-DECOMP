package kotlin.ranges;

import X.AnonymousClass001;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public interface OpenEndRange {
    boolean contains(Comparable comparable);

    Comparable getEndExclusive();

    Comparable getStart();

    boolean isEmpty();

    public final class DefaultImpls {
        public static boolean contains(OpenEndRange openEndRange, Comparable comparable) {
            Intrinsics.A03(comparable, 1);
            return comparable.compareTo(openEndRange.getStart()) >= 0 && comparable.compareTo(openEndRange.getEndExclusive()) < 0;
        }

        public static boolean isEmpty(OpenEndRange openEndRange) {
            return AnonymousClass001.A1T(openEndRange.getStart().compareTo(openEndRange.getEndExclusive()));
        }
    }
}
