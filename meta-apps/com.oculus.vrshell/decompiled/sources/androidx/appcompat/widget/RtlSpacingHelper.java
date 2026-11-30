package androidx.appcompat.widget;

/* loaded from: classes.dex */
final class RtlSpacingHelper {
    int mLeft = 0;
    int mRight = 0;
    int mStart = Integer.MIN_VALUE;
    int mEnd = Integer.MIN_VALUE;
    int mExplicitLeft = 0;
    int mExplicitRight = 0;
    boolean mIsRtl = false;
    boolean mIsRelative = false;

    RtlSpacingHelper() {
    }

    public final void setRelative(int i, int i2) {
        this.mStart = i;
        this.mEnd = i2;
        this.mIsRelative = true;
        if (this.mIsRtl) {
            if (i2 != Integer.MIN_VALUE) {
                this.mLeft = i2;
            }
            if (i != Integer.MIN_VALUE) {
                this.mRight = i;
                return;
            }
            return;
        }
        if (i != Integer.MIN_VALUE) {
            this.mLeft = i;
        }
        if (i2 != Integer.MIN_VALUE) {
            this.mRight = i2;
        }
    }
}
