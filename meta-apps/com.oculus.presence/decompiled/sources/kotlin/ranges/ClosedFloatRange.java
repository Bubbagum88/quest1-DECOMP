package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class ClosedFloatRange implements ClosedFloatingPointRange {
    public final float _endInclusive;
    public final float _start;

    public boolean contains(float f) {
        return f >= this._start && f <= this._endInclusive;
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof ClosedFloatRange)) {
            return false;
        }
        if (!isEmpty() || !((ClosedFloatRange) obj).isEmpty()) {
            ClosedFloatRange closedFloatRange = (ClosedFloatRange) obj;
            if (this._start != closedFloatRange._start || this._endInclusive != closedFloatRange._endInclusive) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.ranges.ClosedRange
    public /* bridge */ /* synthetic */ Comparable getEndInclusive() {
        return Float.valueOf(this._endInclusive);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getStart() {
        return Float.valueOf(this._start);
    }

    @Override // kotlin.ranges.ClosedFloatingPointRange, kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public boolean isEmpty() {
        return AnonymousClass000.A1U((this._start > this._endInclusive ? 1 : (this._start == this._endInclusive ? 0 : -1)));
    }

    public ClosedFloatRange(float f, float f2) {
        this._start = f;
        this._endInclusive = f2;
    }

    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        return AnonymousClass002.A0C(Float.valueOf(this._endInclusive), Float.valueOf(this._start).hashCode() * 31);
    }

    @Override // kotlin.ranges.ClosedFloatingPointRange
    public /* bridge */ /* synthetic */ boolean lessThanOrEquals(Comparable comparable, Comparable comparable2) {
        return AnonymousClass003.A0u((AnonymousClass003.A02(comparable) > AnonymousClass003.A02(comparable2) ? 1 : (AnonymousClass003.A02(comparable) == AnonymousClass003.A02(comparable2) ? 0 : -1)));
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
        return contains(AnonymousClass003.A02(comparable));
    }

    @Override // kotlin.ranges.ClosedRange
    public Float getEndInclusive() {
        return Float.valueOf(this._endInclusive);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public Float getStart() {
        return Float.valueOf(this._start);
    }

    public boolean lessThanOrEquals(float f, float f2) {
        return AnonymousClass003.A0u((f > f2 ? 1 : (f == f2 ? 0 : -1)));
    }
}
