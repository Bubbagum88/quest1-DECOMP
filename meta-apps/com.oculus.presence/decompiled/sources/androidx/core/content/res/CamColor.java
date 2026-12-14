package androidx.core.content.res;

import X.AnonymousClass003;
import androidx.core.graphics.ColorUtils;

/* loaded from: classes.dex */
public class CamColor {
    public static final float CHROMA_SEARCH_ENDPOINT = 0.4f;
    public static final float DE_MAX = 1.0f;
    public static final float DL_MAX = 0.2f;
    public static final float LIGHTNESS_SEARCH_ENDPOINT = 0.01f;
    public final float mAstar;
    public final float mBstar;
    public final float mChroma;
    public final float mHue;
    public final float mJ;
    public final float mJstar;
    public final float mM;
    public final float mQ;
    public final float mS;

    public static CamColor findCamByJ(float f, float f2, float f3) {
        float f4 = 100.0f;
        CamColor camColor = null;
        float f5 = 0.0f;
        float f6 = 1000.0f;
        float f7 = 1000.0f;
        while (Math.abs(f5 - f4) > 0.01f) {
            float f8 = ((f4 - f5) / 2.0f) + f5;
            CamColor fromJch = fromJch(f8, f2, f);
            ViewingConditions viewingConditions = ViewingConditions.DEFAULT;
            int viewed = fromJch.viewed(viewingConditions);
            float lStarFromY = CamUtils.lStarFromY(CamUtils.yFromInt(viewed));
            float abs = Math.abs(f3 - lStarFromY);
            if (abs < 0.2f) {
                CamColor fromColorInViewingConditions = fromColorInViewingConditions(viewed, viewingConditions);
                float distance = fromColorInViewingConditions.distance(fromJch(fromColorInViewingConditions.mJ, fromColorInViewingConditions.mChroma, f));
                if (distance <= 1.0f) {
                    camColor = fromColorInViewingConditions;
                    f6 = abs;
                    f7 = distance;
                }
            }
            if (f6 == 0.0f && f7 == 0.0f) {
                break;
            }
            if (lStarFromY < f3) {
                f5 = f8;
            } else {
                f4 = f8;
            }
        }
        return camColor;
    }

    public static int toColor(float f, float f2, float f3, ViewingConditions viewingConditions) {
        if (f2 >= 1.0d) {
            double round = Math.round(f3);
            if (round > 0.0d && round < 100.0d) {
                float f4 = 0.0f;
                float min = f < 0.0f ? 0.0f : Math.min(360.0f, f);
                CamColor camColor = null;
                float f5 = f2;
                boolean z = true;
                while (Math.abs(f4 - f2) >= 0.4f) {
                    CamColor findCamByJ = findCamByJ(min, f5, f3);
                    if (z) {
                        if (findCamByJ != null) {
                            return findCamByJ.viewed(viewingConditions);
                        }
                        z = false;
                    } else if (findCamByJ == null) {
                        f2 = f5;
                    } else {
                        f4 = f5;
                        camColor = findCamByJ;
                    }
                    f5 = ((f2 - f4) / 2.0f) + f4;
                }
                if (camColor != null) {
                    return camColor.viewed(viewingConditions);
                }
            }
        }
        return CamUtils.intFromLStar(f3);
    }

    public static CamColor fromColor(int i) {
        return fromColorInViewingConditions(i, ViewingConditions.DEFAULT);
    }

    public static CamColor fromJch(float f, float f2, float f3) {
        return fromJchInFrame(f, f2, f3, ViewingConditions.DEFAULT);
    }

    public static CamColor fromJchInFrame(float f, float f2, float f3, ViewingConditions viewingConditions) {
        float f4 = viewingConditions.mC;
        float sqrt = (float) Math.sqrt(f / 100.0d);
        float f5 = viewingConditions.mAw + 4.0f;
        float f6 = viewingConditions.mFlRoot;
        float f7 = f2 * f6;
        float log = ((float) Math.log((f7 * 0.0228d) + 1.0d)) * 43.85965f;
        double d = (3.1415927f * f3) / 180.0f;
        return new CamColor(f3, f2, f, (4.0f / f4) * sqrt * f5 * f6, f7, ((float) Math.sqrt(((f2 / sqrt) * f4) / f5)) * 50.0f, (1.7f * f) / ((0.007f * f) + 1.0f), log * ((float) Math.cos(d)), log * ((float) Math.sin(d)));
    }

