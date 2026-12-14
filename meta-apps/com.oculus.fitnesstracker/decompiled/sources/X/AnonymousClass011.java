package X;

import android.view.animation.Interpolator;

/* renamed from: X.011, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass011 implements Interpolator {
    public final float A00;

    @Override // android.animation.TimeInterpolator
    public final float getInterpolation(float f) {
        return (float) ((Math.pow(2.0d, (-10.0f) * f) * Math.sin((((f - (r8 / 4.0f)) * 3.141592653589793d) * 2.0d) / this.A00)) + 1.0d);
    }

    public AnonymousClass011(float f) {
        this.A00 = f;
    }

    public AnonymousClass011() {
        this.A00 = 0.5f;
    }
}
