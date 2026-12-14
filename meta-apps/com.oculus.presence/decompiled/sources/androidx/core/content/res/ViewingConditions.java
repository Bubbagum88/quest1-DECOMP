package androidx.core.content.res;

import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class ViewingConditions {
    public static final ViewingConditions DEFAULT = make(CamUtils.WHITE_POINT_D65, (float) ((CamUtils.yFromLStar(50.0f) * 63.66197723675813d) / 100.0d), 50.0f, 2.0f, false);
    public final float mAw;
    public final float mC;
    public final float mFl;
    public final float mFlRoot;
    public final float mN;
    public final float mNbb;
    public final float mNc;
    public final float mNcb;
    public final float[] mRgbD;
    public final float mZ;

    public ViewingConditions(float f, float f2, float f3, float f4, float f5, float f6, float[] fArr, float f7, float f8, float f9) {
        this.mN = f;
        this.mAw = f2;
        this.mNbb = f3;
        this.mNcb = f4;
        this.mC = f5;
        this.mNc = f6;
        this.mRgbD = fArr;
        this.mFl = f7;
        this.mFlRoot = f8;
        this.mZ = f9;
    }

    public float getAw() {
        return this.mAw;
    }

    public float getC() {
        return this.mC;
    }

    public float getFl() {
        return this.mFl;
    }

    public float getFlRoot() {
        return this.mFlRoot;
    }

    public float getN() {
        return this.mN;
    }

    public float getNbb() {
        return this.mNbb;
    }

    public float getNc() {
        return this.mNc;
    }

    public float getNcb() {
        return this.mNcb;
    }

    public float[] getRgbD() {
        return this.mRgbD;
    }

    public float getZ() {
        return this.mZ;
    }

    public static ViewingConditions make(float[] fArr, float f, float f2, float f3, boolean z) {
        float f4;
        float f5;
        float f6;
        float[][] fArr2 = CamUtils.XYZ_TO_CAM16RGB;
        float f7 = fArr[0];
        float[] fArr3 = fArr2[0];
        float f8 = f7 * fArr3[0];
        float f9 = fArr[1];
        float f10 = f8 + (fArr3[1] * f9);
        float f11 = fArr[2];
        float f12 = f10 + (fArr3[2] * f11);
        float[] fArr4 = fArr2[1];
        float A03 = AnonymousClass003.A03(fArr4, f7, f9) + (fArr4[2] * f11);
        float[] fArr5 = fArr2[2];
        float A032 = AnonymousClass003.A03(fArr5, f7, f9) + (f11 * fArr5[2]);
        float f13 = (f3 / 10.0f) + 0.8f;
        if (f13 >= 0.9d) {
            f4 = (f13 - 0.9f) * 10.0f;
            f5 = 0.59f;
            f6 = 0.69f;
        } else {
            f4 = (f13 - 0.8f) * 10.0f;
            f5 = 0.525f;
            f6 = 0.59f;
        }
        float f14 = f5 + ((f6 - f5) * f4);
        float exp = z ? 1.0f : (1.0f - (((float) Math.exp(((-f) - 42.0f) / 92.0f)) * 0.2777778f)) * f13;
        double d = exp;
        if (d > 1.0d) {
            exp = 1.0f;
        } else if (d < 0.0d) {
            exp = 0.0f;
        }
        float[] fArr6 = {(((100.0f / f12) * exp) + 1.0f) - exp, (((100.0f / A03) * exp) + 1.0f) - exp, (((100.0f / A032) * exp) + 1.0f) - exp};
        float f15 = 1.0f / ((5.0f * f) + 1.0f);
        float f16 = f15 * f15 * f15 * f15;
        float f17 = 1.0f - f16;
        float cbrt = (f16 * f) + (0.1f * f17 * f17 * ((float) Math.cbrt(f * 5.0d)));
        float yFromLStar = CamUtils.yFromLStar(f2) / fArr[1];
        double d2 = yFromLStar;
        float sqrt = ((float) Math.sqrt(d2)) + 1.48f;
        float pow = 0.725f / ((float) Math.pow(d2, 0.2d));
        float[] fArr7 = {(float) Math.pow(((fArr6[0] * cbrt) * f12) / 100.0d, 0.42d), (float) Math.pow(((fArr6[1] * cbrt) * A03) / 100.0d, 0.42d), (float) Math.pow(((fArr6[2] * cbrt) * A032) / 100.0d, 0.42d)};
        float f18 = fArr7[0];
        float f19 = fArr7[1];
        float f20 = fArr7[2];
        float f21 = (f20 * 400.0f) / (f20 + 27.13f);
        float[] fArr8 = {(f18 * 400.0f) / (f18 + 27.13f), (f19 * 400.0f) / (f19 + 27.13f), f21};
        return new ViewingConditions(yFromLStar, ((fArr8[0] * 2.0f) + fArr8[1] + (f21 * 0.05f)) * pow, pow, pow, f14, f13, fArr6, cbrt, (float) Math.pow(cbrt, 0.25d), sqrt);
    }
}
