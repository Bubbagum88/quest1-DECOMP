package androidx.core.content.res;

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

    /* JADX WARN: Removed duplicated region for block: B:36:0x0131  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0135  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static int toColor(float r26, float r27, float r28) {
        /*
            Method dump skipped, instructions count: 378
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.CamColor.toColor(float, float, float):int");
    }

    static CamColor fromColorInViewingConditions(int i, ViewingConditions viewingConditions) {
        float[] fArrXyzFromInt = CamUtils.xyzFromInt(i);
        float[][] fArr = CamUtils.XYZ_TO_CAM16RGB;
        float f = (fArrXyzFromInt[0] * fArr[0][0]) + (fArrXyzFromInt[1] * fArr[0][1]) + (fArrXyzFromInt[2] * fArr[0][2]);
        float f2 = (fArrXyzFromInt[0] * fArr[1][0]) + (fArrXyzFromInt[1] * fArr[1][1]) + (fArrXyzFromInt[2] * fArr[1][2]);
        float f3 = (fArrXyzFromInt[0] * fArr[2][0]) + (fArrXyzFromInt[1] * fArr[2][1]) + (fArrXyzFromInt[2] * fArr[2][2]);
        float f4 = viewingConditions.mRgbD[0] * f;
        float f5 = viewingConditions.mRgbD[1] * f2;
        float f6 = viewingConditions.mRgbD[2] * f3;
        double dAbs = viewingConditions.mFl * Math.abs(f4);
        Double.isNaN(dAbs);
        float fPow = (float) Math.pow(dAbs / 100.0d, 0.42d);
        double dAbs2 = viewingConditions.mFl * Math.abs(f5);
        Double.isNaN(dAbs2);
        float fPow2 = (float) Math.pow(dAbs2 / 100.0d, 0.42d);
        double dAbs3 = viewingConditions.mFl * Math.abs(f6);
        Double.isNaN(dAbs3);
        float fPow3 = (float) Math.pow(dAbs3 / 100.0d, 0.42d);
        float fSignum = ((Math.signum(f4) * 400.0f) * fPow) / (fPow + 27.13f);
        float fSignum2 = ((Math.signum(f5) * 400.0f) * fPow2) / (fPow2 + 27.13f);
        float fSignum3 = ((Math.signum(f6) * 400.0f) * fPow3) / (fPow3 + 27.13f);
        double d = fSignum;
        Double.isNaN(d);
        double d2 = fSignum2;
        Double.isNaN(d2);
        double d3 = (d * 11.0d) + (d2 * (-12.0d));
        double d4 = fSignum3;
        Double.isNaN(d4);
        double d5 = fSignum + fSignum2;
        Double.isNaN(d4);
        Double.isNaN(d5);
        float f7 = ((float) (d5 - (d4 * 2.0d))) / 9.0f;
        float f8 = fSignum2 * 20.0f;
        float f9 = (((fSignum * 20.0f) + f8) + (21.0f * fSignum3)) / 20.0f;
        float f10 = (((fSignum * 40.0f) + f8) + fSignum3) / 20.0f;
        float fAtan2 = (((float) Math.atan2(f7, ((float) (d3 + d4)) / 11.0f)) * 180.0f) / 3.1415927f;
        if (fAtan2 < 0.0f) {
            fAtan2 += 360.0f;
        } else if (fAtan2 >= 360.0f) {
            fAtan2 -= 360.0f;
        }
        float f11 = fAtan2;
        float f12 = (3.1415927f * f11) / 180.0f;
        float fPow4 = ((float) Math.pow((f10 * viewingConditions.mNbb) / viewingConditions.mAw, viewingConditions.mC * viewingConditions.mZ)) * 100.0f;
        float fSqrt = viewingConditions.mFlRoot * (4.0f / viewingConditions.mC) * ((float) Math.sqrt(fPow4 / 100.0f)) * (viewingConditions.mAw + 4.0f);
        Double.isNaN(((double) f11) < 20.14d ? f11 + 360.0f : f11);
        float fPow5 = ((float) Math.pow(1.64d - Math.pow(0.29d, viewingConditions.mN), 0.73d)) * ((float) Math.pow((((((((float) (Math.cos(((r10 * 3.141592653589793d) / 180.0d) + 2.0d) + 3.8d)) * 0.25f) * 3846.1538f) * viewingConditions.mNc) * viewingConditions.mNcb) * ((float) Math.sqrt((r4 * r4) + (f7 * f7)))) / (f9 + 0.305f), 0.9d));
        double d6 = fPow4;
        Double.isNaN(d6);
        float fSqrt2 = fPow5 * ((float) Math.sqrt(d6 / 100.0d));
        float f13 = fSqrt2 * viewingConditions.mFlRoot;
        float fSqrt3 = ((float) Math.sqrt((fPow5 * viewingConditions.mC) / (viewingConditions.mAw + 4.0f))) * 50.0f;
        float f14 = (1.7f * fPow4) / ((0.007f * fPow4) + 1.0f);
        float fLog = ((float) Math.log((0.0228f * f13) + 1.0f)) * 43.85965f;
        double d7 = f12;
        return new CamColor(f11, fSqrt2, fPow4, fSqrt, f13, fSqrt3, f14, fLog * ((float) Math.cos(d7)), fLog * ((float) Math.sin(d7)));
    }

    private static CamColor fromJch(float f, float f2, float f3) {
        return fromJchInFrame(f, f2, f3, ViewingConditions.DEFAULT);
    }

    private static CamColor fromJchInFrame(float f, float f2, float f3, ViewingConditions viewingConditions) {
        float f4 = 4.0f / viewingConditions.mC;
        double d = f;
        Double.isNaN(d);
        float fSqrt = viewingConditions.mFlRoot * f4 * ((float) Math.sqrt(d / 100.0d)) * (viewingConditions.mAw + 4.0f);
        float f5 = f2 * viewingConditions.mFlRoot;
        float fSqrt2 = ((float) Math.sqrt(((f2 / ((float) Math.sqrt(r4))) * viewingConditions.mC) / (viewingConditions.mAw + 4.0f))) * 50.0f;
        float f6 = (1.7f * f) / ((0.007f * f) + 1.0f);
        double d2 = f5;
        Double.isNaN(d2);
        float fLog = ((float) Math.log((d2 * 0.0228d) + 1.0d)) * 43.85965f;
        double d3 = (3.1415927f * f3) / 180.0f;
        return new CamColor(f3, f2, f, fSqrt, f5, fSqrt2, f6, fLog * ((float) Math.cos(d3)), fLog * ((float) Math.sin(d3)));
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int viewed(androidx.core.content.res.ViewingConditions r18) {
        /*
            Method dump skipped, instructions count: 485
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.CamColor.viewed(androidx.core.content.res.ViewingConditions):int");
    }
}
