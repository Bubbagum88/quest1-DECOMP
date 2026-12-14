package X;

import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.04e, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04e {
    public static final C04e A0A;
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;
    public final float A04;
    public final float A05;
    public final float A06;
    public final float A07;
    public final float A08;
    public final float[] A09;

    static {
        float f;
        float f2;
        float f3;
        float[] fArr = C04L.A01;
        float pow = ((float) Math.pow((50.0f + 16.0d) / 116.0d, 3.0d)) * 100.0f;
        float f4 = (float) ((pow * 63.66197723675813d) / 100.0d);
        float[][] fArr2 = C04L.A03;
        float f5 = fArr[0];
        float[] fArr3 = fArr2[0];
        float f6 = f5 * fArr3[0];
        float f7 = fArr[1];
        float f8 = f6 + (fArr3[1] * f7);
        float f9 = fArr[2];
        float f10 = f8 + (fArr3[2] * f9);
        float[] fArr4 = fArr2[1];
        float A01 = AnonymousClass001.A01(fArr4, f5, f7) + (fArr4[2] * f9);
        float[] fArr5 = fArr2[2];
        float A012 = AnonymousClass001.A01(fArr5, f5, f7) + (f9 * fArr5[2]);
        float f11 = (2.0f / 10.0f) + 0.8f;
        if (f11 >= 0.9d) {
            f = (f11 - 0.9f) * 10.0f;
            f2 = 0.59f;
            f3 = 0.69f;
        } else {
            f = (f11 - 0.8f) * 10.0f;
            f2 = 0.525f;
            f3 = 0.59f;
        }
        float f12 = f2 + ((f3 - f2) * f);
        float exp = (1.0f - (((float) Math.exp(((-f4) - 42.0f) / 92.0f)) * 0.2777778f)) * f11;
        double d = exp;
        if (d > 1.0d) {
            exp = 1.0f;
        } else if (d < 0.0d) {
            exp = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        }
        float[] fArr6 = {(((100.0f / f10) * exp) + 1.0f) - exp, (((100.0f / A01) * exp) + 1.0f) - exp, (((100.0f / A012) * exp) + 1.0f) - exp};
        float f13 = 1.0f / ((5.0f * f4) + 1.0f);
        float f14 = f13 * f13 * f13 * f13;
        float f15 = 1.0f - f14;
        float cbrt = (f14 * f4) + (0.1f * f15 * f15 * ((float) Math.cbrt(f4 * 5.0d)));
        float f16 = pow / fArr[1];
        double d2 = f16;
        float sqrt = ((float) Math.sqrt(d2)) + 1.48f;
        float pow2 = 0.725f / ((float) Math.pow(d2, 0.2d));
        float[] fArr7 = {(float) Math.pow(((fArr6[0] * cbrt) * f10) / 100.0d, 0.42d), (float) Math.pow(((fArr6[1] * cbrt) * A01) / 100.0d, 0.42d), (float) Math.pow(((fArr6[2] * cbrt) * A012) / 100.0d, 0.42d)};
        float f17 = fArr7[0];
        float f18 = fArr7[1];
        float f19 = fArr7[2];
        float f20 = (f19 * 400.0f) / (f19 + 27.13f);
        float[] fArr8 = {(f17 * 400.0f) / (f17 + 27.13f), (f18 * 400.0f) / (f18 + 27.13f), f20};
        A0A = new C04e(fArr6, f16, ((fArr8[0] * 2.0f) + fArr8[1] + (f20 * 0.05f)) * pow2, pow2, pow2, f12, f11, cbrt, (float) Math.pow(cbrt, 0.25d), sqrt);
    }

    public C04e(float[] fArr, float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9) {
        this.A04 = f;
        this.A00 = f2;
        this.A05 = f3;
        this.A07 = f4;
        this.A01 = f5;
        this.A06 = f6;
        this.A09 = fArr;
        this.A02 = f7;
        this.A03 = f8;
        this.A08 = f9;
    }
}
