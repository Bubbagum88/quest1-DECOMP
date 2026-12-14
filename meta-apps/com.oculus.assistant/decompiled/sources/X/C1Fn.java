package X;

import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.TouchDelegate;
import android.view.View;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1Fn, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fn extends TouchDelegate implements View.OnHoverListener {
    public static final Rect A01 = C0SA.A08();
    public final List A00;

    public C1Fn(View view) {
        super(A01, view);
        this.A00 = AnonymousClass000.A0R();
    }

    @Override // android.view.View.OnHoverListener
    public final boolean onHover(View view, MotionEvent motionEvent) {
        return onTouchExplorationHoverEvent(motionEvent);
    }

    @Override // android.view.TouchDelegate
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        Iterator it = this.A00.iterator();
        boolean z = false;
        while (it.hasNext()) {
            if (!((TouchDelegate) it.next()).onTouchEvent(motionEvent)) {
                boolean z2 = z;
                z = false;
                if (!z2) {
                    motionEvent.setLocation(x, y);
                }
            }
            z = true;
            motionEvent.setLocation(x, y);
        }
        return z;
    }

    @Override // android.view.TouchDelegate
    public final boolean onTouchExplorationHoverEvent(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        Iterator it = this.A00.iterator();
        boolean z = false;
        while (it.hasNext()) {
            if (!((TouchDelegate) it.next()).onTouchExplorationHoverEvent(motionEvent)) {
                boolean z2 = z;
                z = false;
                if (!z2) {
                    motionEvent.setLocation(x, y);
                }
            }
            z = true;
            motionEvent.setLocation(x, y);
        }
        return z;
    }
}
