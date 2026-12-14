package androidx.appcompat.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.core.app.NotificationCompat$WearableExtender;
import com.oculus.socialplatform.R;
import kotlin.C00890Ai;
import kotlin.C02r;
import kotlin.C49M;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* loaded from: classes2.dex */
public class ButtonBarLayout extends LinearLayout {
    public int A00;
    public boolean A01;

    public ButtonBarLayout(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A00 = -1;
        int[] iArr = C49M.A0A;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, iArr);
        C00890Ai.A04(context, obtainStyledAttributes, attributeSet, this, iArr, 0);
        this.A01 = obtainStyledAttributes.getBoolean(0, true);
        obtainStyledAttributes.recycle();
    }

    @Override // android.view.View
    public int getMinimumHeight() {
        return Math.max(0, super.getMinimumHeight());
    }

    public void setAllowStacking(boolean z) {
        if (this.A01 != z) {
            this.A01 = z;
            if (!z && getOrientation() == 1) {
                setStacked(false);
            }
            requestLayout();
        }
    }

    private void setStacked(boolean z) {
        setOrientation(z ? 1 : 0);
        setGravity(z ? NotificationCompat$WearableExtender.DEFAULT_CONTENT_ICON_GRAVITY : 80);
        View findViewById = findViewById(R.id.spacer);
        if (findViewById != null) {
            findViewById.setVisibility(z ? 8 : 4);
        }
        for (int childCount = getChildCount() - 2; childCount >= 0; childCount--) {
            bringChildToFront(getChildAt(childCount));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:48:0x00c5, code lost:
    
        if (r4 != false) goto L22;
     */
    @Override // android.widget.LinearLayout, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r6, int r7) {
        /*
            r5 = this;
            int r4 = android.view.View.MeasureSpec.getSize(r6)
            boolean r0 = r5.A01
            r3 = 0
            if (r0 == 0) goto L19
            int r0 = r5.A00
            if (r4 <= r0) goto L17
            int r1 = r5.getOrientation()
            r0 = 1
            if (r1 != r0) goto L17
            r5.setStacked(r3)
        L17:
            r5.A00 = r4
        L19:
            int r0 = r5.getOrientation()
            boolean r0 = kotlin.C1Gc.A1W(r0)
            r2 = 1
            if (r0 != 0) goto Lc8
            int r1 = android.view.View.MeasureSpec.getMode(r6)
            r0 = 1073741824(0x40000000, float:2.0)
            if (r1 != r0) goto Lc8
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            int r0 = android.view.View.MeasureSpec.makeMeasureSpec(r4, r0)
            r4 = 1
        L33:
            super.onMeasure(r0, r7)
            boolean r0 = r5.A01
            if (r0 == 0) goto Lc5
            int r0 = r5.getOrientation()
            if (r0 == r2) goto Lc5
            int r1 = r5.getMeasuredWidthAndState()
            r0 = -16777216(0xffffffffff000000, float:-1.7014118E38)
            r1 = r1 & r0
            r0 = 16777216(0x1000000, float:2.3509887E-38)
            if (r1 != r0) goto Lc5
            r5.setStacked(r2)
        L4e:
            super.onMeasure(r6, r7)
        L51:
            r4 = 0
            int r1 = r5.getChildCount()
        L56:
            if (r4 >= r1) goto Laf
            android.view.View r0 = r5.getChildAt(r4)
            int r0 = r0.getVisibility()
            if (r0 != 0) goto Lc2
            if (r4 < 0) goto Laf
            android.view.View r0 = r5.getChildAt(r4)
            android.view.ViewGroup$LayoutParams r1 = r0.getLayoutParams()
            android.widget.LinearLayout$LayoutParams r1 = (android.widget.LinearLayout.LayoutParams) r1
            int r3 = r5.getPaddingTop()
            int r0 = r0.getMeasuredHeight()
            int r3 = r3 + r0
            int r0 = r1.topMargin
            int r3 = r3 + r0
            int r0 = r1.bottomMargin
            int r3 = r3 + r0
            int r0 = r5.getOrientation()
            if (r0 != r2) goto Lbc
            int r2 = r4 + 1
            int r1 = r5.getChildCount()
        L89:
            if (r2 >= r1) goto Laf
            android.view.View r0 = r5.getChildAt(r2)
            int r0 = r0.getVisibility()
            if (r0 != 0) goto Lb9
            if (r2 < 0) goto Laf
            android.view.View r0 = r5.getChildAt(r2)
            int r2 = r0.getPaddingTop()
            r1 = 1098907648(0x41800000, float:16.0)
            android.content.res.Resources r0 = r5.getResources()
            android.util.DisplayMetrics r0 = r0.getDisplayMetrics()
            float r0 = r0.density
            float r0 = r0 * r1
            int r0 = (int) r0
            int r2 = r2 + r0
            int r3 = r3 + r2
        Laf:
            int r0 = r5.getMinimumHeight()
            if (r0 == r3) goto Lb8
            r5.setMinimumHeight(r3)
        Lb8:
            return
        Lb9:
            int r2 = r2 + 1
            goto L89
        Lbc:
            int r0 = r5.getPaddingBottom()
            int r3 = r3 + r0
            goto Laf
        Lc2:
            int r4 = r4 + 1
            goto L56
        Lc5:
            if (r4 == 0) goto L51
            goto L4e
        Lc8:
            r0 = r6
            r4 = 0
            goto L33
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ButtonBarLayout.onMeasure(int, int):void");
    }
}
