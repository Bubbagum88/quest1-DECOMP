package X;

import android.graphics.Path;
import android.util.Log;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.common.ocui.R;
import com.oculus.react.scrollview.ScrollPerfLogger;

/* renamed from: X.04s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002704s {
    public char A00;
    public float[] A01;

    public static void A01(Path path, C002704s[] c002704sArr) {
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        float f;
        float f2;
        float f3;
        float f4;
        float f5;
        float f6;
        float f7;
        float[] fArr = new float[6];
        char c = 'm';
        for (int i6 = 0; i6 < c002704sArr.length; i6++) {
            C002704s c002704s = c002704sArr[i6];
            char c2 = c002704s.A00;
            float[] fArr2 = c002704s.A01;
            float f8 = fArr[0];
            float f9 = fArr[1];
            float f10 = fArr[2];
            float f11 = fArr[3];
            float f12 = fArr[4];
            float f13 = fArr[5];
            switch (c2) {
                case 'A':
                case 'a':
                    i = 7;
                    break;
                case R.styleable.ColorTheme_ocTabSecondarySelector /* 67 */:
                case 'c':
                    i = 6;
                    break;
                case R.styleable.ColorTheme_ocTextSelectionBackground /* 72 */:
                case 'V':
                case 'h':
                case 'v':
                    i = 1;
                    break;
                case 'Q':
                case 'S':
                case 'q':
                case 's':
                    i = 4;
                    break;
                case ScrollPerfLogger.FPS /* 90 */:
                case 'z':
                    path.close();
                    f8 = f12;
                    path.moveTo(f8, f13);
                    f10 = f8;
                    f9 = f13;
                    f11 = f13;
                default:
                    i = 2;
                    break;
            }
            int i7 = 0;
            while (i7 < fArr2.length) {
                if (c2 != 'A') {
                    if (c2 == 'C') {
                        int i8 = i7 + 2;
                        int i9 = i7 + 3;
                        int i10 = i7 + 4;
                        int i11 = i7 + 5;
                        path.cubicTo(fArr2[i7], fArr2[i7 + 1], fArr2[i8], fArr2[i9], fArr2[i10], fArr2[i11]);
                        f8 = fArr2[i10];
                        f9 = fArr2[i11];
                        f10 = fArr2[i8];
                        f11 = fArr2[i9];
                    } else if (c2 != 'H') {
                        if (c2 == 'Q') {
                            int i12 = i7 + 1;
                            int i13 = i7 + 2;
                            i2 = i7 + 3;
                            path.quadTo(fArr2[i7], fArr2[i12], fArr2[i13], fArr2[i2]);
                            f10 = fArr2[i7];
                            f11 = fArr2[i12];
                            f8 = fArr2[i13];
                        } else if (c2 == 'V') {
                            path.lineTo(f8, fArr2[i7]);
                            f9 = fArr2[i7];
                        } else if (c2 != 'a') {
                            if (c2 == 'c') {
                                int i14 = i7 + 2;
                                i3 = i7 + 3;
                                i4 = i7 + 4;
                                i5 = i7 + 5;
                                path.rCubicTo(fArr2[i7], fArr2[i7 + 1], fArr2[i14], fArr2[i3], fArr2[i4], fArr2[i5]);
                                f = fArr2[i14];
                            } else if (c2 != 'h') {
                                if (c2 != 'q') {
                                    if (c2 == 'v') {
                                        path.rLineTo(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, fArr2[i7]);
                                        f3 = fArr2[i7];
                                    } else if (c2 == 'L') {
                                        i2 = i7 + 1;
                                        path.lineTo(fArr2[i7], fArr2[i2]);
                                        f8 = fArr2[i7];
                                    } else if (c2 == 'M') {
                                        f8 = fArr2[i7];
                                        f9 = fArr2[i7 + 1];
                                        if (i7 > 0) {
                                            path.lineTo(f8, f9);
                                        } else {
                                            path.moveTo(f8, f9);
                                            f13 = f9;
                                            f12 = f8;
                                        }
                                    } else if (c2 == 'S') {
                                        if (c == 'c' || c == 's' || c == 'C' || c == 'S') {
                                            f8 = (f8 * 2.0f) - f10;
                                            f9 = (f9 * 2.0f) - f11;
                                        }
                                        int i15 = i7 + 1;
                                        int i16 = i7 + 2;
                                        int i17 = i7 + 3;
                                        path.cubicTo(f8, f9, fArr2[i7], fArr2[i15], fArr2[i16], fArr2[i17]);
                                        f10 = fArr2[i7];
                                        f11 = fArr2[i15];
                                        f8 = fArr2[i16];
                                        f9 = fArr2[i17];
                                    } else if (c2 == 'T') {
                                        if (c == 'q' || c == 't' || c == 'Q' || c == 'T') {
                                            f8 = (f8 * 2.0f) - f10;
                                            f9 = (f9 * 2.0f) - f11;
                                        }
                                        int i18 = i7 + 1;
                                        path.quadTo(f8, f9, fArr2[i7], fArr2[i18]);
                                        float f14 = fArr2[i7];
                                        float f15 = fArr2[i18];
                                        f11 = f9;
                                        f10 = f8;
                                        f8 = f14;
                                        f9 = f15;
                                    } else if (c2 == 'l') {
                                        i5 = i7 + 1;
                                        path.rLineTo(fArr2[i7], fArr2[i5]);
                                        f2 = fArr2[i7];
                                        f8 += f2;
                                        f3 = fArr2[i5];
                                    } else if (c2 == 'm') {
                                        float f16 = fArr2[i7];
                                        f8 += f16;
                                        float f17 = fArr2[i7 + 1];
                                        f9 += f17;
                                        if (i7 > 0) {
                                            path.rLineTo(f16, f17);
                                        } else {
                                            path.rMoveTo(f16, f17);
                                            f13 = f9;
                                            f12 = f8;
                                        }
                                    } else if (c2 == 's') {
                                        if (c == 'c' || c == 's' || c == 'C' || c == 'S') {
                                            f4 = f8 - f10;
                                            f5 = f9 - f11;
                                        } else {
                                            f4 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                                            f5 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                                        }
                                        i3 = i7 + 1;
                                        i4 = i7 + 2;
                                        i5 = i7 + 3;
                                        path.rCubicTo(f4, f5, fArr2[i7], fArr2[i3], fArr2[i4], fArr2[i5]);
                                    } else if (c2 == 't') {
                                        if (c == 'q' || c == 't' || c == 'Q' || c == 'T') {
                                            f6 = f8 - f10;
                                            f7 = f9 - f11;
                                        } else {
                                            f7 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                                            f6 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                                        }
                                        int i19 = i7 + 1;
                                        path.rQuadTo(f6, f7, fArr2[i7], fArr2[i19]);
                                        f10 = f6 + f8;
                                        f11 = f7 + f9;
                                        f8 += fArr2[i7];
                                        f3 = fArr2[i19];
                                    }
                                    f9 += f3;
                                } else {
                                    i3 = i7 + 1;
                                    i4 = i7 + 2;
                                    i5 = i7 + 3;
                                    path.rQuadTo(fArr2[i7], fArr2[i3], fArr2[i4], fArr2[i5]);
                                }
                                f = fArr2[i7];
                            } else {
                                path.rLineTo(fArr2[i7], BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                                f8 += fArr2[i7];
                            }
                            f10 = f + f8;
                            f11 = fArr2[i3] + f9;
                            f2 = fArr2[i4];
                            f8 += f2;
                            f3 = fArr2[i5];
                            f9 += f3;
                        } else {
                            int i20 = i7 + 5;
                            int i21 = i7 + 6;
                            A00(path, f8, f9, fArr2[i20] + f8, fArr2[i21] + f9, fArr2[i7], fArr2[i7 + 1], fArr2[i7 + 2], AnonymousClass000.A1P((fArr2[i7 + 3] > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (fArr2[i7 + 3] == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1))), AnonymousClass000.A1P((fArr2[i7 + 4] > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (fArr2[i7 + 4] == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1))));
                            f8 += fArr2[i20];
                            f9 += fArr2[i21];
                        }
                        f9 = fArr2[i2];
                    } else {
                        path.lineTo(fArr2[i7], f9);
                        f8 = fArr2[i7];
                    }
                    i7 += i;
                    c = c2;
                } else {
                    int i22 = i7 + 5;
                    int i23 = i7 + 6;
                    A00(path, f8, f9, fArr2[i22], fArr2[i23], fArr2[i7], fArr2[i7 + 1], fArr2[i7 + 2], AnonymousClass000.A1P((fArr2[i7 + 3] > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (fArr2[i7 + 3] == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1))), AnonymousClass000.A1P((fArr2[i7 + 4] > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (fArr2[i7 + 4] == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1))));
                    f8 = fArr2[i22];
                    f9 = fArr2[i23];
                }
                f11 = f9;
                f10 = f8;
                i7 += i;
                c = c2;
            }
            fArr[0] = f8;
            fArr[1] = f9;
            fArr[2] = f10;
            fArr[3] = f11;
            fArr[4] = f12;
            fArr[5] = f13;
            c = c002704sArr[i6].A00;
        }
    }

    public C002704s(float[] fArr, char c) {
        this.A00 = c;
        this.A01 = fArr;
    }

    public static void A00(Path path, float f, float f2, float f3, float f4, float f5, float f6, float f7, boolean z, boolean z2) {
        double d;
        double d2;
        double radians = Math.toRadians(f7);
        double cos = Math.cos(radians);
        double sin = Math.sin(radians);
        double d3 = f;
        double d4 = d3;
        double d5 = d3 * cos;
        double d6 = f2;
        double d7 = d6;
        double d8 = f5;
        double d9 = (d5 + (d6 * sin)) / d8;
        double d10 = f6;
        double d11 = (((-f) * sin) + (d7 * cos)) / d10;
        double d12 = f4;
        double d13 = ((f3 * cos) + (d12 * sin)) / d8;
        double d14 = (((-f3) * sin) + (d12 * cos)) / d10;
        double d15 = d9 - d13;
        double d16 = d11 - d14;
        double d17 = (d9 + d13) / 2.0d;
        double d18 = (d11 + d14) / 2.0d;
        double d19 = (d15 * d15) + (d16 * d16);
        if (d19 == 0.0d) {
            Log.w("PathParser", " Points are coincident");
            return;
        }
        double d20 = (1.0d / d19) - 0.25d;
        if (d20 < 0.0d) {
            Log.w("PathParser", C000200j.A0B("Points are too far apart ", d19));
            float sqrt = (float) (Math.sqrt(d19) / 1.99999d);
            A00(path, f, f2, f3, f4, f5 * sqrt, f6 * sqrt, f7, z, z2);
            return;
        }
        double sqrt2 = Math.sqrt(d20);
        double d21 = d15 * sqrt2;
        double d22 = sqrt2 * d16;
        if (z == z2) {
            d = d17 - d22;
            d2 = d18 + d21;
        } else {
            d = d17 + d22;
            d2 = d18 - d21;
        }
        double atan2 = Math.atan2(d11 - d2, d9 - d);
        double atan22 = Math.atan2(d14 - d2, d13 - d) - atan2;
        if (z2 != AnonymousClass001.A0h((atan22 > 0.0d ? 1 : (atan22 == 0.0d ? 0 : -1)))) {
            atan22 = atan22 > 0.0d ? atan22 - 6.283185307179586d : atan22 + 6.283185307179586d;
        }
        double d23 = d * d8;
        double d24 = d2 * d10;
        double d25 = (d23 * cos) - (d24 * sin);
        double d26 = (d23 * sin) + (d24 * cos);
        int ceil = (int) Math.ceil(Math.abs((atan22 * 4.0d) / 3.141592653589793d));
        double cos2 = Math.cos(atan2);
        double sin2 = Math.sin(atan2);
        double d27 = -d8;
        double d28 = d27 * cos;
        double d29 = d10 * sin;
        double d30 = (d28 * sin2) - (d29 * cos2);
        double d31 = d27 * sin;
        double d32 = d10 * cos;
        double d33 = (sin2 * d31) + (cos2 * d32);
        double d34 = atan22 / ceil;
        int i = 0;
        while (true) {
            double d35 = d7;
            if (i >= ceil) {
                return;
            }
            double d36 = atan2 + d34;
            double sin3 = Math.sin(d36);
            double cos3 = Math.cos(d36);
            double d37 = (d25 + ((d8 * cos) * cos3)) - (d29 * sin3);
            d7 = d26 + (d8 * sin * cos3) + (d32 * sin3);
            double d38 = (d28 * sin3) - (d29 * cos3);
            double d39 = (sin3 * d31) + (cos3 * d32);
            double d40 = d36 - atan2;
            double tan = Math.tan(d40 / 2.0d);
            double sin4 = (Math.sin(d40) * (Math.sqrt(((tan * 3.0d) * tan) + 4.0d) - 1.0d)) / 3.0d;
            path.rLineTo(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            path.cubicTo((float) (d4 + (d30 * sin4)), (float) (d35 + (d33 * sin4)), (float) (d37 - (sin4 * d38)), (float) (d7 - (sin4 * d39)), (float) d37, (float) d7);
            i++;
            d4 = d37;
            atan2 = d36;
            d33 = d39;
            d30 = d38;
        }
    }

    public C002704s(C002704s c002704s) {
        this.A00 = c002704s.A00;
        float[] fArr = c002704s.A01;
        int length = fArr.length;
        int min = Math.min(length, length);
        float[] fArr2 = new float[length];
        System.arraycopy(fArr, 0, fArr2, 0, min);
        this.A01 = fArr2;
    }
}
