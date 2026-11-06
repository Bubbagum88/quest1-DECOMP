package X;

import android.animation.TimeInterpolator;
import android.animation.ValueAnimator;

/* renamed from: X.2J8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2J8 {
    public static final C2J8 A00 = new C2J8();

    public static final int A00(int i) {
        float f = i > 0.0f ? 1.0f : -1.0f;
        float fSqrt = (float) Math.sqrt(r1 * f);
        return (int) ((((((f * 2.0f) * fSqrt) * fSqrt) * fSqrt) / 3.0f) / 400.0f);
    }

    public final float A01(ValueAnimator valueAnimator, final int i, final int i2) {
        C12060fs.A0P(valueAnimator, 0);
        valueAnimator.cancel();
        int i3 = i2 - i;
        float f = i3 > 0 ? 1.0f : -1.0f;
        final float fPow = f * ((float) Math.pow(f * 600.0d * i3, 0.6666666666666666d));
        final float f2 = fPow > 0.0f ? 1.0f : -1.0f;
        final float fPow2 = (float) Math.pow((((12.0f * f2) * i3) / 400.0f) / 400.0f, 0.3333333333333333d);
        valueAnimator.setDuration((long) (1000.0f * fPow2)).setInterpolator(new TimeInterpolator() { // from class: X.2NY
            @Override // android.animation.TimeInterpolator
            public final float getInterpolation(float f3) {
                if (f3 >= 1.0f) {
                    return 1.0f;
                }
                float f4 = f3 * fPow2;
                float f5 = f2;
                float fSqrt = (float) Math.sqrt(fPow * f5);
                float f6 = (f4 * 400.0f) - (2.0f * fSqrt);
                return (((((f6 * f6) * f6) + (((8.0f * fSqrt) * fSqrt) * fSqrt)) / 12.0f) / 400.0f) / (f5 * (i2 - i));
            }
        });
        valueAnimator.setIntValues(i, i2);
        valueAnimator.start();
        return fPow;
    }
}