    public float distance(CamColor camColor) {
        float f = this.mJstar - camColor.mJstar;
        float f2 = this.mAstar - camColor.mAstar;
        float f3 = this.mBstar - camColor.mBstar;
        return (float) (Math.pow(Math.sqrt((f * f) + (f2 * f2) + (f3 * f3)), 0.63d) * 1.41d);
    }

    public int viewed(ViewingConditions viewingConditions) {
        float f;
        float f2 = this.mChroma;
        if (f2 != 0.0d) {
            double d = this.mJ;
            if (d != 0.0d) {
                f = f2 / ((float) Math.sqrt(d / 100.0d));
                float pow = (float) Math.pow(f / Math.pow(1.64d - Math.pow(0.29d, viewingConditions.mN), 0.73d), 1.1111111111111112d);
                double d2 = (this.mHue * 3.1415927f) / 180.0f;
                float cos = ((float) (Math.cos(2.0d + d2) + 3.8d)) * 0.25f;
                float pow2 = viewingConditions.mAw * ((float) Math.pow(this.mJ / 100.0d, (1.0d / viewingConditions.mC) / viewingConditions.mZ));
                float f3 = cos * 3846.1538f * viewingConditions.mNc * viewingConditions.mNcb;
                float f4 = pow2 / viewingConditions.mNbb;
                float sin = (float) Math.sin(d2);
                float cos2 = (float) Math.cos(d2);
                float f5 = (((0.305f + f4) * 23.0f) * pow) / (((f3 * 23.0f) + ((11.0f * pow) * cos2)) + ((pow * 108.0f) * sin));
                float f6 = cos2 * f5;
                float f7 = f5 * sin;
                float f8 = f4 * 460.0f;
                float f9 = (((451.0f * f6) + f8) + (288.0f * f7)) / 1403.0f;
                float f10 = ((f8 - (891.0f * f6)) - (261.0f * f7)) / 1403.0f;
                float f11 = ((f8 - (f6 * 220.0f)) - (f7 * 6300.0f)) / 1403.0f;
                double abs = Math.abs(f9);
                float max = (float) Math.max(0.0d, (abs * 27.13d) / (400.0d - abs));
                float signum = Math.signum(f9);
                float f12 = 100.0f / viewingConditions.mFl;
                float pow3 = signum * f12 * ((float) Math.pow(max, 2.380952380952381d));
                double abs2 = Math.abs(f10);
                float signum2 = Math.signum(f10) * f12 * ((float) Math.pow((float) Math.max(0.0d, (abs2 * 27.13d) / (400.0d - abs2)), 2.380952380952381d));
                double abs3 = Math.abs(f11);
                float signum3 = Math.signum(f11) * f12 * ((float) Math.pow((float) Math.max(0.0d, (abs3 * 27.13d) / (400.0d - abs3)), 2.380952380952381d));
                float[] fArr = viewingConditions.mRgbD;
                float f13 = pow3 / fArr[0];
                float f14 = signum2 / fArr[1];
                float f15 = signum3 / fArr[2];
                float[][] fArr2 = CamUtils.CAM16RGB_TO_XYZ;
                float[] fArr3 = fArr2[0];
                float f16 = (fArr3[0] * f13) + (fArr3[1] * f14) + (fArr3[2] * f15);
                float[] fArr4 = fArr2[1];
                float f17 = (fArr4[0] * f13) + (fArr4[1] * f14) + (fArr4[2] * f15);
                float[] fArr5 = fArr2[2];
                return ColorUtils.XYZToColor(f16, f17, AnonymousClass003.A03(fArr5, f13, f14) + (f15 * fArr5[2]));
            }
        }
        f = 0.0f;
        float pow4 = (float) Math.pow(f / Math.pow(1.64d - Math.pow(0.29d, viewingConditions.mN), 0.73d), 1.1111111111111112d);
        double d22 = (this.mHue * 3.1415927f) / 180.0f;
        float cos3 = ((float) (Math.cos(2.0d + d22) + 3.8d)) * 0.25f;
        float pow22 = viewingConditions.mAw * ((float) Math.pow(this.mJ / 100.0d, (1.0d / viewingConditions.mC) / viewingConditions.mZ));
        float f32 = cos3 * 3846.1538f * viewingConditions.mNc * viewingConditions.mNcb;
        float f42 = pow22 / viewingConditions.mNbb;
        float sin2 = (float) Math.sin(d22);
        float cos22 = (float) Math.cos(d22);
        float f52 = (((0.305f + f42) * 23.0f) * pow4) / (((f32 * 23.0f) + ((11.0f * pow4) * cos22)) + ((pow4 * 108.0f) * sin2));
        float f62 = cos22 * f52;
        float f72 = f52 * sin2;
        float f82 = f42 * 460.0f;
        float f92 = (((451.0f * f62) + f82) + (288.0f * f72)) / 1403.0f;
        float f102 = ((f82 - (891.0f * f62)) - (261.0f * f72)) / 1403.0f;
        float f112 = ((f82 - (f62 * 220.0f)) - (f72 * 6300.0f)) / 1403.0f;
        double abs4 = Math.abs(f92);
        float max2 = (float) Math.max(0.0d, (abs4 * 27.13d) / (400.0d - abs4));
        float signum4 = Math.signum(f92);
        float f122 = 100.0f / viewingConditions.mFl;
        float pow32 = signum4 * f122 * ((float) Math.pow(max2, 2.380952380952381d));
        double abs22 = Math.abs(f102);
        float signum22 = Math.signum(f102) * f122 * ((float) Math.pow((float) Math.max(0.0d, (abs22 * 27.13d) / (400.0d - abs22)), 2.380952380952381d));
        double abs32 = Math.abs(f112);
        float signum32 = Math.signum(f112) * f122 * ((float) Math.pow((float) Math.max(0.0d, (abs32 * 27.13d) / (400.0d - abs32)), 2.380952380952381d));
        float[] fArr6 = viewingConditions.mRgbD;
        float f132 = pow32 / fArr6[0];
        float f142 = signum22 / fArr6[1];
        float f152 = signum32 / fArr6[2];
        float[][] fArr22 = CamUtils.CAM16RGB_TO_XYZ;
        float[] fArr32 = fArr22[0];
        float f162 = (fArr32[0] * f132) + (fArr32[1] * f142) + (fArr32[2] * f152);
        float[] fArr42 = fArr22[1];
        float f172 = (fArr42[0] * f132) + (fArr42[1] * f142) + (fArr42[2] * f152);
        float[] fArr52 = fArr22[2];
        return ColorUtils.XYZToColor(f162, f172, AnonymousClass003.A03(fArr52, f132, f142) + (f152 * fArr52[2]));
    }

