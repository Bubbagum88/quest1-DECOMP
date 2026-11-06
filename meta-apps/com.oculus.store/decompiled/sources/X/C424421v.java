package X;

import android.graphics.Point;
import android.view.MotionEvent;
import android.view.View;

/* renamed from: X.21v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C424421v {
    public final View A00;

    public C424421v(View view) {
        this.A00 = view;
    }

    public final MotionEvent A00(MotionEvent motionEvent) {
        View view = this.A00;
        if (view.isAttachedToWindow()) {
            Point pointA00 = AbstractC424321u.A00(view);
            if (view.isAttachedToWindow()) {
                view.getWindowVisibleDisplayFrame(AnonymousClass000.A0G());
                float x = motionEvent.getX() + pointA00.x;
                float y = motionEvent.getY() + pointA00.y;
                float fA00 = AbstractC11350ec.A00(x, 0.0f, r6.width());
                float fA002 = AbstractC11350ec.A00(y, 0.0f, r6.height());
                if (fA00 != x || fA002 != y) {
                    MotionEvent motionEventObtain = MotionEvent.obtain(motionEvent);
                    motionEventObtain.setLocation(fA00 - pointA00.x, fA002 - pointA00.y);
                    return motionEventObtain;
                }
            }
        }
        return motionEvent;
    }
}
