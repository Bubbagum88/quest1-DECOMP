package X;

import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewParent;

/* renamed from: X.2Fp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Fp extends C2FJ implements C25U {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public final ValueAnimator A04;
    public final C424421v A05;
    public final String A06;

    public C2Fp(Context context, InterfaceC47872Rl interfaceC47872Rl) {
        super(context, interfaceC47872Rl);
        this.A06 = "HorizontalScrollView";
        ObjectAnimator objectAnimatorOfInt = ObjectAnimator.ofInt(this, "scrollX", 0, 0);
        C12060fs.A0L(objectAnimatorOfInt);
        this.A04 = objectAnimatorOfInt;
        this.A03 = true;
        this.A00 = true;
        this.A05 = new C424421v(this);
    }

    @Override // X.C2FJ, X.C25U
    public ValueAnimator getFlingAnimator() {
        return this.A04;
    }

    public final boolean getPreventScrollOutsideWindow$fbandroid_java_com_oculus_react_scrollview_scrollview() {
        return this.A01;
    }

    public final boolean getShowsStartingScrollIndicator() {
        return this.A03;
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (!AbstractC428123n.A01(super.A06)) {
            return false;
        }
        if (motionEvent.getAction() == 8 && motionEvent.isFromSource(2) && (motionEvent.getMetaState() & 1) == 0) {
            if (!this.A00) {
                return false;
            }
            if (!isNestedScrollingEnabled()) {
                View view = this;
                for (ViewParent parent = getParent(); parent != null; parent = parent.getParent()) {
                    if (parent.onStartNestedScroll(view, this, 1)) {
                        return false;
                    }
                    if (parent instanceof View) {
                        view = parent;
                    }
                }
            }
            if (Math.abs(motionEvent.getAxisValue(10)) < Math.abs(motionEvent.getAxisValue(9))) {
                return false;
            }
            if (getOverScrollMode() != 0) {
                if ((getWidth() - getPaddingLeft()) - getPaddingRight() >= getChildAt(0).getWidth()) {
                    return false;
                }
            }
        }
        return super.onGenericMotionEvent(motionEvent);
    }

    @Override // X.C2FJ, android.widget.HorizontalScrollView, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (this.A01 && motionEvent.getPointerCount() > 0 && motionEvent.getToolType(0) == 1) {
            motionEvent = this.A05.A00(motionEvent);
        }
        if (motionEvent.getActionMasked() == 1) {
            C27T.A00(motionEvent, this);
        }
        try {
            return super.onTouchEvent(motionEvent);
        } catch (IllegalArgumentException e) {
            C18D.A09(this.A06, "Error while handling touch event: %s", e, motionEvent.toString());
            return false;
        }
    }

    @Override // android.view.View
    public final void onVisibilityAggregated(boolean z) {
        if (!z || this.A03) {
            super.onVisibilityAggregated(z);
            return;
        }
        boolean zIsHorizontalScrollBarEnabled = isHorizontalScrollBarEnabled();
        setHorizontalScrollBarEnabled(false);
        super.onVisibilityAggregated(true);
        setHorizontalScrollBarEnabled(zIsHorizontalScrollBarEnabled);
    }

    @Override // android.view.View
    public final void onWindowVisibilityChanged(int i) {
        if (i != 0 || this.A03) {
            super.onWindowVisibilityChanged(i);
            return;
        }
        boolean zIsHorizontalScrollBarEnabled = isHorizontalScrollBarEnabled();
        setHorizontalScrollBarEnabled(false);
        super.onWindowVisibilityChanged(0);
        setHorizontalScrollBarEnabled(zIsHorizontalScrollBarEnabled);
    }

    public final void setJoystickScrollEnabled(boolean z) {
        this.A00 = z;
    }

    public final void setPreventScrollOutsideWindow$fbandroid_java_com_oculus_react_scrollview_scrollview(boolean z) {
        this.A01 = z;
    }

    @Override // X.C2FJ
    public void setSendMomentumEvents(boolean z) {
        this.A0K = z;
        this.A02 = z;
    }

    public final void setShowsStartingScrollIndicator(boolean z) {
        this.A03 = z;
    }
}
