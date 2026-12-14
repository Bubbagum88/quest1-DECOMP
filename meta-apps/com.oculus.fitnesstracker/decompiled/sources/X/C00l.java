package X;

import android.graphics.Matrix;
import android.graphics.Rect;

/* renamed from: X.00l, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00l extends AbstractC149815q {
    public static final C15e A00 = new C00l();

    public final String toString() {
        return "start_inside";
    }

    @Override // X.AbstractC149815q
    public final void A02(Matrix matrix, Rect rect, float f, float f2, float f3, float f4, int i, int i2) {
        float min = Math.min(Math.min(f3, f4), 1.0f);
        float f5 = rect.left;
        float f6 = rect.top;
        matrix.setScale(min, min);
        matrix.postTranslate((int) (f5 + 0.5f), (int) (f6 + 0.5f));
    }
}
