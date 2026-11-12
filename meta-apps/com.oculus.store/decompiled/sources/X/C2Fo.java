package X;

import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewParent;

/* renamed from: X.2Fo, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Fo extends C2FI implements C25U {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public final ValueAnimator A04;
    public final C424421v A05;
    public final String A06;

    public C2Fo(Context context, InterfaceC47872Rl interfaceC47872Rl) {
        super(context, interfaceC47872Rl);
        this.A06 = "ScrollView";
        ObjectAnimator objectAnimatorOfInt = ObjectAnimator.ofInt(this, "scrollY", 0, 0);
        C12060fs.A0L(objectAnimatorOfInt);
        this.A04 = objectAnimatorOfInt;
        this.A03 = true;
        this.A00 = true;
        this.A05 = new C424421v(this);
    }

    @Override // X.C2FI, X.C25U
    public ValueAnimator getFlingAnimator() {
        return this.A04;
    }

    public final boolean getPreventScrollOutsideWindow$fbandroid_java_com_oculus_react_scrollview_scrollview() {
        return this.A01;
    }

    public final boolean getShowsStartingScrollIndicator() {
        return this.A03;
    }

    @Override // X.C2FI, android.widget.ScrollView, android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (!AbstractC428123n.A01(this.A08)) {
            return false;
        }
        if (motionEvent.getAction() == 8 && motionEvent.isFromSource(2) && (motionEvent.getMetaState() & 1) == 0) {
            if (!this.A00) {
                return false;
            }
            if (!isNestedScrollingEnabled()) {
                View view = this;
                for (ViewParent parent = getParent(); parent != null; parent = parent.getParent()) {
                    if (parent.onStartNestedScroll(view, this, 2)) {
                        return false;
                    }
                    if (parent instanceof View) {
                        view = parent;
                    }
                }
            }
            if (Math.abs(motionEvent.getAxisValue(9)) < Math.abs(motionEvent.getAxisValue(10))) {
                return false;
            }
            if (getOverScrollMode() != 0) {
                if ((getHeight() - getPaddingBottom()) - getPaddingTop() >= getChildAt(0).getHeight()) {
                    return false;
                }
            }
        }
        return super.onGenericMotionEvent(motionEvent);
    }

    @Override // X.C2FI, android.widget.ScrollView, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (this.A01 && motionEvent.getPointerCount() > 0 && motionEvent.getToolType(0) == 1) {
            motionEvent = this.A05.A00(motionEvent);
        }
        if (motionEvent.getActionMasked() == 1 && !C1FG.A00.shouldTriggerResponderTransferOnScrollAndroid()) {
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
        boolean zIsVerticalScrollBarEnabled = isVerticalScrollBarEnabled();
        setVerticalScrollBarEnabled(false);
        super.onVisibilityAggregated(true);
        setVerticalScrollBarEnabled(zIsVerticalScrollBarEnabled);
    }

    @Override // android.view.View
    public final void onWindowVisibilityChanged(int i) {
        if (i != 0 || this.A03) {
            super.onWindowVisibilityChanged(i);
            return;
        }
        boolean zIsVerticalScrollBarEnabled = isVerticalScrollBarEnabled();
        setVerticalScrollBarEnabled(false);
        super.onWindowVisibilityChanged(0);
        setVerticalScrollBarEnabled(zIsVerticalScrollBarEnabled);
    }

    public final void setJoystickScrollEnabled(boolean z) {
        this.A00 = z;
    }

    public final void setPreventScrollOutsideWindow$fbandroid_java_com_oculus_react_scrollview_scrollview(boolean z) {
        this.A01 = z;
    }

    @Override // X.C2FI
    public void setSendMomentumEvents(boolean z) {
        this.A0N = z;
        this.A02 = z;
    }

    public final void setShowsStartingScrollIndicator(boolean z) {
        this.A03 = z;
    }
}
