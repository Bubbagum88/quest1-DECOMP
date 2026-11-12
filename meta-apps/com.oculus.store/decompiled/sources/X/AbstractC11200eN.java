package X;

import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.drawable.Drawable;

/* renamed from: X.0eN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11200eN extends AbstractC11210eO {
    public static final int A00(double d) {
        if (Double.isNaN(d)) {
            throw AnonymousClass000.A0V("Cannot round NaN value.");
        }
        if (d > 2.147483647E9d) {
            return Integer.MAX_VALUE;
        }
        return d < -2.147483648E9d ? AbstractC48602Uo.MUTABLE_FLAG_MASK : (int) Math.round(d);
    }

    public static final int A01(float f) {
        if (Float.isNaN(f)) {
            throw new IllegalArgumentException("Cannot round NaN value.");
        }
        return Math.round(f);
    }

    public static void A02(Paint paint, Drawable drawable, float f, int i) {
        paint.setAlpha(A01(f * (Color.alpha(i) / 255.0f) * 255.0f));
        drawable.invalidateSelf();
    }
}