    public int viewedInSrgb() {
        return viewed(ViewingConditions.DEFAULT);
    }

    public CamColor(float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9) {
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

    public static CamColor fromColorInViewingConditions(int i, ViewingConditions viewingConditions) {
        float[] xyzFromInt = CamUtils.xyzFromInt(i);
        float[][] fArr = CamUtils.XYZ_TO_CAM16RGB;
        float f = xyzFromInt[0];
        float[] fArr2 = fArr[0];
        float f2 = f * fArr2[0];
        float f3 = xyzFromInt[1];
        float f4 = f2 + (fArr2[1] * f3);
        float f5 = xyzFromInt[2];
        float f6 = f4 + (fArr2[2] * f5);
        float[] fArr3 = fArr[1];
        float A03 = AnonymousClass003.A03(fArr3, f, f3) + (fArr3[2] * f5);
        float[] fArr4 = fArr[2];
        float A032 = AnonymousClass003.A03(fArr4, f, f3) + (f5 * fArr4[2]);
        float[] fArr5 = viewingConditions.mRgbD;
        float f7 = fArr5[0] * f6;
        float f8 = fArr5[1] * A03;
        float f9 = fArr5[2] * A032;
        float f10 = viewingConditions.mFl;
        float pow = (float) Math.pow((Math.abs(f7) * f10) / 100.0d, 0.42d);
        float pow2 = (float) Math.pow((Math.abs(f8) * f10) / 100.0d, 0.42d);
        float pow3 = (float) Math.pow((f10 * Math.abs(f9)) / 100.0d, 0.42d);
        float signum = ((Math.signum(f7) * 400.0f) * pow) / (pow + 27.13f);
        float signum2 = ((Math.signum(f8) * 400.0f) * pow2) / (pow2 + 27.13f);
        float signum3 = ((Math.signum(f9) * 400.0f) * pow3) / (pow3 + 27.13f);
        double d = signum3;
        float f11 = ((float) (((signum * 11.0d) + (signum2 * (-12.0d))) + d)) / 11.0f;
        float f12 = ((float) ((signum + signum2) - (d * 2.0d))) / 9.0f;
        float f13 = signum2 * 20.0f;
        float f14 = (((signum * 20.0f) + f13) + (21.0f * signum3)) / 20.0f;
        float f15 = (((signum * 40.0f) + f13) + signum3) / 20.0f;
        float atan2 = (((float) Math.atan2(f12, f11)) * 180.0f) / 3.1415927f;
        if (atan2 < 0.0f) {
            atan2 += 360.0f;
        } else if (atan2 >= 360.0f) {
            atan2 -= 360.0f;
        }
        float f16 = (3.1415927f * atan2) / 180.0f;
        float f17 = f15 * viewingConditions.mNbb;
        float f18 = viewingConditions.mAw;
        float f19 = viewingConditions.mC;
        float pow4 = ((float) Math.pow(f17 / f18, viewingConditions.mZ * f19)) * 100.0f;
        float sqrt = (4.0f / f19) * ((float) Math.sqrt(pow4 / 100.0f)) * (f18 + 4.0f);
        float f20 = viewingConditions.mFlRoot;
        float f21 = f20 * sqrt;
        float pow5 = ((float) Math.pow(1.64d - Math.pow(0.29d, viewingConditions.mN), 0.73d)) * ((float) Math.pow((((((((float) (Math.cos((((((double) atan2) < 20.14d ? atan2 + 360.0f : atan2) * 3.141592653589793d) / 180.0d) + 2.0d) + 3.8d)) * 0.25f) * 3846.1538f) * viewingConditions.mNc) * viewingConditions.mNcb) * ((float) Math.sqrt((f11 * f11) + (f12 * f12)))) / (f14 + 0.305f), 0.9d)) * ((float) Math.sqrt(pow4 / 100.0d));
        float f22 = pow5 * f20;
        float sqrt2 = ((float) Math.sqrt((r5 * f19) / r9)) * 50.0f;
        float f23 = (1.7f * pow4) / ((0.007f * pow4) + 1.0f);
        float log = ((float) Math.log((0.0228f * f22) + 1.0f)) * 43.85965f;
        double d2 = f16;
        return new CamColor(atan2, pow5, pow4, f21, f22, sqrt2, f23, log * ((float) Math.cos(d2)), log * ((float) Math.sin(d2)));
    }

    public float getAStar() {
        return this.mAstar;
    }

    public float getBStar() {
        return this.mBstar;
    }

    public float getChroma() {
        return this.mChroma;
    }

    public float getHue() {
        return this.mHue;
    }

    public float getJ() {
        return this.mJ;
    }

    public float getJStar() {
        return this.mJstar;
    }

    public float getM() {
        return this.mM;
    }

    public float getQ() {
        return this.mQ;
    }

    public float getS() {
        return this.mS;
    }

    public static int toColor(float f, float f2, float f3) {
        return toColor(f, f2, f3, ViewingConditions.DEFAULT);
    }
}
