package X;

import android.view.View;

/* renamed from: X.0B8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B8 {
    public static final void A00(int i, int i2) {
        int mode = View.MeasureSpec.getMode(i);
        int mode2 = View.MeasureSpec.getMode(i2);
        if (mode == 0 || mode2 == 0) {
            throw AnonymousClass000.A0G("A catalyst view must have an explicit width and height given to it. This should normally happen as part of the standard catalyst UI framework.");
        }
    }
}
