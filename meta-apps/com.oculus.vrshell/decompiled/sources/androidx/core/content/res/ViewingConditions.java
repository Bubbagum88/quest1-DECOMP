package androidx.core.content.res;

/* loaded from: classes.dex */
final class ViewingConditions {
    static final ViewingConditions DEFAULT;
    final float mAw;
    final float mC;
    final float mFl;
    final float mFlRoot;
    final float mN;
    final float mNbb;
    final float mNc;
    final float mNcb;
    final float[] mRgbD;
    final float mZ;

    static {
        float[] fArr = CamUtils.WHITE_POINT_D65;
        double dYFromLStar = CamUtils.yFromLStar(50.0f);
        Double.isNaN(dYFromLStar);
        float f = (float) ((dYFromLStar * 63.66197723675813d) / 100.0d);
        float[][] fArr2 = CamUtils.XYZ_TO_CAM16RGB;
        float f2 = (fArr[0] * fArr2[0][0]) + (fArr[1] * fArr2[0][1]) + (fArr[2] * fArr2[0][2]);
        float f3 = (fArr[0] * fArr2[1][0]) + (fArr[1] * fArr2[1][1]) + (fArr[2] * fArr2[1][2]);
        float f4 = (fArr[0] * fArr2[2][0]) + (fArr[1] * fArr2[2][1]) + (fArr[2] * fArr2[2][2]);
        float fExp = (1.0f - (((float) Math.exp(((-f) - 42.0f) / 92.0f)) * 0.2777778f)) * 1.0f;
        double d = fExp;
        if (d > 1.0d) {
            fExp = 1.0f;
        } else if (d < 0.0d) {
            fExp = 0.0f;
        }
        float[] fArr3 = {(((100.0f / f2) * fExp) + 1.0f) - fExp, (((100.0f / f3) * fExp) + 1.0f) - fExp, (((100.0f / f4) * fExp) + 1.0f) - fExp};
        float f5 = 1.0f / ((5.0f * f) + 1.0f);
        float f6 = f5 * f5 * f5 * f5;
        float f7 = 1.0f - f6;
        double d2 = f;
        Double.isNaN(d2);
        float fCbrt = (f6 * f) + (0.1f * f7 * f7 * ((float) Math.cbrt(d2 * 5.0d)));
        float fYFromLStar = CamUtils.yFromLStar(50.0f) / fArr[1];
        double d3 = fYFromLStar;
        float fSqrt = ((float) Math.sqrt(d3)) + 1.48f;
        float fPow = 0.725f / ((float) Math.pow(d3, 0.2d));
        double d4 = fArr3[0] * fCbrt * f2;
        Double.isNaN(d4);
        double d5 = fArr3[1] * fCbrt * f3;
        Double.isNaN(d5);
        double d6 = fArr3[2] * fCbrt * f4;
        Double.isNaN(d6);
        float[] fArr4 = {(float) Math.pow(d4 / 100.0d, 0.42d), (float) Math.pow(d5 / 100.0d, 0.42d), (float) Math.pow(d6 / 100.0d, 0.42d)};
        float[] fArr5 = {(fArr4[0] * 400.0f) / (fArr4[0] + 27.13f), (fArr4[1] * 400.0f) / (fArr4[1] + 27.13f), (fArr4[2] * 400.0f) / (fArr4[2] + 27.13f)};
        DEFAULT = new ViewingConditions(fYFromLStar, ((fArr5[0] * 2.0f) + fArr5[1] + (fArr5[2] * 0.05f)) * fPow, fPow, fPow, 0.69f, 1.0f, fArr3, fCbrt, (float) Math.pow(fCbrt, 0.25d), fSqrt);
    }

    private ViewingConditions(float f, float f2, float f3, float f4, float f5, float f6, float[] fArr, float f7, float f8, float f9) {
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
}
