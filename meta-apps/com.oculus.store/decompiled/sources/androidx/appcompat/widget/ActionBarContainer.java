package androidx.appcompat.widget;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C2IT;
import X.C2OI;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Outline;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.ActionMode;
import android.view.MotionEvent;
import android.view.View;
import android.widget.FrameLayout;
import androidx.appcompat.widget.ActionBarContainer;
import com.oculus.store.R;

/* loaded from: classes.dex */
public class ActionBarContainer extends FrameLayout {
    public Drawable A00;
    public Drawable A01;
    public Drawable A02;
    public boolean A03;
    public boolean A04;
    public int A05;
    public View A06;
    public View A07;
    public View A08;
    public boolean A09;

    public ActionBarContainer(Context context, AttributeSet attributeSet) {
        Drawable drawable;
        super(context, attributeSet);
        setBackground(new Drawable(this) { // from class: X.2Jk
            public final ActionBarContainer A00;

            {
                this.A00 = this;
            }

            @Override // android.graphics.drawable.Drawable
            public final void draw(Canvas canvas) {
                Drawable drawable2;
                ActionBarContainer actionBarContainer = this.A00;
                if (actionBarContainer.A03) {
                    drawable2 = actionBarContainer.A01;
                    if (drawable2 == null) {
                        return;
                    }
                } else {
                    Drawable drawable3 = actionBarContainer.A00;
                    if (drawable3 != null) {
                        drawable3.draw(canvas);
                    }
                    drawable2 = actionBarContainer.A02;
                    if (drawable2 == null || !actionBarContainer.A04) {
                        return;
                    }
                }
                drawable2.draw(canvas);
            }

            @Override // android.graphics.drawable.Drawable
            public final int getOpacity() {
                return 0;
            }

            @Override // android.graphics.drawable.Drawable
            public final void getOutline(Outline outline) {
                Drawable drawable2;
                ActionBarContainer actionBarContainer = this.A00;
                if (!actionBarContainer.A03) {
                    drawable2 = actionBarContainer.A00;
                    if (drawable2 == null) {
                        return;
                    }
                } else if (actionBarContainer.A01 == null) {
                    return;
                } else {
                    drawable2 = actionBarContainer.A00;
                }
                drawable2.getOutline(outline);
            }

            @Override // android.graphics.drawable.Drawable
            public final void setAlpha(int i) {
            }

            @Override // android.graphics.drawable.Drawable
            public final void setColorFilter(ColorFilter colorFilter) {
            }
        });
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C2IT.A00);
        this.A00 = typedArrayObtainStyledAttributes.getDrawable(0);
        this.A02 = typedArrayObtainStyledAttributes.getDrawable(2);
        this.A05 = typedArrayObtainStyledAttributes.getDimensionPixelSize(13, -1);
        if (getId() == R.id.split_action_bar) {
            this.A03 = true;
            this.A01 = typedArrayObtainStyledAttributes.getDrawable(1);
        }
        typedArrayObtainStyledAttributes.recycle();
        if (!this.A03) {
            drawable = this.A00 == null ? this.A02 : drawable;
            setWillNotDraw(z);
        }
        drawable = this.A01;
        boolean z = drawable == null;
        setWillNotDraw(z);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        Drawable drawable = this.A00;
        if (drawable != null && drawable.isStateful()) {
            AnonymousClass001.A10(this.A00, this);
        }
        Drawable drawable2 = this.A02;
        if (drawable2 != null && drawable2.isStateful()) {
            AnonymousClass001.A10(this.A02, this);
        }
        Drawable drawable3 = this.A01;
        if (drawable3 == null || !drawable3.isStateful()) {
            return;
        }
        AnonymousClass001.A10(this.A01, this);
    }

    public View getTabContainer() {
        return this.A08;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void jumpDrawablesToCurrentState() {
        super.jumpDrawablesToCurrentState();
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.jumpToCurrentState();
        }
        Drawable drawable2 = this.A02;
        if (drawable2 != null) {
            drawable2.jumpToCurrentState();
        }
        Drawable drawable3 = this.A01;
        if (drawable3 != null) {
            drawable3.jumpToCurrentState();
        }
    }

    @Override // android.view.View
    public final void onFinishInflate() {
        super.onFinishInflate();
        this.A06 = findViewById(R.id.action_bar);
        this.A07 = findViewById(R.id.action_context_bar);
    }

    @Override // android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        super.onHoverEvent(motionEvent);
        return true;
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        return this.A09 || super.onInterceptTouchEvent(motionEvent);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0014 A[PHI: r3
  0x0014: PHI (r3v3 boolean) = (r3v0 boolean), (r3v4 boolean) binds: [B:7:0x0012, B:5:0x000f] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onLayout(boolean r8, int r9, int r10, int r11, int r12) {
        /*
            r7 = this;
            super.onLayout(r8, r9, r10, r11, r12)
            android.view.View r5 = r7.A08
            r1 = 8
            r6 = 0
            if (r5 == 0) goto L11
            int r0 = r5.getVisibility()
            r3 = 1
            if (r0 != r1) goto L14
        L11:
            r3 = 0
            if (r5 == 0) goto L2f
        L14:
            int r0 = r5.getVisibility()
            if (r0 == r1) goto L2f
            int r4 = r7.getMeasuredHeight()
            android.view.ViewGroup$MarginLayoutParams r2 = X.AnonymousClass000.A0L(r5)
            int r0 = r5.getMeasuredHeight()
            int r1 = r4 - r0
            int r0 = r2.bottomMargin
            int r1 = r1 - r0
            int r4 = r4 - r0
            r5.layout(r9, r1, r11, r4)
        L2f:
            boolean r0 = r7.A03
            if (r0 == 0) goto L46
            android.graphics.drawable.Drawable r2 = r7.A01
            if (r2 == 0) goto L45
            int r1 = r7.getMeasuredWidth()
            int r0 = r7.getMeasuredHeight()
            r2.setBounds(r6, r6, r1, r0)
        L42:
            r7.invalidate()
        L45:
            return
        L46:
            android.graphics.drawable.Drawable r0 = r7.A00
            if (r0 == 0) goto L70
            android.view.View r0 = r7.A06
            int r0 = r0.getVisibility()
            if (r0 != 0) goto L8c
            android.graphics.drawable.Drawable r6 = r7.A00
            android.view.View r0 = r7.A06
            int r4 = r0.getLeft()
            android.view.View r0 = r7.A06
            int r2 = r0.getTop()
            android.view.View r0 = r7.A06
            int r1 = r0.getRight()
            android.view.View r0 = r7.A06
        L68:
            int r0 = r0.getBottom()
            r6.setBounds(r4, r2, r1, r0)
        L6f:
            r6 = 1
        L70:
            r7.A04 = r3
            if (r3 == 0) goto Lb3
            android.graphics.drawable.Drawable r4 = r7.A02
            if (r4 == 0) goto Lb3
            int r3 = r5.getLeft()
            int r2 = r5.getTop()
            int r1 = r5.getRight()
            int r0 = r5.getBottom()
            r4.setBounds(r3, r2, r1, r0)
            goto L42
        L8c:
            android.view.View r0 = r7.A07
            if (r0 == 0) goto Lad
            int r0 = r0.getVisibility()
            if (r0 != 0) goto Lad
            android.graphics.drawable.Drawable r6 = r7.A00
            android.view.View r0 = r7.A07
            int r4 = r0.getLeft()
            android.view.View r0 = r7.A07
            int r2 = r0.getTop()
            android.view.View r0 = r7.A07
            int r1 = r0.getRight()
            android.view.View r0 = r7.A07
            goto L68
        Lad:
            android.graphics.drawable.Drawable r0 = r7.A00
            r0.setBounds(r6, r6, r6, r6)
            goto L6f
        Lb3:
            if (r6 == 0) goto L45
            goto L42
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarContainer.onLayout(boolean, int, int, int, int):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0078  */
    @Override // android.widget.FrameLayout, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r7, int r8) {
        /*
            r6 = this;
            android.view.View r0 = r6.A06
            r3 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r0 != 0) goto L1c
            int r0 = android.view.View.MeasureSpec.getMode(r8)
            if (r0 != r3) goto L1c
            int r1 = r6.A05
            if (r1 < 0) goto L1c
            int r0 = android.view.View.MeasureSpec.getSize(r8)
            int r0 = java.lang.Math.min(r1, r0)
            int r8 = android.view.View.MeasureSpec.makeMeasureSpec(r0, r3)
        L1c:
            super.onMeasure(r7, r8)
            android.view.View r0 = r6.A06
            if (r0 == 0) goto L77
            int r5 = android.view.View.MeasureSpec.getMode(r8)
            android.view.View r0 = r6.A08
            if (r0 == 0) goto L77
            int r1 = r0.getVisibility()
            r0 = 8
            if (r1 == r0) goto L77
            r0 = 1073741824(0x40000000, float:2.0)
            if (r5 == r0) goto L77
            android.view.View r2 = r6.A06
            if (r2 == 0) goto L7c
            int r1 = r2.getVisibility()
            r0 = 8
            if (r1 == r0) goto L7c
            int r0 = r2.getMeasuredHeight()
            if (r0 == 0) goto L7c
            android.view.View r0 = r6.A06
        L4b:
            android.view.ViewGroup$MarginLayoutParams r1 = X.AnonymousClass000.A0L(r0)
            int r0 = r0.getMeasuredHeight()
            int r4 = X.AnonymousClass001.A07(r1, r0)
        L57:
            if (r5 != r3) goto L78
            int r3 = android.view.View.MeasureSpec.getSize(r8)
        L5d:
            int r2 = r6.getMeasuredWidth()
            android.view.View r0 = r6.A08
            android.view.ViewGroup$MarginLayoutParams r1 = X.AnonymousClass000.A0L(r0)
            int r0 = r0.getMeasuredHeight()
            int r0 = X.AnonymousClass001.A07(r1, r0)
            int r4 = r4 + r0
            int r0 = java.lang.Math.min(r4, r3)
            r6.setMeasuredDimension(r2, r0)
        L77:
            return
        L78:
            r3 = 2147483647(0x7fffffff, float:NaN)
            goto L5d
        L7c:
            android.view.View r2 = r6.A07
            if (r2 == 0) goto L91
            int r1 = r2.getVisibility()
            r0 = 8
            if (r1 == r0) goto L91
            int r0 = r2.getMeasuredHeight()
            if (r0 == 0) goto L91
            android.view.View r0 = r6.A07
            goto L4b
        L91:
            r4 = 0
            goto L57
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarContainer.onMeasure(int, int):void");
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        super.onTouchEvent(motionEvent);
        return true;
    }

    public void setPrimaryBackground(Drawable drawable) {
        Drawable drawable2;
        Drawable drawable3 = this.A00;
        if (drawable3 != null) {
            drawable3.setCallback(null);
            unscheduleDrawable(this.A00);
        }
        this.A00 = drawable;
        if (drawable != null) {
            drawable.setCallback(this);
            View view = this.A06;
            if (view != null) {
                this.A00.setBounds(view.getLeft(), this.A06.getTop(), this.A06.getRight(), this.A06.getBottom());
            }
        }
        if (!this.A03) {
            if (this.A00 == null) {
                drawable2 = this.A02;
            }
            setWillNotDraw(z);
            invalidate();
            invalidateOutline();
        }
        drawable2 = this.A01;
        boolean z = drawable2 == null;
        setWillNotDraw(z);
        invalidate();
        invalidateOutline();
    }

    public void setSplitBackground(Drawable drawable) {
        Drawable drawable2;
        Drawable drawable3;
        Drawable drawable4 = this.A01;
        if (drawable4 != null) {
            drawable4.setCallback(null);
            unscheduleDrawable(this.A01);
        }
        this.A01 = drawable;
        boolean z = false;
        if (drawable != null) {
            drawable.setCallback(this);
            if (this.A03 && (drawable3 = this.A01) != null) {
                drawable3.setBounds(0, 0, getMeasuredWidth(), getMeasuredHeight());
            }
        }
        if (!this.A03) {
            if (this.A00 == null) {
                drawable2 = this.A02;
            }
            setWillNotDraw(z);
            invalidate();
            invalidateOutline();
        }
        drawable2 = this.A01;
        if (drawable2 == null) {
            z = true;
        }
        setWillNotDraw(z);
        invalidate();
        invalidateOutline();
    }

    public void setStackedBackground(Drawable drawable) {
        Drawable drawable2;
        Drawable drawable3;
        Drawable drawable4 = this.A02;
        if (drawable4 != null) {
            drawable4.setCallback(null);
            unscheduleDrawable(this.A02);
        }
        this.A02 = drawable;
        if (drawable != null) {
            drawable.setCallback(this);
            if (this.A04 && (drawable3 = this.A02) != null) {
                drawable3.setBounds(this.A08.getLeft(), this.A08.getTop(), this.A08.getRight(), this.A08.getBottom());
            }
        }
        if (!this.A03) {
            if (this.A00 == null) {
                drawable2 = this.A02;
            }
            setWillNotDraw(z);
            invalidate();
            invalidateOutline();
        }
        drawable2 = this.A01;
        boolean z = drawable2 == null;
        setWillNotDraw(z);
        invalidate();
        invalidateOutline();
    }

    public void setTabContainer(C2OI c2oi) {
        View view = this.A08;
        if (view != null) {
            removeView(view);
        }
        this.A08 = c2oi;
        if (c2oi != null) {
            addView(c2oi);
            throw AnonymousClass000.A0a("getLayoutParams");
        }
    }

    public void setTransitioning(boolean z) {
        this.A09 = z;
        setDescendantFocusability(z ? 393216 : 262144);
    }

    @Override // android.view.View
    public void setVisibility(int i) {
        super.setVisibility(i);
        boolean zA1U = AnonymousClass000.A1U(i);
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setVisible(zA1U, false);
        }
        Drawable drawable2 = this.A02;
        if (drawable2 != null) {
            drawable2.setVisible(zA1U, false);
        }
        Drawable drawable3 = this.A01;
        if (drawable3 != null) {
            drawable3.setVisible(zA1U, false);
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final ActionMode startActionModeForChild(View view, ActionMode.Callback callback) {
        return null;
    }

    @Override // android.view.View
    public final boolean verifyDrawable(Drawable drawable) {
        return (drawable == this.A00 && !this.A03) || (drawable == this.A02 && this.A04) || ((drawable == this.A01 && this.A03) || super.verifyDrawable(drawable));
    }

    public ActionBarContainer(Context context) {
        this(context, null);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final ActionMode startActionModeForChild(View view, ActionMode.Callback callback, int i) {
        if (i != 0) {
            return super.startActionModeForChild(view, callback, i);
        }
        return null;
    }
}
