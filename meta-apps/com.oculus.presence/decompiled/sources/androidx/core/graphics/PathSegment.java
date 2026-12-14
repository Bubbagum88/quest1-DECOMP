package androidx.core.graphics;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.graphics.PointF;
import androidx.core.util.Preconditions;

/* loaded from: classes.dex */
public final class PathSegment {
    public final PointF mEnd;
    public final float mEndFraction;
    public final PointF mStart;
    public final float mStartFraction;

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof PathSegment)) {
            return false;
        }
        PathSegment pathSegment = (PathSegment) obj;
        return Float.compare(this.mStartFraction, pathSegment.mStartFraction) == 0 && Float.compare(this.mEndFraction, pathSegment.mEndFraction) == 0 && this.mStart.equals(pathSegment.mStart) && this.mEnd.equals(pathSegment.mEnd);
    }

    public int hashCode() {
        int hashCode = this.mStart.hashCode() * 31;
        float f = this.mStartFraction;
        int A0C = AnonymousClass002.A0C(this.mEnd, (hashCode + (f != 0.0f ? Float.floatToIntBits(f) : 0)) * 31) * 31;
        float f2 = this.mEndFraction;
        return A0C + (f2 != 0.0f ? Float.floatToIntBits(f2) : 0);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("PathSegment{start=");
        A0o.append(this.mStart);
        A0o.append(", startFraction=");
        A0o.append(this.mStartFraction);
        A0o.append(", end=");
        A0o.append(this.mEnd);
        A0o.append(", endFraction=");
        A0o.append(this.mEndFraction);
        return AnonymousClass000.A0l(A0o, '}');
    }

    public PathSegment(PointF pointF, float f, PointF pointF2, float f2) {
        Preconditions.checkNotNull(pointF, "start == null");
        this.mStart = pointF;
        this.mStartFraction = f;
        Preconditions.checkNotNull(pointF2, "end == null");
        this.mEnd = pointF2;
        this.mEndFraction = f2;
    }

    public PointF getEnd() {
        return this.mEnd;
    }

    public float getEndFraction() {
        return this.mEndFraction;
    }

    public PointF getStart() {
        return this.mStart;
    }

    public float getStartFraction() {
        return this.mStartFraction;
    }
}
