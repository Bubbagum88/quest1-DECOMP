package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class ClosedDoubleRange implements ClosedFloatingPointRange {
    public final double _endInclusive;
    public final double _start;

    public boolean contains(double d) {
        return d >= this._start && d <= this._endInclusive;
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof ClosedDoubleRange)) {
            return false;
        }
        if (!isEmpty() || !((ClosedDoubleRange) obj).isEmpty()) {
            ClosedDoubleRange closedDoubleRange = (ClosedDoubleRange) obj;
            if (this._start != closedDoubleRange._start || this._endInclusive != closedDoubleRange._endInclusive) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.ranges.ClosedRange
    public /* bridge */ /* synthetic */ Comparable getEndInclusive() {
        return Double.valueOf(this._endInclusive);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getStart() {
        return Double.valueOf(this._start);
    }

    @Override // kotlin.ranges.ClosedFloatingPointRange, kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public boolean isEmpty() {
        return AnonymousClass000.A1U((this._start > this._endInclusive ? 1 : (this._start == this._endInclusive ? 0 : -1)));
    }

    public ClosedDoubleRange(double d, double d2) {
        this._start = d;
        this._endInclusive = d2;
    }

    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        return AnonymousClass002.A0C(Double.valueOf(this._endInclusive), Double.valueOf(this._start).hashCode() * 31);
    }

    @Override // kotlin.ranges.ClosedFloatingPointRange
    public /* bridge */ /* synthetic */ boolean lessThanOrEquals(Comparable comparable, Comparable comparable2) {
        return AnonymousClass003.A0u((AnonymousClass003.A01(comparable) > AnonymousClass003.A01(comparable2) ? 1 : (AnonymousClass003.A01(comparable) == AnonymousClass003.A01(comparable2) ? 0 : -1)));
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(this._start);
        A0z.append("..");
        A0z.append(this._endInclusive);
        return A0z.toString();
    }

    @Override // kotlin.ranges.ClosedFloatingPointRange, kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ boolean contains(Comparable comparable) {
        return contains(AnonymousClass003.A01(comparable));
    }

    @Override // kotlin.ranges.ClosedRange
    public Double getEndInclusive() {
        return Double.valueOf(this._endInclusive);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public Double getStart() {
        return Double.valueOf(this._start);
    }

    public boolean lessThanOrEquals(double d, double d2) {
        return AnonymousClass003.A0u((d > d2 ? 1 : (d == d2 ? 0 : -1)));
    }
}
