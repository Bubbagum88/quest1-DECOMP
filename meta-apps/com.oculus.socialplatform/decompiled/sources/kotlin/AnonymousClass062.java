package kotlin;

import android.graphics.Color;
import androidx.annotation.ColorInt;
import androidx.annotation.FloatRange;
import androidx.annotation.NonNull;
import com.oculus.qplclient.Utils;

/* renamed from: X.062, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass062 {
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;
    public final float A04;
    public final float A05;

    @ColorInt
    public static final int A00(@NonNull AnonymousClass062 anonymousClass062, C06P c06p) {
        float f;
        float f2 = anonymousClass062.A02;
        if (f2 != 0.0d) {
            double d = anonymousClass062.A04;
            if (d != 0.0d) {
                f = f2 / ((float) Math.sqrt(d / 100.0d));
                float pow = (float) Math.pow(f / Math.pow(1.64d - Math.pow(0.29d, c06p.A04), 0.73d), 1.1111111111111112d);
                double d2 = (anonymousClass062.A03 * 3.1415927f) / 180.0f;
                float cos = ((float) (Math.cos(2.0d + d2) + 3.8d)) * 0.25f;
                float pow2 = c06p.A00 * ((float) Math.pow(anonymousClass062.A04 / 100.0d, (1.0d / c06p.A01) / c06p.A08));
                float f3 = cos * 3846.1538f * c06p.A06 * c06p.A07;
                float f4 = pow2 / c06p.A05;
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
                float f12 = 100.0f / c06p.A02;
                float pow3 = signum * f12 * ((float) Math.pow(max, 2.380952380952381d));
                double abs2 = Math.abs(f10);
                float signum2 = Math.signum(f10) * f12 * ((float) Math.pow((float) Math.max(0.0d, (abs2 * 27.13d) / (400.0d - abs2)), 2.380952380952381d));
                double abs3 = Math.abs(f11);
                float signum3 = Math.signum(f11) * f12 * ((float) Math.pow((float) Math.max(0.0d, (abs3 * 27.13d) / (400.0d - abs3)), 2.380952380952381d));
                float[] fArr = c06p.A09;
                float f13 = pow3 / fArr[0];
                float f14 = signum2 / fArr[1];
                float f15 = signum3 / fArr[2];
                float[][] fArr2 = AnonymousClass063.A00;
                float[] fArr3 = fArr2[0];
                float f16 = (fArr3[0] * f13) + (fArr3[1] * f14) + (fArr3[2] * f15);
                float[] fArr4 = fArr2[1];
                float f17 = (fArr4[0] * f13) + (fArr4[1] * f14) + (fArr4[2] * f15);
                float[] fArr5 = fArr2[2];
                return C06Z.A00(f16, f17, AnonymousClass001.A00(fArr5, f13, f14) + (f15 * fArr5[2]));
            }
        }
        f = Utils.MEMORY_PRESSURE_0;
        float pow4 = (float) Math.pow(f / Math.pow(1.64d - Math.pow(0.29d, c06p.A04), 0.73d), 1.1111111111111112d);
        double d22 = (anonymousClass062.A03 * 3.1415927f) / 180.0f;
        float cos3 = ((float) (Math.cos(2.0d + d22) + 3.8d)) * 0.25f;
        float pow22 = c06p.A00 * ((float) Math.pow(anonymousClass062.A04 / 100.0d, (1.0d / c06p.A01) / c06p.A08));
        float f32 = cos3 * 3846.1538f * c06p.A06 * c06p.A07;
        float f42 = pow22 / c06p.A05;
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
        float f122 = 100.0f / c06p.A02;
        float pow32 = signum4 * f122 * ((float) Math.pow(max2, 2.380952380952381d));
        double abs22 = Math.abs(f102);
        float signum22 = Math.signum(f102) * f122 * ((float) Math.pow((float) Math.max(0.0d, (abs22 * 27.13d) / (400.0d - abs22)), 2.380952380952381d));
        double abs32 = Math.abs(f112);
        float signum32 = Math.signum(f112) * f122 * ((float) Math.pow((float) Math.max(0.0d, (abs32 * 27.13d) / (400.0d - abs32)), 2.380952380952381d));
        float[] fArr6 = c06p.A09;
        float f132 = pow32 / fArr6[0];
        float f142 = signum22 / fArr6[1];
        float f152 = signum32 / fArr6[2];
        float[][] fArr22 = AnonymousClass063.A00;
        float[] fArr32 = fArr22[0];
        float f162 = (fArr32[0] * f132) + (fArr32[1] * f142) + (fArr32[2] * f152);
        float[] fArr42 = fArr22[1];
        float f172 = (fArr42[0] * f132) + (fArr42[1] * f142) + (fArr42[2] * f152);
        float[] fArr52 = fArr22[2];
        return C06Z.A00(f162, f172, AnonymousClass001.A00(fArr52, f132, f142) + (f152 * fArr52[2]));
    }

    @NonNull
    public static AnonymousClass062 A01(@FloatRange(from = 0.0d, to = 100.0d) float f, @FloatRange(from = 0.0d, to = Double.POSITIVE_INFINITY, toInclusive = false) float f2, @FloatRange(from = 0.0d, to = 360.0d) float f3) {
        float log = ((float) Math.log((f2 * C06P.A0A.A03 * 0.0228d) + 1.0d)) * 43.85965f;
        double d = (3.1415927f * f3) / 180.0f;
        return new AnonymousClass062(f3, f2, f, (1.7f * f) / ((0.007f * f) + 1.0f), log * ((float) Math.cos(d)), log * ((float) Math.sin(d)));
    }

    @NonNull
    public static AnonymousClass062 A02(@ColorInt int i) {
        C06P c06p = C06P.A0A;
        float A00 = AnonymousClass063.A00(Color.red(i));
        float A002 = AnonymousClass063.A00(Color.green(i));
        float A003 = AnonymousClass063.A00(Color.blue(i));
        float[][] fArr = AnonymousClass063.A02;
        float[] fArr2 = fArr[0];
        float f = (fArr2[0] * A00) + (fArr2[1] * A002) + (fArr2[2] * A003);
        float[] fArr3 = fArr[1];
        float f2 = (fArr3[0] * A00) + (fArr3[1] * A002) + (fArr3[2] * A003);
        float[] fArr4 = fArr[2];
        float A004 = AnonymousClass001.A00(fArr4, A00, A002) + (A003 * fArr4[2]);
        float[] fArr5 = {f, f2, A004};
        float[][] fArr6 = AnonymousClass063.A03;
        float f3 = fArr5[0];
        float[] fArr7 = fArr6[0];
        float f4 = f3 * fArr7[0];
        float f5 = fArr5[1];
        float f6 = f4 + (fArr7[1] * f5) + (fArr7[2] * A004);
        float[] fArr8 = fArr6[1];
        float A005 = AnonymousClass001.A00(fArr8, f3, f5) + (fArr8[2] * A004);
        float[] fArr9 = fArr6[2];
        float A006 = AnonymousClass001.A00(fArr9, f3, f5) + (A004 * fArr9[2]);
        float[] fArr10 = c06p.A09;
        float f7 = fArr10[0] * f6;
        float f8 = fArr10[1] * A005;
        float f9 = fArr10[2] * A006;
        float f10 = c06p.A02;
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
        if (atan2 < Utils.MEMORY_PRESSURE_0) {
            atan2 += 360.0f;
        } else if (atan2 >= 360.0f) {
            atan2 -= 360.0f;
        }
        float f16 = (3.1415927f * atan2) / 180.0f;
        float pow4 = ((float) Math.pow((f15 * c06p.A05) / c06p.A00, c06p.A01 * c06p.A08)) * 100.0f;
        float f17 = c06p.A03;
        float pow5 = ((float) Math.pow(1.64d - Math.pow(0.29d, c06p.A04), 0.73d)) * ((float) Math.pow((((((((float) (Math.cos((((((double) atan2) < 20.14d ? 360.0f + atan2 : atan2) * 3.141592653589793d) / 180.0d) + 2.0d) + 3.8d)) * 0.25f) * 3846.1538f) * c06p.A06) * c06p.A07) * ((float) Math.sqrt((f11 * f11) + (f12 * f12)))) / (f14 + 0.305f), 0.9d)) * ((float) Math.sqrt(pow4 / 100.0d));
        float f18 = (1.7f * pow4) / ((0.007f * pow4) + 1.0f);
        float log = ((float) Math.log((0.0228f * pow5 * f17) + 1.0f)) * 43.85965f;
        double d2 = f16;
        return new AnonymousClass062(atan2, pow5, pow4, f18, log * ((float) Math.cos(d2)), log * ((float) Math.sin(d2)));
    }

    public AnonymousClass062(float f, float f2, float f3, float f4, float f5, float f6) {
        this.A03 = f;
        this.A02 = f2;
        this.A04 = f3;
        this.A05 = f4;
        this.A00 = f5;
        this.A01 = f6;
    }
}
