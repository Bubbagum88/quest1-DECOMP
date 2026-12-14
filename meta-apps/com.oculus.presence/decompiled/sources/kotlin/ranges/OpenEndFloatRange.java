package kotlin.ranges;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class OpenEndFloatRange implements OpenEndRange {
    public final float _endExclusive;
    public final float _start;

    private final boolean lessThanOrEquals(float f, float f2) {
        return AnonymousClass003.A0u((f > f2 ? 1 : (f == f2 ? 0 : -1)));
    }

    public boolean contains(float f) {
        return f >= this._start && f < this._endExclusive;
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof OpenEndFloatRange)) {
            return false;
        }
        if (!isEmpty() || !((OpenEndFloatRange) obj).isEmpty()) {
            OpenEndFloatRange openEndFloatRange = (OpenEndFloatRange) obj;
            if (this._start != openEndFloatRange._start || this._endExclusive != openEndFloatRange._endExclusive) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getEndExclusive() {
        return Float.valueOf(this._endExclusive);
    }

    @Override // kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getStart() {
        return Float.valueOf(this._start);
    }

    @Override // kotlin.ranges.OpenEndRange
    public boolean isEmpty() {
        return AnonymousClass001.A1T((this._start > this._endExclusive ? 1 : (this._start == this._endExclusive ? 0 : -1)));
    }

    public OpenEndFloatRange(float f, float f2) {
        this._start = f;
        this._endExclusive = f2;
    }

    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        return AnonymousClass002.A0C(Float.valueOf(this._endExclusive), Float.valueOf(this._start).hashCode() * 31);
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(this._start);
        A0z.append("..<");
        A0z.append(this._endExclusive);
        return A0z.toString();
    }

    @Override // kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ boolean contains(Comparable comparable) {
        return contains(AnonymousClass003.A02(comparable));
    }

    @Override // kotlin.ranges.OpenEndRange
    public Float getEndExclusive() {
        return Float.valueOf(this._endExclusive);
    }

    @Override // kotlin.ranges.OpenEndRange
    public Float getStart() {
        return Float.valueOf(this._start);
    }
}
