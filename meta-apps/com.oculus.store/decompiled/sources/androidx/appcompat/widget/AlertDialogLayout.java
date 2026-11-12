package androidx.appcompat.widget;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.store.R;

/* loaded from: classes.dex */
public class AlertDialogLayout extends LinearLayoutCompat {
    public AlertDialogLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public static int A00(View view) {
        int minimumHeight = view.getMinimumHeight();
        if (minimumHeight <= 0) {
            minimumHeight = 0;
            if (view instanceof ViewGroup) {
                ViewGroup viewGroup = (ViewGroup) view;
                if (viewGroup.getChildCount() == 1) {
                    return A00(viewGroup.getChildAt(0));
                }
            }
        }
        return minimumHeight;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0072  */
    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onLayout(boolean r14, int r15, int r16, int r17, int r18) {
        /*
            r13 = this;
            int r12 = r13.getPaddingLeft()
            int r17 = r17 - r15
            int r0 = r13.getPaddingRight()
            int r11 = r17 - r0
            int r17 = r17 - r12
            int r0 = r13.getPaddingRight()
            int r17 = r17 - r0
            int r2 = r13.getMeasuredHeight()
            int r4 = r13.getChildCount()
            int r3 = r13.A06
            r1 = r3 & 112(0x70, float:1.57E-43)
            r0 = 8388615(0x800007, float:1.1754953E-38)
            r3 = r3 & r0
            r0 = 16
            if (r1 == r0) goto La1
            r0 = 80
            if (r1 == r0) goto L97
            int r1 = r13.getPaddingTop()
        L30:
            android.graphics.drawable.Drawable r0 = r13.A0A
            r7 = 0
            if (r0 != 0) goto L92
            r10 = 0
        L36:
            if (r7 >= r4) goto Lad
            android.view.View r8 = r13.getChildAt(r7)
            if (r8 == 0) goto L80
            int r2 = r8.getVisibility()
            r0 = 8
            if (r2 == r0) goto L80
            int r6 = r8.getMeasuredWidth()
            int r9 = r8.getMeasuredHeight()
            android.view.ViewGroup$LayoutParams r5 = r8.getLayoutParams()
            android.widget.LinearLayout$LayoutParams r5 = (android.widget.LinearLayout.LayoutParams) r5
            int r2 = r5.gravity
            if (r2 >= 0) goto L59
            r2 = r3
        L59:
            int r0 = r13.getLayoutDirection()
            int r0 = android.view.Gravity.getAbsoluteGravity(r2, r0)
            r2 = r0 & 7
            r0 = 1
            if (r2 == r0) goto L83
            r0 = 5
            if (r2 == r0) goto L8c
            int r2 = r5.leftMargin
            int r2 = r2 + r12
        L6c:
            boolean r0 = r13.A02(r7)
            if (r0 == 0) goto L73
            int r1 = r1 + r10
        L73:
            int r0 = r5.topMargin
            int r1 = r1 + r0
            int r6 = r6 + r2
            int r0 = r9 + r1
            r8.layout(r2, r1, r6, r0)
            int r0 = r5.bottomMargin
            int r9 = r9 + r0
            int r1 = r1 + r9
        L80:
            int r7 = r7 + 1
            goto L36
        L83:
            int r0 = r17 - r6
            int r2 = r0 / 2
            int r2 = r2 + r12
            int r0 = r5.leftMargin
            int r2 = r2 + r0
            goto L8e
        L8c:
            int r2 = r11 - r6
        L8e:
            int r0 = r5.rightMargin
            int r2 = r2 - r0
            goto L6c
        L92:
            int r10 = r0.getIntrinsicHeight()
            goto L36
        L97:
            int r1 = r13.getPaddingTop()
            int r1 = r1 + r18
            int r1 = r1 - r16
            int r1 = r1 - r2
            goto L30
        La1:
            int r1 = r13.getPaddingTop()
            int r18 = r18 - r16
            int r18 = r18 - r2
            int r0 = r18 / 2
            int r1 = r1 + r0
            goto L30
        Lad:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.AlertDialogLayout.onLayout(boolean, int, int, int, int):void");
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.View
    public final void onMeasure(int i, int i2) {
        int iA06;
        int iA00;
        int measuredHeight;
        int measuredHeight2;
        int childCount = getChildCount();
        View view = null;
        View view2 = null;
        View view3 = null;
        for (int i3 = 0; i3 < childCount; i3++) {
            View childAt = getChildAt(i3);
            if (childAt.getVisibility() != 8) {
                int id = childAt.getId();
                if (id == R.id.topPanel) {
                    view = childAt;
                } else if (id == R.id.buttonPanel) {
                    view2 = childAt;
                } else {
                    if ((id != R.id.contentPanel && id != R.id.customPanel) || view3 != null) {
                        super.onMeasure(i, i2);
                        return;
                    }
                    view3 = childAt;
                }
            }
        }
        int mode = View.MeasureSpec.getMode(i2);
        int size = View.MeasureSpec.getSize(i2);
        int mode2 = View.MeasureSpec.getMode(i);
        int iA08 = AnonymousClass002.A08(this);
        if (view != null) {
            view.measure(i, 0);
            iA08 += view.getMeasuredHeight();
            iA06 = AnonymousClass001.A06(view, 0);
        } else {
            iA06 = 0;
        }
        if (view2 != null) {
            view2.measure(i, 0);
            iA00 = A00(view2);
            measuredHeight = view2.getMeasuredHeight() - iA00;
            iA08 += iA00;
            iA06 = AnonymousClass001.A06(view2, iA06);
        } else {
            iA00 = 0;
            measuredHeight = 0;
        }
        if (view3 != null) {
            view3.measure(i, mode == 0 ? 0 : View.MeasureSpec.makeMeasureSpec(AnonymousClass000.A02(size, iA08, 0), mode));
            measuredHeight2 = view3.getMeasuredHeight();
            iA08 += measuredHeight2;
            iA06 = AnonymousClass001.A06(view3, iA06);
        } else {
            measuredHeight2 = 0;
        }
        int i4 = size - iA08;
        if (view2 != null) {
            int i5 = iA08 - iA00;
            int iMin = Math.min(i4, measuredHeight);
            if (iMin > 0) {
                i4 -= iMin;
                iA00 += iMin;
            }
            AnonymousClass001.A14(view2, iA00, 1073741824, i);
            iA08 = i5 + view2.getMeasuredHeight();
            iA06 = AnonymousClass001.A06(view2, iA06);
        }
        if (view3 != null && i4 > 0) {
            AnonymousClass001.A14(view3, measuredHeight2 + i4, mode, i);
            iA08 = (iA08 - measuredHeight2) + view3.getMeasuredHeight();
            iA06 = AnonymousClass001.A06(view3, iA06);
        }
        int iMax = 0;
        for (int i6 = 0; i6 < childCount; i6++) {
            View childAt2 = getChildAt(i6);
            if (childAt2.getVisibility() != 8) {
                iMax = Math.max(iMax, childAt2.getMeasuredWidth());
            }
        }
        setMeasuredDimension(View.resolveSizeAndState(iMax + AnonymousClass002.A07(this), i, iA06), View.resolveSizeAndState(iA08, i2, 0));
        if (mode2 != 1073741824) {
            int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(getMeasuredWidth(), 1073741824);
            for (int i7 = 0; i7 < childCount; i7++) {
                View childAt3 = getChildAt(i7);
                if (childAt3.getVisibility() != 8) {
                    ViewGroup.LayoutParams layoutParams = childAt3.getLayoutParams();
                    if (layoutParams.width == -1) {
                        int i8 = layoutParams.height;
                        layoutParams.height = childAt3.getMeasuredHeight();
                        measureChildWithMargins(childAt3, iMakeMeasureSpec, 0, i2, 0);
                        layoutParams.height = i8;
                    }
                }
            }
        }
    }

    public AlertDialogLayout(Context context) {
        super(context, null);
    }
}
