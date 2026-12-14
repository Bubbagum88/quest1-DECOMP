package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes.dex */
public final class LongRange extends LongProgression implements ClosedRange, OpenEndRange {
    public static final Companion Companion = new Companion();
    public static final LongRange EMPTY = new LongRange(1, 0);

    public static /* synthetic */ void getEndExclusive$annotations() {
    }

    public final class Companion {
        public final LongRange getEMPTY() {
            return LongRange.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public LongRange(long j, long j2) {
        super(j, j2, 1L);
    }

    public boolean contains(long j) {
        return this.first <= j && j <= this.last;
    }

    @Override // kotlin.ranges.LongProgression
    public boolean equals(Object obj) {
        if (!(obj instanceof LongRange)) {
            return false;
        }
        if (isEmpty() && ((LongProgression) obj).isEmpty()) {
            return true;
        }
        LongProgression longProgression = (LongProgression) obj;
        return this.first == longProgression.first && this.last == longProgression.last;
    }

    @Override // kotlin.ranges.OpenEndRange
    public Long getEndExclusive() {
        long j = this.last;
        if (j != Long.MAX_VALUE) {
            return Long.valueOf(j + 1);
        }
        throw AnonymousClass000.A0Z("Cannot return the exclusive upper bound of a range that includes MAX_VALUE.");
    }

    @Override // kotlin.ranges.ClosedRange
    public /* bridge */ /* synthetic */ Comparable getEndInclusive() {
        return Long.valueOf(this.last);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getStart() {
        return Long.valueOf(this.first);
    }

    @Override // kotlin.ranges.LongProgression, kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public boolean isEmpty() {
        return AnonymousClass000.A1U((this.first > this.last ? 1 : (this.first == this.last ? 0 : -1)));
    }

    @Override // kotlin.ranges.LongProgression
    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        long j = this.first;
        long j2 = 31 * (j ^ (j >>> 32));
        long j3 = this.last;
        return (int) (j2 + (j3 ^ (j3 >>> 32)));
    }

    @Override // kotlin.ranges.LongProgression
    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(this.first);
        A0z.append("..");
        A0z.append(this.last);
        return A0z.toString();
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ boolean contains(Comparable comparable) {
        return contains(AnonymousClass001.A0U(comparable));
    }

    @Override // kotlin.ranges.ClosedRange
    public Long getEndInclusive() {
        return Long.valueOf(this.last);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public Long getStart() {
        return Long.valueOf(this.first);
    }
}
