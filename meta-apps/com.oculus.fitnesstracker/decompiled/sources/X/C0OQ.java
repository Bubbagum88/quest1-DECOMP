package X;

import android.view.ViewParent;

/* renamed from: X.0OQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OQ implements C0Dp {
    public ViewParent A00;
    public volatile int A01 = -1;

    public final void A00(ViewParent viewParent, int i) {
        this.A01 = i;
        ViewParent viewParent2 = this.A00;
        if (viewParent2 != null) {
            viewParent2.requestDisallowInterceptTouchEvent(false);
            this.A00 = null;
        }
        if (viewParent != null) {
            viewParent.requestDisallowInterceptTouchEvent(true);
            this.A00 = viewParent;
        }
    }
}
