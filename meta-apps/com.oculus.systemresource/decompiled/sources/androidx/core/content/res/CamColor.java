package androidx.core.content.res;

import androidx.annotation.ColorInt;
import androidx.annotation.FloatRange;
import androidx.annotation.NonNull;
import androidx.core.graphics.ColorUtils;
import com.oculus.systemresource.ui.memory.MemoryProcessView;

/* loaded from: classes.dex */
final class CamColor {
    private final float mAstar;
    private final float mBstar;
    private final float mChroma;
    private final float mHue;
    private final float mJ;
    private final float mJstar;

    public static int growSize(int i) {
        if (i <= 4) {
            return 8;
        }
        return i << 1;
    }

    @FloatRange
    final float getHue() {
        return this.mHue;
    }

    @FloatRange
    final float getChroma() {
        return this.mChroma;
    }

    private CamColor(float f, float f2, float f3, float f4, float f5, float f6) {
        this.mHue = f;
        this.mChroma = f2;
        this.mJ = f3;
        this.mJstar = f4;
        this.mAstar = f5;
        this.mBstar = f6;
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00ef A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00e7 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static int toColor(@androidx.annotation.FloatRange float r23, @androidx.annotation.FloatRange float r24, @androidx.annotation.FloatRange float r25) {
        /*
            Method dump skipped, instructions count: 298
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.CamColor.toColor(float, float, float):int");
    }

    @NonNull
    static CamColor fromColorInViewingConditions(@ColorInt int i, @NonNull ViewingConditions viewingConditions) {
        float[] xyzFromInt = CamUtils.xyzFromInt(i);
        float[][] fArr = CamUtils.XYZ_TO_CAM16RGB;
        float f = (xyzFromInt[0] * fArr[0][0]) + (xyzFromInt[1] * fArr[0][1]) + (xyzFromInt[2] * fArr[0][2]);
        float f2 = (xyzFromInt[0] * fArr[1][0]) + (xyzFromInt[1] * fArr[1][1]) + (xyzFromInt[2] * fArr[1][2]);
        float f3 = (xyzFromInt[0] * fArr[2][0]) + (xyzFromInt[1] * fArr[2][1]) + (xyzFromInt[2] * fArr[2][2]);
        float f4 = viewingConditions.getRgbD()[0] * f;
        float f5 = viewingConditions.getRgbD()[1] * f2;
        float f6 = viewingConditions.getRgbD()[2] * f3;
        double fl = viewingConditions.getFl() * Math.abs(f4);
        Double.isNaN(fl);
        float pow = (float) Math.pow(fl / 100.0d, 0.42d);
        double fl2 = viewingConditions.getFl() * Math.abs(f5);
        Double.isNaN(fl2);
        float pow2 = (float) Math.pow(fl2 / 100.0d, 0.42d);
        double fl3 = viewingConditions.getFl() * Math.abs(f6);
        Double.isNaN(fl3);
        float pow3 = (float) Math.pow(fl3 / 100.0d, 0.42d);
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
        if (atan2 < MemoryProcessView.INVISIBLE_ALPHA) {
            atan2 += 360.0f;
        } else if (atan2 >= 360.0f) {
            atan2 -= 360.0f;
        }
        float f11 = atan2;
        float f12 = (3.1415927f * f11) / 180.0f;
        float pow4 = ((float) Math.pow((f10 * viewingConditions.getNbb()) / viewingConditions.getAw(), viewingConditions.getZ() * 0.69f)) * 100.0f;
        Math.sqrt(pow4 / 100.0f);
        viewingConditions.getAw();
        viewingConditions.getFlRoot();
        Double.isNaN(((double) f11) < 20.14d ? f11 + 360.0f : f11);
        float pow5 = ((float) Math.pow(1.64d - Math.pow(0.29d, viewingConditions.getN()), 0.73d)) * ((float) Math.pow(((((((float) (Math.cos(((r5 * 3.141592653589793d) / 180.0d) + 2.0d) + 3.8d)) * 0.25f) * 3846.1538f) * viewingConditions.getNcb()) * ((float) Math.sqrt((r3 * r3) + (f7 * f7)))) / (f9 + 0.305f), 0.9d));
        double d6 = pow4;
        Double.isNaN(d6);
        float sqrt = pow5 * ((float) Math.sqrt(d6 / 100.0d));
        float flRoot = viewingConditions.getFlRoot() * sqrt;
        Math.sqrt((pow5 * 0.69f) / (viewingConditions.getAw() + 4.0f));
        float f13 = (1.7f * pow4) / ((0.007f * pow4) + 1.0f);
        float log = ((float) Math.log((flRoot * 0.0228f) + 1.0f)) * 43.85965f;
        double d7 = f12;
        return new CamColor(f11, sqrt, pow4, f13, log * ((float) Math.cos(d7)), log * ((float) Math.sin(d7)));
    }

    @NonNull
    private static CamColor fromJch(@FloatRange float f, @FloatRange float f2, @FloatRange float f3) {
        return fromJchInFrame(f, f2, f3, ViewingConditions.DEFAULT);
    }

    @NonNull
    private static CamColor fromJchInFrame(@FloatRange float f, @FloatRange float f2, @FloatRange float f3, ViewingConditions viewingConditions) {
        double d = f;
        Double.isNaN(d);
        Math.sqrt(d / 100.0d);
        viewingConditions.getAw();
        viewingConditions.getFlRoot();
        float flRoot = viewingConditions.getFlRoot() * f2;
        Math.sqrt(((f2 / ((float) Math.sqrt(r0))) * 0.69f) / (viewingConditions.getAw() + 4.0f));
        float f4 = (1.7f * f) / ((0.007f * f) + 1.0f);
        double d2 = flRoot;
        Double.isNaN(d2);
        float log = ((float) Math.log((d2 * 0.0228d) + 1.0d)) * 43.85965f;
        double d3 = (3.1415927f * f3) / 180.0f;
        return new CamColor(f3, f2, f, f4, log * ((float) Math.cos(d3)), log * ((float) Math.sin(d3)));
    }

    @ColorInt
    private int viewed(@NonNull ViewingConditions viewingConditions) {
        float f;
        float f2 = this.mChroma;
        if (f2 != 0.0d) {
            float f3 = this.mJ;
            if (f3 != 0.0d) {
                double d = f3;
                Double.isNaN(d);
                f = f2 / ((float) Math.sqrt(d / 100.0d));
                double d2 = f;
                double pow = Math.pow(1.64d - Math.pow(0.29d, viewingConditions.getN()), 0.73d);
                Double.isNaN(d2);
                float pow2 = (float) Math.pow(d2 / pow, 1.1111111111111112d);
                double d3 = (this.mHue * 3.1415927f) / 180.0f;
                Double.isNaN(d3);
                float cos = ((float) (Math.cos(2.0d + d3) + 3.8d)) * 0.25f;
                float aw = viewingConditions.getAw();
                double d4 = this.mJ;
                Double.isNaN(d4);
                double d5 = 0.69f;
                Double.isNaN(d5);
                double d6 = 1.0d / d5;
                double z = viewingConditions.getZ();
                Double.isNaN(z);
                float pow3 = aw * ((float) Math.pow(d4 / 100.0d, d6 / z));
                float ncb = cos * 3846.1538f * viewingConditions.getNcb();
                float nbb = pow3 / viewingConditions.getNbb();
                float sin = (float) Math.sin(d3);
                float cos2 = (float) Math.cos(d3);
                float f4 = (((0.305f + nbb) * 23.0f) * pow2) / (((ncb * 23.0f) + ((11.0f * pow2) * cos2)) + ((pow2 * 108.0f) * sin));
                float f5 = cos2 * f4;
                float f6 = f4 * sin;
                float f7 = nbb * 460.0f;
                float f8 = (((451.0f * f5) + f7) + (288.0f * f6)) / 1403.0f;
                float f9 = ((f7 - (891.0f * f5)) - (261.0f * f6)) / 1403.0f;
                float f10 = ((f7 - (f5 * 220.0f)) - (f6 * 6300.0f)) / 1403.0f;
                Double.isNaN(Math.abs(f8));
                Double.isNaN(Math.abs(f8));
                float signum = Math.signum(f8) * (100.0f / viewingConditions.getFl()) * ((float) Math.pow((float) Math.max(0.0d, (r8 * 27.13d) / (400.0d - r12)), 2.380952380952381d));
                Double.isNaN(Math.abs(f9));
                Double.isNaN(Math.abs(f9));
                float signum2 = Math.signum(f9) * (100.0f / viewingConditions.getFl()) * ((float) Math.pow((float) Math.max(0.0d, (r12 * 27.13d) / (400.0d - r10)), 2.380952380952381d));
                Double.isNaN(Math.abs(f10));
                Double.isNaN(Math.abs(f10));
                float signum3 = Math.signum(f10) * (100.0f / viewingConditions.getFl()) * ((float) Math.pow((float) Math.max(0.0d, (r10 * 27.13d) / (400.0d - r12)), 2.380952380952381d));
                float f11 = signum / viewingConditions.getRgbD()[0];
                float f12 = signum2 / viewingConditions.getRgbD()[1];
                float f13 = signum3 / viewingConditions.getRgbD()[2];
                float[][] fArr = CamUtils.CAM16RGB_TO_XYZ;
                return ColorUtils.XYZToColor((fArr[0][0] * f11) + (fArr[0][1] * f12) + (fArr[0][2] * f13), (fArr[1][0] * f11) + (fArr[1][1] * f12) + (fArr[1][2] * f13), (f11 * fArr[2][0]) + (f12 * fArr[2][1]) + (f13 * fArr[2][2]));
            }
        }
        f = MemoryProcessView.INVISIBLE_ALPHA;
        double d22 = f;
        double pow4 = Math.pow(1.64d - Math.pow(0.29d, viewingConditions.getN()), 0.73d);
        Double.isNaN(d22);
        float pow22 = (float) Math.pow(d22 / pow4, 1.1111111111111112d);
        double d32 = (this.mHue * 3.1415927f) / 180.0f;
        Double.isNaN(d32);
        float cos3 = ((float) (Math.cos(2.0d + d32) + 3.8d)) * 0.25f;
        float aw2 = viewingConditions.getAw();
        double d42 = this.mJ;
        Double.isNaN(d42);
        double d52 = 0.69f;
        Double.isNaN(d52);
        double d62 = 1.0d / d52;
        double z2 = viewingConditions.getZ();
        Double.isNaN(z2);
        float pow32 = aw2 * ((float) Math.pow(d42 / 100.0d, d62 / z2));
        float ncb2 = cos3 * 3846.1538f * viewingConditions.getNcb();
        float nbb2 = pow32 / viewingConditions.getNbb();
        float sin2 = (float) Math.sin(d32);
        float cos22 = (float) Math.cos(d32);
        float f42 = (((0.305f + nbb2) * 23.0f) * pow22) / (((ncb2 * 23.0f) + ((11.0f * pow22) * cos22)) + ((pow22 * 108.0f) * sin2));
        float f52 = cos22 * f42;
        float f62 = f42 * sin2;
        float f72 = nbb2 * 460.0f;
        float f82 = (((451.0f * f52) + f72) + (288.0f * f62)) / 1403.0f;
        float f92 = ((f72 - (891.0f * f52)) - (261.0f * f62)) / 1403.0f;
        float f102 = ((f72 - (f52 * 220.0f)) - (f62 * 6300.0f)) / 1403.0f;
        Double.isNaN(Math.abs(f82));
        Double.isNaN(Math.abs(f82));
        float signum4 = Math.signum(f82) * (100.0f / viewingConditions.getFl()) * ((float) Math.pow((float) Math.max(0.0d, (r8 * 27.13d) / (400.0d - r12)), 2.380952380952381d));
        Double.isNaN(Math.abs(f92));
        Double.isNaN(Math.abs(f92));
        float signum22 = Math.signum(f92) * (100.0f / viewingConditions.getFl()) * ((float) Math.pow((float) Math.max(0.0d, (r12 * 27.13d) / (400.0d - r10)), 2.380952380952381d));
        Double.isNaN(Math.abs(f102));
        Double.isNaN(Math.abs(f102));
        float signum32 = Math.signum(f102) * (100.0f / viewingConditions.getFl()) * ((float) Math.pow((float) Math.max(0.0d, (r10 * 27.13d) / (400.0d - r12)), 2.380952380952381d));
        float f112 = signum4 / viewingConditions.getRgbD()[0];
        float f122 = signum22 / viewingConditions.getRgbD()[1];
        float f132 = signum32 / viewingConditions.getRgbD()[2];
        float[][] fArr2 = CamUtils.CAM16RGB_TO_XYZ;
        return ColorUtils.XYZToColor((fArr2[0][0] * f112) + (fArr2[0][1] * f122) + (fArr2[0][2] * f132), (fArr2[1][0] * f112) + (fArr2[1][1] * f122) + (fArr2[1][2] * f132), (f112 * fArr2[2][0]) + (f122 * fArr2[2][1]) + (f132 * fArr2[2][2]));
    }

    private CamColor() {
    }
}
