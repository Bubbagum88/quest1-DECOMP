package androidx.core.content.res;

import androidx.core.graphics.ColorUtils;

/* loaded from: classes.dex */
final class CamColor {
    private final float mAstar;
    private final float mBstar;
    final float mChroma;
    final float mHue;
    private final float mJ;
    private final float mJstar;
    private final float mM;
    private final float mQ;
    private final float mS;

    private CamColor(float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9) {
        this.mHue = f;
        this.mChroma = f2;
        this.mJ = f3;
        this.mQ = f4;
        this.mM = f5;
        this.mS = f6;
        this.mJstar = f7;
        this.mAstar = f8;
        this.mBstar = f9;
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00ef A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00e7 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static int toColor(float r23, float r24, float r25) {
        /*
            Method dump skipped, instructions count: 298
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.CamColor.toColor(float, float, float):int");
    }

    static CamColor fromColorInViewingConditions(int i, ViewingConditions viewingConditions) {
        float[] xyzFromInt = CamUtils.xyzFromInt(i);
        float[][] fArr = CamUtils.XYZ_TO_CAM16RGB;
        float f = (xyzFromInt[0] * fArr[0][0]) + (xyzFromInt[1] * fArr[0][1]) + (xyzFromInt[2] * fArr[0][2]);
        float f2 = (xyzFromInt[0] * fArr[1][0]) + (xyzFromInt[1] * fArr[1][1]) + (xyzFromInt[2] * fArr[1][2]);
        float f3 = (xyzFromInt[0] * fArr[2][0]) + (xyzFromInt[1] * fArr[2][1]) + (xyzFromInt[2] * fArr[2][2]);
        float f4 = viewingConditions.mRgbD[0] * f;
        float f5 = viewingConditions.mRgbD[1] * f2;
        float f6 = viewingConditions.mRgbD[2] * f3;
        double abs = viewingConditions.mFl * Math.abs(f4);
        Double.isNaN(abs);
        float pow = (float) Math.pow(abs / 100.0d, 0.42d);
        double abs2 = viewingConditions.mFl * Math.abs(f5);
        Double.isNaN(abs2);
        float pow2 = (float) Math.pow(abs2 / 100.0d, 0.42d);
        double abs3 = viewingConditions.mFl * Math.abs(f6);
        Double.isNaN(abs3);
        float pow3 = (float) Math.pow(abs3 / 100.0d, 0.42d);
        float signum = ((Math.signum(f4) * 400.0f) * pow) / (pow + 27.13f);
        float signum2 = ((Math.signum(f5) * 400.0f) * pow2) / (pow2 + 27.13f);
        float signum3 = ((Math.signum(f6) * 400.0f) * pow3) / (pow3 + 27.13f);
        double d = signum;
        Double.isNaN(d);
        double d2 = signum2;
        Double.isNaN(d2);
        double d3 = (d * 11.0d) + (d2 * (-12.0d));
        double d4 = signum3;
        Double.isNaN(d4);
        double d5 = signum + signum2;
        Double.isNaN(d4);
        Double.isNaN(d5);
        float f7 = ((float) (d5 - (d4 * 2.0d))) / 9.0f;
        float f8 = signum2 * 20.0f;
        float f9 = (((signum * 20.0f) + f8) + (21.0f * signum3)) / 20.0f;
        float f10 = (((signum * 40.0f) + f8) + signum3) / 20.0f;
        float atan2 = (((float) Math.atan2(f7, ((float) (d3 + d4)) / 11.0f)) * 180.0f) / 3.1415927f;
        if (atan2 < 0.0f) {
            atan2 += 360.0f;
        } else if (atan2 >= 360.0f) {
            atan2 -= 360.0f;
        }
        float f11 = atan2;
        float f12 = (3.1415927f * f11) / 180.0f;
        float pow4 = ((float) Math.pow((f10 * viewingConditions.mNbb) / viewingConditions.mAw, viewingConditions.mC * viewingConditions.mZ)) * 100.0f;
        float sqrt = viewingConditions.mFlRoot * (4.0f / viewingConditions.mC) * ((float) Math.sqrt(pow4 / 100.0f)) * (viewingConditions.mAw + 4.0f);
        Double.isNaN(((double) f11) < 20.14d ? f11 + 360.0f : f11);
        float pow5 = ((float) Math.pow(1.64d - Math.pow(0.29d, viewingConditions.mN), 0.73d)) * ((float) Math.pow((((((((float) (Math.cos(((r10 * 3.141592653589793d) / 180.0d) + 2.0d) + 3.8d)) * 0.25f) * 3846.1538f) * viewingConditions.mNc) * viewingConditions.mNcb) * ((float) Math.sqrt((r4 * r4) + (f7 * f7)))) / (f9 + 0.305f), 0.9d));
        double d6 = pow4;
        Double.isNaN(d6);
        float sqrt2 = pow5 * ((float) Math.sqrt(d6 / 100.0d));
        float f13 = sqrt2 * viewingConditions.mFlRoot;
        float sqrt3 = ((float) Math.sqrt((pow5 * viewingConditions.mC) / (viewingConditions.mAw + 4.0f))) * 50.0f;
        float f14 = (1.7f * pow4) / ((0.007f * pow4) + 1.0f);
        float log = ((float) Math.log((0.0228f * f13) + 1.0f)) * 43.85965f;
        double d7 = f12;
        return new CamColor(f11, sqrt2, pow4, sqrt, f13, sqrt3, f14, log * ((float) Math.cos(d7)), log * ((float) Math.sin(d7)));
    }

    private static CamColor fromJch(float f, float f2, float f3) {
        return fromJchInFrame(f, f2, f3, ViewingConditions.DEFAULT);
    }

    private static CamColor fromJchInFrame(float f, float f2, float f3, ViewingConditions viewingConditions) {
        float f4 = 4.0f / viewingConditions.mC;
        double d = f;
        Double.isNaN(d);
        float sqrt = viewingConditions.mFlRoot * f4 * ((float) Math.sqrt(d / 100.0d)) * (viewingConditions.mAw + 4.0f);
        float f5 = f2 * viewingConditions.mFlRoot;
        float sqrt2 = ((float) Math.sqrt(((f2 / ((float) Math.sqrt(r4))) * viewingConditions.mC) / (viewingConditions.mAw + 4.0f))) * 50.0f;
        float f6 = (1.7f * f) / ((0.007f * f) + 1.0f);
        double d2 = f5;
        Double.isNaN(d2);
        float log = ((float) Math.log((d2 * 0.0228d) + 1.0d)) * 43.85965f;
        double d3 = (3.1415927f * f3) / 180.0f;
        return new CamColor(f3, f2, f, sqrt, f5, sqrt2, f6, log * ((float) Math.cos(d3)), log * ((float) Math.sin(d3)));
    }

    private int viewed(ViewingConditions viewingConditions) {
        float f;
        float f2 = this.mChroma;
        if (f2 != 0.0d) {
            float f3 = this.mJ;
            if (f3 != 0.0d) {
                double d = f3;
                Double.isNaN(d);
                f = f2 / ((float) Math.sqrt(d / 100.0d));
                double d2 = f;
                double pow = Math.pow(1.64d - Math.pow(0.29d, viewingConditions.mN), 0.73d);
                Double.isNaN(d2);
                float pow2 = (float) Math.pow(d2 / pow, 1.1111111111111112d);
                double d3 = (this.mHue * 3.1415927f) / 180.0f;
                Double.isNaN(d3);
                float cos = ((float) (Math.cos(2.0d + d3) + 3.8d)) * 0.25f;
                float f4 = viewingConditions.mAw;
                double d4 = this.mJ;
                Double.isNaN(d4);
                double d5 = viewingConditions.mC;
                Double.isNaN(d5);
                double d6 = 1.0d / d5;
                double d7 = viewingConditions.mZ;
                Double.isNaN(d7);
                float pow3 = f4 * ((float) Math.pow(d4 / 100.0d, d6 / d7));
                float f5 = cos * 3846.1538f * viewingConditions.mNc * viewingConditions.mNcb;
                float f6 = pow3 / viewingConditions.mNbb;
                float sin = (float) Math.sin(d3);
                float cos2 = (float) Math.cos(d3);
                float f7 = (((0.305f + f6) * 23.0f) * pow2) / (((f5 * 23.0f) + ((11.0f * pow2) * cos2)) + ((pow2 * 108.0f) * sin));
                float f8 = cos2 * f7;
                float f9 = f7 * sin;
                float f10 = f6 * 460.0f;
                float f11 = (((451.0f * f8) + f10) + (288.0f * f9)) / 1403.0f;
                float f12 = ((f10 - (891.0f * f8)) - (261.0f * f9)) / 1403.0f;
                float f13 = ((f10 - (f8 * 220.0f)) - (f9 * 6300.0f)) / 1403.0f;
                Double.isNaN(Math.abs(f11));
                Double.isNaN(Math.abs(f11));
                float signum = Math.signum(f11) * (100.0f / viewingConditions.mFl) * ((float) Math.pow((float) Math.max(0.0d, (r9 * 27.13d) / (400.0d - r13)), 2.380952380952381d));
                Double.isNaN(Math.abs(f12));
                Double.isNaN(Math.abs(f12));
                float signum2 = Math.signum(f12) * (100.0f / viewingConditions.mFl) * ((float) Math.pow((float) Math.max(0.0d, (r13 * 27.13d) / (400.0d - r11)), 2.380952380952381d));
                Double.isNaN(Math.abs(f13));
                Double.isNaN(Math.abs(f13));
                float signum3 = Math.signum(f13) * (100.0f / viewingConditions.mFl) * ((float) Math.pow((float) Math.max(0.0d, (r11 * 27.13d) / (400.0d - r13)), 2.380952380952381d));
                float f14 = signum / viewingConditions.mRgbD[0];
                float f15 = signum2 / viewingConditions.mRgbD[1];
                float f16 = signum3 / viewingConditions.mRgbD[2];
                float[][] fArr = CamUtils.CAM16RGB_TO_XYZ;
                return ColorUtils.XYZToColor((fArr[0][0] * f14) + (fArr[0][1] * f15) + (fArr[0][2] * f16), (fArr[1][0] * f14) + (fArr[1][1] * f15) + (fArr[1][2] * f16), (f14 * fArr[2][0]) + (f15 * fArr[2][1]) + (f16 * fArr[2][2]));
            }
        }
        f = 0.0f;
        double d22 = f;
        double pow4 = Math.pow(1.64d - Math.pow(0.29d, viewingConditions.mN), 0.73d);
        Double.isNaN(d22);
        float pow22 = (float) Math.pow(d22 / pow4, 1.1111111111111112d);
        double d32 = (this.mHue * 3.1415927f) / 180.0f;
        Double.isNaN(d32);
        float cos3 = ((float) (Math.cos(2.0d + d32) + 3.8d)) * 0.25f;
        float f42 = viewingConditions.mAw;
        double d42 = this.mJ;
        Double.isNaN(d42);
        double d52 = viewingConditions.mC;
        Double.isNaN(d52);
        double d62 = 1.0d / d52;
        double d72 = viewingConditions.mZ;
        Double.isNaN(d72);
        float pow32 = f42 * ((float) Math.pow(d42 / 100.0d, d62 / d72));
        float f52 = cos3 * 3846.1538f * viewingConditions.mNc * viewingConditions.mNcb;
        float f62 = pow32 / viewingConditions.mNbb;
        float sin2 = (float) Math.sin(d32);
        float cos22 = (float) Math.cos(d32);
        float f72 = (((0.305f + f62) * 23.0f) * pow22) / (((f52 * 23.0f) + ((11.0f * pow22) * cos22)) + ((pow22 * 108.0f) * sin2));
        float f82 = cos22 * f72;
        float f92 = f72 * sin2;
        float f102 = f62 * 460.0f;
        float f112 = (((451.0f * f82) + f102) + (288.0f * f92)) / 1403.0f;
        float f122 = ((f102 - (891.0f * f82)) - (261.0f * f92)) / 1403.0f;
        float f132 = ((f102 - (f82 * 220.0f)) - (f92 * 6300.0f)) / 1403.0f;
        Double.isNaN(Math.abs(f112));
        Double.isNaN(Math.abs(f112));
        float signum4 = Math.signum(f112) * (100.0f / viewingConditions.mFl) * ((float) Math.pow((float) Math.max(0.0d, (r9 * 27.13d) / (400.0d - r13)), 2.380952380952381d));
        Double.isNaN(Math.abs(f122));
        Double.isNaN(Math.abs(f122));
        float signum22 = Math.signum(f122) * (100.0f / viewingConditions.mFl) * ((float) Math.pow((float) Math.max(0.0d, (r13 * 27.13d) / (400.0d - r11)), 2.380952380952381d));
        Double.isNaN(Math.abs(f132));
        Double.isNaN(Math.abs(f132));
        float signum32 = Math.signum(f132) * (100.0f / viewingConditions.mFl) * ((float) Math.pow((float) Math.max(0.0d, (r11 * 27.13d) / (400.0d - r13)), 2.380952380952381d));
        float f142 = signum4 / viewingConditions.mRgbD[0];
        float f152 = signum22 / viewingConditions.mRgbD[1];
        float f162 = signum32 / viewingConditions.mRgbD[2];
        float[][] fArr2 = CamUtils.CAM16RGB_TO_XYZ;
        return ColorUtils.XYZToColor((fArr2[0][0] * f142) + (fArr2[0][1] * f152) + (fArr2[0][2] * f162), (fArr2[1][0] * f142) + (fArr2[1][1] * f152) + (fArr2[1][2] * f162), (f142 * fArr2[2][0]) + (f152 * fArr2[2][1]) + (f162 * fArr2[2][2]));
    }
}
