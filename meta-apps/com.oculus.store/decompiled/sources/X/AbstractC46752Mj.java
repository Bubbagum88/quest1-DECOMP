package X;

import android.view.View;

/* renamed from: X.2Mj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46752Mj {
    public static final boolean A00(View view) {
        float[] fArr = {0.0f, 1.0f};
        while (view != null) {
            view.getMatrix().mapVectors(fArr);
            Object parent = view.getParent();
            if (!(parent instanceof View)) {
                break;
            }
            view = (View) parent;
        }
        return fArr[1] < 0.0f;
    }
}
