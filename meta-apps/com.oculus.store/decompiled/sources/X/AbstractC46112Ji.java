package X;

import android.util.DisplayMetrics;
import android.util.TypedValue;

/* renamed from: X.2Ji, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46112Ji {
    public static final float A00(float f) {
        if (Float.isNaN(f)) {
            return Float.NaN;
        }
        return f / AbstractC24881Fm.A00().density;
    }

    public static final float A01(float f) {
        if (Float.isNaN(f)) {
            return Float.NaN;
        }
        return TypedValue.applyDimension(1, f, AbstractC24881Fm.A00());
    }

    public static final float A02(float f, float f2) {
        if (Float.isNaN(f)) {
            return Float.NaN;
        }
        DisplayMetrics displayMetricsA00 = AbstractC24881Fm.A00();
        float fApplyDimension = TypedValue.applyDimension(2, f, displayMetricsA00);
        return f2 >= 1.0f ? Math.min(fApplyDimension, f * displayMetricsA00.density * f2) : fApplyDimension;
    }
}
