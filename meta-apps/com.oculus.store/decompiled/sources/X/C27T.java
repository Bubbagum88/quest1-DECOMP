package X;

import android.view.MotionEvent;
import android.view.View;

/* renamed from: X.27T, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C27T {
    /* JADX WARN: Multi-variable type inference failed */
    public static final void A00(MotionEvent motionEvent, View view) {
        View view2 = view;
        while (!(view2 instanceof C27V)) {
            Object parent = view2.getParent();
            if (parent == null) {
                return;
            }
            if (!(parent instanceof View)) {
                throw new AssertionError();
            }
            view2 = (View) parent;
        }
        C27V c27v = (C27V) view2;
        if (c27v != null) {
            c27v.ADf(motionEvent);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A01(MotionEvent motionEvent, View view) {
        View view2 = view;
        while (!(view2 instanceof C27V)) {
            Object parent = view2.getParent();
            if (parent == null) {
                return;
            }
            if (!(parent instanceof View)) {
                throw new AssertionError();
            }
            view2 = (View) parent;
        }
        C27V c27v = (C27V) view2;
        if (c27v != null) {
            c27v.ADg(motionEvent, view);
        }
    }
}
