package X;

import android.view.MotionEvent;
import android.view.VelocityTracker;

/* renamed from: X.2KH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2KH {
    public float A00;
    public float A01;
    public VelocityTracker A02;

    public final void A00(MotionEvent motionEvent) {
        VelocityTracker velocityTrackerObtain = this.A02;
        if (velocityTrackerObtain == null) {
            velocityTrackerObtain = VelocityTracker.obtain();
            this.A02 = velocityTrackerObtain;
            if (velocityTrackerObtain == null) {
                return;
            }
        }
        velocityTrackerObtain.addMovement(motionEvent);
        int action = motionEvent.getAction() & 255;
        if (action == 1 || action == 3) {
            velocityTrackerObtain.computeCurrentVelocity(1);
            this.A00 = velocityTrackerObtain.getXVelocity();
            this.A01 = velocityTrackerObtain.getYVelocity();
            velocityTrackerObtain.recycle();
            this.A02 = null;
        }
    }
}
