package X;

import android.view.View;
import android.widget.FrameLayout;

/* renamed from: X.2HI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HI extends FrameLayout {
    public C2G1 A00;

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.A00 == null || getVisibility() != 0) {
            return;
        }
        this.A00.setVisibility(isShown() ? 0 : 4);
    }

    @Override // android.widget.FrameLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        int measuredWidth = getMeasuredWidth();
        int measuredHeight = getMeasuredHeight();
        float f = measuredWidth;
        float f2 = measuredHeight;
        float f3 = (1.0f / (f / f2)) - 1.0f;
        if (Math.abs(f3) > 0.01f) {
            if (f3 > 0.0f) {
                measuredHeight = (int) (f / 1.0f);
            } else {
                measuredWidth = (int) (f2 * 1.0f);
            }
            super.onMeasure(View.MeasureSpec.makeMeasureSpec(measuredWidth, 1073741824), View.MeasureSpec.makeMeasureSpec(measuredHeight, 1073741824));
        }
    }

    @Override // android.view.View
    public final void onVisibilityAggregated(boolean z) {
        super.onVisibilityAggregated(z);
        if (this.A00 == null || getVisibility() != 0) {
            return;
        }
        this.A00.setVisibility(z ? 0 : 4);
    }

    public void setColor(int i) {
        C2G1 c2g1 = this.A00;
        c2g1.A0K = new int[]{i, i, i, i};
        c2g1.A0D = null;
        c2g1.A0J = null;
        c2g1.A0C = null;
        c2g1.invalidate();
    }

    public void setIndeterminate(boolean z) {
        this.A00.A07(z);
    }

    public void setInverse(boolean z) {
        C2G1 c2g1 = this.A00;
        c2g1.A0I = z;
        c2g1.invalidate();
    }

    public void setProgress(int i) {
        this.A00.A05(i);
    }

    public void setSize(C2J9 c2j9) {
        this.A00.A06(c2j9);
    }

    @Override // android.view.View
    public void setVisibility(int i) {
        super.setVisibility(i);
        C2G1 c2g1 = this.A00;
        if (c2g1 != null) {
            if (i == 0 && isAttachedToWindow() && !isShown()) {
                i = 4;
            }
            c2g1.setVisibility(i);
        }
    }
}
