package androidx.appcompat.widget;

import X.AbstractC10410d4;
import X.AbstractC45422Fe;
import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C2IT;
import X.C2NN;
import X.C2NP;
import X.C2RY;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.LinearLayout;

/* loaded from: classes.dex */
public class LinearLayoutCompat extends ViewGroup {
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public Drawable A0A;
    public boolean A0B;
    public boolean A0C;
    public int[] A0D;
    public int[] A0E;

    public LinearLayoutCompat(Context context, AttributeSet attributeSet) {
        int resourceId;
        super(context, attributeSet, 0);
        this.A0B = true;
        this.A01 = -1;
        this.A02 = 0;
        this.A06 = 8388659;
        int[] iArr = C2IT.A0D;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, iArr, 0, 0);
        AbstractC45422Fe.A04(context, typedArrayObtainStyledAttributes, attributeSet, this, iArr, 0);
        int i = typedArrayObtainStyledAttributes.getInt(1, -1);
        if (i >= 0) {
            setOrientation(i);
        }
        int i2 = typedArrayObtainStyledAttributes.getInt(0, -1);
        if (i2 >= 0) {
            setGravity(i2);
        }
        if (!typedArrayObtainStyledAttributes.getBoolean(2, true)) {
            this.A0B = false;
        }
        this.A00 = typedArrayObtainStyledAttributes.getFloat(4, -1.0f);
        this.A01 = typedArrayObtainStyledAttributes.getInt(3, -1);
        this.A0C = typedArrayObtainStyledAttributes.getBoolean(7, false);
        setDividerDrawable((!typedArrayObtainStyledAttributes.hasValue(5) || (resourceId = typedArrayObtainStyledAttributes.getResourceId(5, 0)) == 0) ? typedArrayObtainStyledAttributes.getDrawable(5) : C2NP.A00(context, resourceId));
        this.A08 = typedArrayObtainStyledAttributes.getInt(8, 0);
        this.A04 = typedArrayObtainStyledAttributes.getDimensionPixelSize(6, 0);
        typedArrayObtainStyledAttributes.recycle();
    }

    private final void A00(Canvas canvas, int i) {
        this.A0A.setBounds(getPaddingLeft() + this.A04, i, (getWidth() - getPaddingRight()) - this.A04, this.A03 + i);
        this.A0A.draw(canvas);
    }

    private final void A01(Canvas canvas, int i) {
        this.A0A.setBounds(i, getPaddingTop() + this.A04, this.A05 + i, (getHeight() - getPaddingBottom()) - this.A04);
        this.A0A.draw(canvas);
    }

    public final boolean A02(int i) {
        int i2;
        if (i == 0) {
            i2 = this.A08 & 1;
        } else {
            if (i != getChildCount()) {
                if ((this.A08 & 2) != 0) {
                    for (int i3 = i - 1; i3 >= 0; i3--) {
                        if (getChildAt(i3).getVisibility() == 8) {
                        }
                    }
                }
            }
            i2 = this.A08 & 4;
        }
        return i2 != 0;
    }

    @Override // android.view.ViewGroup
    public boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C2RY;
    }

    @Override // android.view.ViewGroup
    public /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        if (this instanceof ActionMenuView) {
            C2NN c2nn = new C2NN(-2, -2);
            c2nn.A04 = false;
            ((LinearLayout.LayoutParams) c2nn).gravity = 16;
            return c2nn;
        }
        int i = this.A07;
        if (i == 0) {
            return new C2RY(-2, -2);
        }
        if (i == 1) {
            return new C2RY(-1, -2);
        }
        return null;
    }

    @Override // android.view.ViewGroup
    public /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return this instanceof ActionMenuView ? ((ActionMenuView) this).generateLayoutParams(layoutParams) : ((layoutParams instanceof C2RY) || (layoutParams instanceof ViewGroup.MarginLayoutParams)) ? new C2RY((ViewGroup.MarginLayoutParams) layoutParams) : new C2RY(layoutParams);
    }

    @Override // android.view.View
    public int getBaseline() {
        int i;
        if (this.A01 < 0) {
            return super.getBaseline();
        }
        int childCount = getChildCount();
        int i2 = this.A01;
        if (childCount <= i2) {
            throw AnonymousClass000.A0d("mBaselineAlignedChildIndex of LinearLayout set to an index that is out of bounds.");
        }
        View childAt = getChildAt(i2);
        int baseline = childAt.getBaseline();
        if (baseline == -1) {
            if (this.A01 != 0) {
                throw AnonymousClass000.A0d("mBaselineAlignedChildIndex of LinearLayout points to a View that doesn't know how to get its baseline.");
            }
            return -1;
        }
        int iA04 = this.A02;
        if (this.A07 == 1 && (i = this.A06 & 112) != 48) {
            if (i == 16) {
                iA04 += (AnonymousClass003.A04(this, getBottom() - getTop()) - this.A09) / 2;
            } else if (i == 80) {
                iA04 = ((getBottom() - getTop()) - getPaddingBottom()) - this.A09;
            }
        }
        return iA04 + AnonymousClass000.A0L(childAt).topMargin + baseline;
    }

    public int getBaselineAlignedChildIndex() {
        return this.A01;
    }

    public Drawable getDividerDrawable() {
        return this.A0A;
    }

    public int getDividerPadding() {
        return this.A04;
    }

    public int getDividerWidth() {
        return this.A05;
    }

    public int getGravity() {
        return this.A06;
    }

    public int getOrientation() {
        return this.A07;
    }

    public int getShowDividers() {
        return this.A08;
    }

    public int getVirtualChildCount() {
        return getChildCount();
    }

    public float getWeightSum() {
        return this.A00;
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        int right;
        int left;
        int paddingRight;
        if (this.A0A != null) {
            if (this.A07 == 1) {
                int childCount = getChildCount();
                for (int i = 0; i < childCount; i++) {
                    View childAt = getChildAt(i);
                    if (childAt != null && childAt.getVisibility() != 8 && A02(i)) {
                        A00(canvas, (childAt.getTop() - AnonymousClass000.A0L(childAt).topMargin) - this.A03);
                    }
                }
                if (A02(childCount)) {
                    View childAt2 = getChildAt(childCount - 1);
                    A00(canvas, childAt2 == null ? (getHeight() - getPaddingBottom()) - this.A03 : childAt2.getBottom() + AnonymousClass000.A0L(childAt2).bottomMargin);
                    return;
                }
                return;
            }
            int childCount2 = getChildCount();
            boolean z = getLayoutDirection() == 1;
            for (int i2 = 0; i2 < childCount2; i2++) {
                View childAt3 = getChildAt(i2);
                if (childAt3 != null && childAt3.getVisibility() != 8 && A02(i2)) {
                    ViewGroup.MarginLayoutParams marginLayoutParamsA0L = AnonymousClass000.A0L(childAt3);
                    A01(canvas, z ? childAt3.getRight() + marginLayoutParamsA0L.rightMargin : (childAt3.getLeft() - marginLayoutParamsA0L.leftMargin) - this.A05);
                }
            }
            if (A02(childCount2)) {
                View childAt4 = getChildAt(childCount2 - 1);
                if (childAt4 != null) {
                    ViewGroup.MarginLayoutParams marginLayoutParamsA0L2 = AnonymousClass000.A0L(childAt4);
                    if (z) {
                        left = childAt4.getLeft();
                        paddingRight = marginLayoutParamsA0L2.leftMargin;
                        right = (left - paddingRight) - this.A05;
                    } else {
                        right = childAt4.getRight() + marginLayoutParamsA0L2.rightMargin;
                    }
                } else if (z) {
                    right = getPaddingLeft();
                } else {
                    left = getWidth();
                    paddingRight = getPaddingRight();
                    right = (left - paddingRight) - this.A05;
                }
                A01(canvas, right);
            }
        }
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        super.onInitializeAccessibilityEvent(accessibilityEvent);
        accessibilityEvent.setClassName("androidx.appcompat.widget.LinearLayoutCompat");
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        accessibilityNodeInfo.setClassName("androidx.appcompat.widget.LinearLayoutCompat");
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0148  */
    @Override // android.view.ViewGroup, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onLayout(boolean r24, int r25, int r26, int r27, int r28) {
        /*
            Method dump skipped, instructions count: 412
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.LinearLayoutCompat.onLayout(boolean, int, int, int, int):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:111:0x01fe  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0204  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x03b8  */
    /* JADX WARN: Removed duplicated region for block: B:290:0x0580  */
    /* JADX WARN: Removed duplicated region for block: B:298:0x059e  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0105  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onMeasure(int r40, int r41) {
        /*
            Method dump skipped, instructions count: 1730
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.LinearLayoutCompat.onMeasure(int, int):void");
    }

    public void setBaselineAligned(boolean z) {
        this.A0B = z;
    }

    public void setBaselineAlignedChildIndex(int i) {
        if (i < 0 || i >= getChildCount()) {
            throw AbstractC10410d4.A02("base aligned child index out of range (0, ", ")", getChildCount());
        }
        this.A01 = i;
    }

    public void setDividerDrawable(Drawable drawable) {
        if (drawable != this.A0A) {
            this.A0A = drawable;
            boolean z = false;
            if (drawable != null) {
                this.A05 = drawable.getIntrinsicWidth();
                this.A03 = drawable.getIntrinsicHeight();
            } else {
                this.A05 = 0;
                this.A03 = 0;
                z = true;
            }
            setWillNotDraw(z);
            requestLayout();
        }
    }

    public void setDividerPadding(int i) {
        this.A04 = i;
    }

    public void setGravity(int i) {
        if (this.A06 != i) {
            if ((8388615 & i) == 0) {
                i |= 8388611;
            }
            if ((i & 112) == 0) {
                i |= 48;
            }
            this.A06 = i;
            requestLayout();
        }
    }

    public void setHorizontalGravity(int i) {
        int i2 = i & 8388615;
        int i3 = this.A06;
        if ((8388615 & i3) != i2) {
            this.A06 = i2 | ((-8388616) & i3);
            requestLayout();
        }
    }

    public void setMeasureWithLargestChildEnabled(boolean z) {
        this.A0C = z;
    }

    public void setOrientation(int i) {
        if (this.A07 != i) {
            this.A07 = i;
            requestLayout();
        }
    }

    public void setShowDividers(int i) {
        if (i != this.A08) {
            requestLayout();
        }
        this.A08 = i;
    }

    public void setVerticalGravity(int i) {
        int i2 = i & 112;
        int i3 = this.A06;
        if ((i3 & 112) != i2) {
            this.A06 = i2 | (i3 & (-113));
            requestLayout();
        }
    }

    public void setWeightSum(float f) {
        this.A00 = Math.max(0.0f, f);
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }

    @Override // android.view.ViewGroup
    public /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        boolean z = this instanceof ActionMenuView;
        Context context = getContext();
        if (z) {
            return new C2NN(context, attributeSet);
        }
        return new C2RY(context, attributeSet);
    }
}
