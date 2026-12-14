package android.support.v7.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.support.annotation.RestrictTo;
import android.support.v4.content.res.ConfigurationHelper;
import android.support.v7.appcompat.R;
import android.util.AttributeSet;
import android.view.View;
import android.widget.LinearLayout;

@RestrictTo({RestrictTo.Scope.GROUP_ID})
/* loaded from: classes.dex */
public class ButtonBarLayout extends LinearLayout {
    private static final int ALLOW_STACKING_MIN_HEIGHT_DP = 320;
    private boolean mAllowStacking;
    private int mLastWidthSize;

    public ButtonBarLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLastWidthSize = -1;
        boolean z = ConfigurationHelper.getScreenHeightDp(getResources()) >= ALLOW_STACKING_MIN_HEIGHT_DP;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.ButtonBarLayout);
        this.mAllowStacking = obtainStyledAttributes.getBoolean(R.styleable.ButtonBarLayout_allowStacking, z);
        obtainStyledAttributes.recycle();
    }

    public void setAllowStacking(boolean z) {
        if (this.mAllowStacking != z) {
            this.mAllowStacking = z;
            if (!this.mAllowStacking && getOrientation() == 1) {
                setStacked(false);
            }
            requestLayout();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:29:? A[RETURN, SYNTHETIC] */
    @Override // android.widget.LinearLayout, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void onMeasure(int r9, int r10) {
        /*
            r8 = this;
            int r0 = android.view.View.MeasureSpec.getSize(r9)
            boolean r1 = r8.mAllowStacking
            r2 = 0
            if (r1 == 0) goto L18
            int r1 = r8.mLastWidthSize
            if (r0 <= r1) goto L16
            boolean r1 = r8.isStacked()
            if (r1 == 0) goto L16
            r8.setStacked(r2)
        L16:
            r8.mLastWidthSize = r0
        L18:
            boolean r1 = r8.isStacked()
            r3 = 1
            if (r1 != 0) goto L2f
            int r1 = android.view.View.MeasureSpec.getMode(r9)
            r4 = 1073741824(0x40000000, float:2.0)
            if (r1 != r4) goto L2f
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            int r1 = android.view.View.MeasureSpec.makeMeasureSpec(r0, r1)
            r4 = r3
            goto L31
        L2f:
            r1 = r9
            r4 = r2
        L31:
            super.onMeasure(r1, r10)
            boolean r1 = r8.mAllowStacking
            if (r1 == 0) goto L78
            boolean r1 = r8.isStacked()
            if (r1 != 0) goto L78
            int r1 = android.os.Build.VERSION.SDK_INT
            r5 = 11
            if (r1 < r5) goto L51
            int r0 = android.support.v4.view.ViewCompat.getMeasuredWidthAndState(r8)
            r1 = -16777216(0xffffffffff000000, float:-1.7014118E38)
            r0 = r0 & r1
            r1 = 16777216(0x1000000, float:2.3509887E-38)
            if (r0 != r1) goto L72
            r2 = r3
            goto L72
        L51:
            int r1 = r8.getChildCount()
            r5 = r2
            r6 = r5
        L57:
            if (r5 >= r1) goto L65
            android.view.View r7 = r8.getChildAt(r5)
            int r7 = r7.getMeasuredWidth()
            int r6 = r6 + r7
            int r5 = r5 + 1
            goto L57
        L65:
            int r1 = r8.getPaddingLeft()
            int r6 = r6 + r1
            int r1 = r8.getPaddingRight()
            int r6 = r6 + r1
            if (r6 <= r0) goto L72
            r2 = r3
        L72:
            if (r2 == 0) goto L78
            r8.setStacked(r3)
            goto L79
        L78:
            r3 = r4
        L79:
            if (r3 == 0) goto L7e
            super.onMeasure(r9, r10)
        L7e:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: android.support.v7.widget.ButtonBarLayout.onMeasure(int, int):void");
    }

    private void setStacked(boolean z) {
        setOrientation(z ? 1 : 0);
        setGravity(z ? 5 : 80);
        View findViewById = findViewById(R.id.spacer);
        if (findViewById != null) {
            findViewById.setVisibility(z ? 8 : 4);
        }
        for (int childCount = getChildCount() - 2; childCount >= 0; childCount--) {
            bringChildToFront(getChildAt(childCount));
        }
    }

    private boolean isStacked() {
        return getOrientation() == 1;
    }
}
