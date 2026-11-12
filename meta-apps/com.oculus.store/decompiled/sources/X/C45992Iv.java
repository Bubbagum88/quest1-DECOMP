package X;

import android.view.MotionEvent;
import android.view.View;

/* renamed from: X.2Iv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45992Iv extends C45522Gk {
    public boolean A00;
    public final Runnable A01;

    public C45992Iv(C1H7 c1h7) {
        super(c1h7);
        this.A01 = new Runnable() { // from class: X.2PA
            public static final String __redex_internal_original_name = "SwipeAndScrollRefreshLayout$joystickTimeoutRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                C45992Iv.A00(this.A00);
            }
        };
    }

    public static final void A00(C45992Iv c45992Iv) {
        if (c45992Iv.A00) {
            c45992Iv.removeCallbacks(c45992Iv.A01);
            View childAt = c45992Iv.getChildAt(0);
            if (childAt != null) {
                c45992Iv.onStopNestedScroll(childAt);
            }
            c45992Iv.A00 = false;
        }
    }

    @Override // android.view.View
    public final boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (motionEvent.getActionMasked() == 8) {
            float axisValue = motionEvent.getAxisValue(9);
            if (axisValue > 0.0f && !A06()) {
                View childAt = getChildAt(0);
                if (childAt != null) {
                    if (!this.A00) {
                        if (onStartNestedScroll(childAt, childAt, 2)) {
                            onNestedScrollAccepted(childAt, childAt, 2);
                            this.A00 = true;
                        }
                    }
                    Runnable runnable = this.A01;
                    removeCallbacks(runnable);
                    postDelayed(runnable, 100L);
                    AFR(0, 0, 0, -((int) (axisValue * 50.0f)), 0);
                    return true;
                }
            } else if (this.A00) {
                A00(this);
            }
        }
        return super.dispatchGenericMotionEvent(motionEvent);
    }

    @Override // X.C2G4, android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        A00(this);
    }
}
