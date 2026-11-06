package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.util.AttributeSet;
import android.view.Gravity;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import com.oculus.ocui.view.button.OCButton;
import com.oculus.store.R;

/* renamed from: X.2FB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2FB extends FrameLayout {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public final Rect A08;
    public final Rect A09;
    public final Drawable A0A;
    public final Drawable A0B;
    public final Drawable A0C;
    public final boolean A0D;

    public C2FB(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, 0, 0);
        this.A0D = true;
        this.A06 = true;
        this.A04 = true;
        this.A07 = true;
        this.A0A = new ColorDrawable(-16711936);
        this.A0B = new ColorDrawable(-7829368);
        this.A0C = new ColorDrawable(-65536);
        this.A09 = AnonymousClass000.A0G();
        this.A08 = AnonymousClass000.A0G();
        if (attributeSet != null) {
            TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, AbstractC46452Kz.A04, 0, 0);
            setMaintainMinimumSize(typedArrayObtainStyledAttributes.getBoolean(1, true));
            setEnableEventInterception(typedArrayObtainStyledAttributes.getBoolean(0, this.A04));
            this.A02 = typedArrayObtainStyledAttributes.getDimensionPixelSize(4, this.A02);
            this.A03 = typedArrayObtainStyledAttributes.getDimensionPixelSize(5, this.A03);
            this.A01 = typedArrayObtainStyledAttributes.getDimensionPixelSize(3, this.A01);
            this.A00 = typedArrayObtainStyledAttributes.getDimensionPixelSize(2, this.A00);
            typedArrayObtainStyledAttributes.recycle();
        }
        A02();
    }

    private final void A00(int i, int i2) {
        if (!A02()) {
            setBackground(getContext().getResources().getDrawable(R.drawable.ochitslop_background, null));
        } else {
            setBackground((i < 48 || i2 < 48) ? this.A0C : (this.A04 && getChildAt(0).isEnabled()) ? this.A0A : this.A0B);
            getBackground().setAlpha(64);
        }
    }

    private final boolean A02() {
        return this.A05 || (Build.VERSION.SDK_INT >= 30 && isShowingLayoutBounds());
    }

    public static /* synthetic */ void setHitSlopOffsets$default(C2FB c2fb, int i, int i2, int i3, int i4, int i5, Object obj) {
        if ((i5 & 1) != 0) {
            i = 0;
        }
        if ((i5 & 2) != 0) {
            i2 = 0;
        }
        if ((i5 & 4) != 0) {
            i3 = 0;
        }
        if ((i5 & 8) != 0) {
            i4 = 0;
        }
        c2fb.A02 = i;
        c2fb.A03 = i2;
        c2fb.A01 = i3;
        c2fb.A00 = i4;
        c2fb.requestLayout();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setMargins(View view) {
        ViewGroup.MarginLayoutParams marginLayoutParams;
        ViewGroup.MarginLayoutParams marginLayoutParams2;
        ViewGroup.MarginLayoutParams marginLayoutParams3;
        ViewGroup.LayoutParams layoutParams = getLayoutParams();
        if (!(layoutParams instanceof ViewGroup.MarginLayoutParams) || (marginLayoutParams = (ViewGroup.MarginLayoutParams) layoutParams) == null) {
            return;
        }
        ViewGroup.LayoutParams layoutParams2 = view.getLayoutParams();
        marginLayoutParams.setMarginStart(AnonymousClass000.A02(layoutParams2 instanceof ViewGroup.MarginLayoutParams ? ((ViewGroup.MarginLayoutParams) layoutParams2).getMarginStart() : 0, getPaddingLeft(), 0));
        marginLayoutParams.leftMargin = marginLayoutParams.getMarginStart();
        ViewGroup.LayoutParams layoutParams3 = view.getLayoutParams();
        marginLayoutParams.topMargin = AnonymousClass000.A02((!(layoutParams3 instanceof ViewGroup.MarginLayoutParams) || (marginLayoutParams3 = (ViewGroup.MarginLayoutParams) layoutParams3) == null) ? 0 : marginLayoutParams3.topMargin, getPaddingTop(), 0);
        ViewGroup.LayoutParams layoutParams4 = view.getLayoutParams();
        marginLayoutParams.setMarginEnd(AnonymousClass000.A02(layoutParams4 instanceof ViewGroup.MarginLayoutParams ? ((ViewGroup.MarginLayoutParams) layoutParams4).getMarginEnd() : 0, getPaddingRight(), 0));
        marginLayoutParams.rightMargin = marginLayoutParams.getMarginEnd();
        ViewGroup.LayoutParams layoutParams5 = view.getLayoutParams();
        marginLayoutParams.bottomMargin = AnonymousClass000.A02((!(layoutParams5 instanceof ViewGroup.MarginLayoutParams) || (marginLayoutParams2 = (ViewGroup.MarginLayoutParams) layoutParams5) == null) ? 0 : marginLayoutParams2.bottomMargin, getPaddingBottom(), 0);
    }

    public final Drawable getDebugBackgroundColorDrawable() {
        return this.A0A;
    }

    public final Drawable getDebugDisabledBackgroundColorDrawable() {
        return this.A0B;
    }

    public final Drawable getDebugTooSmallBackgroundColorDrawable() {
        return this.A0C;
    }

    public final boolean getEnableEventInterception() {
        return this.A04;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (getParent() instanceof C2FB) {
            throw AnonymousClass000.A0Y("Nested OCHitSlopLayout not allowed");
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.ViewGroup
    public final boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        View.OnHoverListener onHoverListener;
        super.onInterceptHoverEvent(motionEvent);
        if (!this.A04) {
            return false;
        }
        View childAt = getChildAt(0);
        if ((childAt instanceof C2T8) && childAt.isEnabled() && (onHoverListener = ((OCButton) ((C2T8) childAt)).A02) != null) {
            onHoverListener.onHover(this, motionEvent);
        }
        return true;
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        super.onInterceptTouchEvent(motionEvent);
        return this.A04;
    }

    @Override // android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        Rect rect = this.A09;
        rect.left = getPaddingLeft();
        rect.top = getPaddingTop();
        int i5 = i3 - i;
        rect.right = i5 - getPaddingRight();
        int i6 = i4 - i2;
        rect.bottom = i6 - getPaddingBottom();
        View childAt = getChildAt(0);
        int measuredWidth = childAt.getMeasuredWidth();
        int measuredHeight = childAt.getMeasuredHeight();
        Rect rect2 = this.A08;
        Gravity.apply(17, measuredWidth, measuredHeight, rect, rect2);
        childAt.layout(rect2.left, rect2.top, rect2.right, rect2.bottom);
        A00(i5, i6);
        A02();
    }

    @Override // android.widget.FrameLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        int iMax;
        if (getChildCount() != 1) {
            throw AnonymousClass000.A0Y("OCHitSlopLayout can only have one child view");
        }
        int iMax2 = 0;
        try {
            this.A07 = false;
            super.setPadding(0, 0, 0, 0);
            View childAt = getChildAt(0);
            if (!(childAt instanceof C2T8)) {
                throw AnonymousClass000.A0Y("OCHitSlopLayout's child has not implemented OCHitSlopWrappable");
            }
            if (childAt.getVisibility() != 8) {
                measureChildWithMargins(childAt, i, 0, i2, 0);
                int i3 = this.A02;
                int i4 = this.A03;
                int i5 = this.A01;
                int i6 = this.A00;
                int measuredWidth = childAt.getMeasuredWidth() + i3 + i5;
                int measuredHeight = childAt.getMeasuredHeight() + i4 + i6;
                if (this.A06) {
                    if (measuredWidth < 48) {
                        int i7 = ((48 - measuredWidth) / 2) + 1;
                        i3 += i7;
                        i5 += i7;
                        measuredWidth = 48;
                    }
                    if (measuredHeight < 48) {
                        int i8 = ((48 - measuredHeight) / 2) + 1;
                        i4 += i8;
                        i6 += i8;
                        measuredHeight = 48;
                    }
                }
                super.setPadding(i3, i4, i5, i6);
                if (this.A0D) {
                    setMargins(childAt);
                }
                iMax2 = Math.max(getSuggestedMinimumWidth(), measuredWidth);
                iMax = Math.max(getSuggestedMinimumHeight(), measuredHeight);
                if (A02()) {
                    childAt.getMeasuredWidth();
                    childAt.getMeasuredHeight();
                    ViewGroup.LayoutParams layoutParams = childAt.getLayoutParams();
                    if (layoutParams instanceof ViewGroup.MarginLayoutParams) {
                        ((ViewGroup.MarginLayoutParams) layoutParams).getMarginStart();
                    }
                    childAt.getLayoutParams();
                    ViewGroup.LayoutParams layoutParams2 = childAt.getLayoutParams();
                    if (layoutParams2 instanceof ViewGroup.MarginLayoutParams) {
                        ((ViewGroup.MarginLayoutParams) layoutParams2).getMarginEnd();
                    }
                    childAt.getLayoutParams();
                    ViewGroup.LayoutParams layoutParams3 = getLayoutParams();
                    if (layoutParams3 instanceof ViewGroup.MarginLayoutParams) {
                        ((ViewGroup.MarginLayoutParams) layoutParams3).getMarginStart();
                    }
                    getLayoutParams();
                    ViewGroup.LayoutParams layoutParams4 = getLayoutParams();
                    if (layoutParams4 instanceof ViewGroup.MarginLayoutParams) {
                        ((ViewGroup.MarginLayoutParams) layoutParams4).getMarginEnd();
                    }
                    getLayoutParams();
                    getPaddingLeft();
                    getPaddingTop();
                    getPaddingRight();
                    getPaddingBottom();
                }
            } else {
                iMax = 0;
            }
            setMeasuredDimension(View.resolveSizeAndState(iMax2, i, childAt.getMeasuredState()), View.resolveSizeAndState(iMax, i2, childAt.getMeasuredState() << 16));
        } finally {
            this.A07 = true;
        }
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        super.onTouchEvent(motionEvent);
        View childAt = getChildAt(0);
        if (childAt != null && childAt.isEnabled() && this.A04) {
            if (motionEvent != null) {
                motionEvent.setLocation((motionEvent.getX() / getMeasuredWidth()) * childAt.getMeasuredWidth(), (motionEvent.getY() / getMeasuredHeight()) * childAt.getMeasuredHeight());
            }
            childAt.dispatchTouchEvent(motionEvent);
        }
        return this.A04;
    }

    @Override // android.view.View, android.view.ViewParent
    public final void requestLayout() {
        if (this.A07) {
            super.requestLayout();
        }
    }

    public final void setDebug(boolean z) {
        if (this.A05 != z) {
            this.A05 = z;
            A00(getWidth(), getHeight());
        }
    }

    public final void setEnableEventInterception(boolean z) {
        if (this.A04 != z) {
            this.A04 = z;
            A00(getWidth(), getHeight());
        }
    }

    public final void setMaintainMinimumSize(boolean z) {
        if (this.A06 != z) {
            this.A06 = z;
            requestLayout();
        }
    }

    @Override // android.view.View
    public final void setPadding(int i, int i2, int i3, int i4) {
        super.setPadding(0, 0, 0, 0);
    }

    @Override // android.widget.FrameLayout, android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }
}
