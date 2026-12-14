package X;

import android.graphics.Path;
import android.util.Log;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.04O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04O {
    public char A00;
    public float[] A01;

    public C04O(float[] fArr, char c) {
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
            StringBuilder A0O = AnonymousClass000.A0O("Points are too far apart ");
            A0O.append(d19);
            Log.w("PathParser", A0O.toString());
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
        if (z2 != AnonymousClass000.A0i((atan22 > 0.0d ? 1 : (atan22 == 0.0d ? 0 : -1)))) {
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
            path.rLineTo(RecyclerView.DECELERATION_RATE, RecyclerView.DECELERATION_RATE);
            path.cubicTo((float) (d4 + (d30 * sin4)), (float) (d35 + (d33 * sin4)), (float) (d37 - (sin4 * d38)), (float) (d7 - (sin4 * d39)), (float) d37, (float) d7);
            i++;
            d4 = d37;
            atan2 = d36;
            d33 = d39;
            d30 = d38;
        }
    }

    public static void A01(Path path, C04O[] c04oArr) {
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
        float[] fArr = new float[6];
        char c = 'm';
        for (int i6 = 0; i6 < c04oArr.length; i6++) {
            C04O c04o = c04oArr[i6];
            char c2 = c04o.A00;
            float[] fArr2 = c04o.A01;
            float f7 = fArr[0];
            float f8 = fArr[1];
            float f9 = fArr[2];
            float f10 = fArr[3];
            float f11 = fArr[4];
            float f12 = fArr[5];
            switch (c2) {
                case 'A':
                case 'a':
                    i = 7;
                    break;
                case 'C':
                case 'c':
                    i = 6;
                    break;
                case 'H':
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
                case 'Z':
                case 'z':
                    path.close();
                    f7 = f11;
                    path.moveTo(f7, f12);
                    f9 = f7;
                    f8 = f12;
                    f10 = f12;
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
                        f7 = fArr2[i10];
                        f8 = fArr2[i11];
                        f9 = fArr2[i8];
                        f10 = fArr2[i9];
                    } else if (c2 != 'H') {
                        if (c2 == 'Q') {
                            int i12 = i7 + 1;
                            int i13 = i7 + 2;
                            i2 = i7 + 3;
                            path.quadTo(fArr2[i7], fArr2[i12], fArr2[i13], fArr2[i2]);
                            f9 = fArr2[i7];
                            f10 = fArr2[i12];
                            f7 = fArr2[i13];
                        } else if (c2 == 'V') {
                            path.lineTo(f7, fArr2[i7]);
                            f8 = fArr2[i7];
                        } else if (c2 != 'a') {
                            if (c2 == 'c') {
                                int i14 = i7 + 2;
                                i3 = i7 + 3;
                                i4 = i7 + 4;
                                i5 = i7 + 5;
                                path.rCubicTo(fArr2[i7], fArr2[i7 + 1], fArr2[i14], fArr2[i3], fArr2[i4], fArr2[i5]);
                                f = fArr2[i14];
                            } else if (c2 == 'h') {
                                path.rLineTo(fArr2[i7], RecyclerView.DECELERATION_RATE);
                                f7 += fArr2[i7];
                            } else {
                                if (c2 != 'q') {
                                    if (c2 == 'v') {
                                        path.rLineTo(RecyclerView.DECELERATION_RATE, fArr2[i7]);
                                        f2 = fArr2[i7];
                                    } else if (c2 == 'L') {
                                        i2 = i7 + 1;
                                        path.lineTo(fArr2[i7], fArr2[i2]);
                                        f7 = fArr2[i7];
                                    } else if (c2 == 'M') {
                                        f7 = fArr2[i7];
                                        f8 = fArr2[i7 + 1];
                                        if (i7 > 0) {
                                            path.lineTo(f7, f8);
                                        } else {
                                            path.moveTo(f7, f8);
                                            f12 = f8;
                                            f11 = f7;
                                        }
                                    } else if (c2 == 'S') {
                                        if (c == 'c' || c == 's' || c == 'C' || c == 'S') {
                                            f7 = (f7 * 2.0f) - f9;
                                            f8 = (f8 * 2.0f) - f10;
                                        }
                                        int i15 = i7 + 1;
                                        int i16 = i7 + 2;
                                        int i17 = i7 + 3;
                                        path.cubicTo(f7, f8, fArr2[i7], fArr2[i15], fArr2[i16], fArr2[i17]);
                                        f9 = fArr2[i7];
                                        f10 = fArr2[i15];
                                        f7 = fArr2[i16];
                                        f8 = fArr2[i17];
                                    } else if (c2 == 'T') {
                                        if (c == 'q' || c == 't' || c == 'Q' || c == 'T') {
                                            f7 = (f7 * 2.0f) - f9;
                                            f8 = (f8 * 2.0f) - f10;
                                        }
                                        int i18 = i7 + 1;
                                        path.quadTo(f7, f8, fArr2[i7], fArr2[i18]);
                                        float f13 = fArr2[i7];
                                        float f14 = fArr2[i18];
                                        f10 = f8;
                                        f9 = f7;
                                        f7 = f13;
                                        f8 = f14;
                                    } else if (c2 == 'l') {
                                        int i19 = i7 + 1;
                                        path.rLineTo(fArr2[i7], fArr2[i19]);
                                        f7 += fArr2[i7];
                                        f2 = fArr2[i19];
                                    } else if (c2 == 'm') {
                                        float f15 = fArr2[i7];
                                        f7 += f15;
                                        float f16 = fArr2[i7 + 1];
                                        f8 += f16;
                                        if (i7 > 0) {
                                            path.rLineTo(f15, f16);
                                        } else {
                                            path.rMoveTo(f15, f16);
                                            f12 = f8;
                                            f11 = f7;
                                        }
                                    } else if (c2 == 's') {
                                        if (c == 'c' || c == 's' || c == 'C' || c == 'S') {
                                            f3 = f7 - f9;
                                            f4 = f8 - f10;
                                        } else {
                                            f3 = RecyclerView.DECELERATION_RATE;
                                            f4 = RecyclerView.DECELERATION_RATE;
                                        }
                                        i3 = i7 + 1;
                                        i4 = i7 + 2;
                                        i5 = i7 + 3;
                                        path.rCubicTo(f3, f4, fArr2[i7], fArr2[i3], fArr2[i4], fArr2[i5]);
                                    } else if (c2 == 't') {
                                        if (c == 'q' || c == 't' || c == 'Q' || c == 'T') {
                                            f5 = f7 - f9;
                                            f6 = f8 - f10;
                                        } else {
                                            f6 = RecyclerView.DECELERATION_RATE;
                                            f5 = RecyclerView.DECELERATION_RATE;
                                        }
                                        int i20 = i7 + 1;
                                        path.rQuadTo(f5, f6, fArr2[i7], fArr2[i20]);
                                        f9 = f5 + f7;
                                        f10 = f6 + f8;
                                        f7 += fArr2[i7];
                                        f2 = fArr2[i20];
                                    }
                                    f8 += f2;
                                } else {
                                    i3 = i7 + 1;
                                    i4 = i7 + 2;
                                    i5 = i7 + 3;
                                    path.rQuadTo(fArr2[i7], fArr2[i3], fArr2[i4], fArr2[i5]);
                                }
                                f = fArr2[i7];
                            }
                            f9 = f + f7;
                            f10 = fArr2[i3] + f8;
                            f7 += fArr2[i4];
                            f2 = fArr2[i5];
                            f8 += f2;
                        } else {
                            int i21 = i7 + 5;
                            int i22 = i7 + 6;
                            A00(path, f7, f8, fArr2[i21] + f7, fArr2[i22] + f8, fArr2[i7], fArr2[i7 + 1], fArr2[i7 + 2], AnonymousClass000.A0g((fArr2[i7 + 3] > RecyclerView.DECELERATION_RATE ? 1 : (fArr2[i7 + 3] == RecyclerView.DECELERATION_RATE ? 0 : -1))), AnonymousClass000.A0g((fArr2[i7 + 4] > RecyclerView.DECELERATION_RATE ? 1 : (fArr2[i7 + 4] == RecyclerView.DECELERATION_RATE ? 0 : -1))));
                            f7 += fArr2[i21];
                            f8 += fArr2[i22];
                        }
                        f8 = fArr2[i2];
                    } else {
                        path.lineTo(fArr2[i7], f8);
                        f7 = fArr2[i7];
                    }
                    i7 += i;
                    c = c2;
                } else {
                    int i23 = i7 + 5;
                    int i24 = i7 + 6;
                    A00(path, f7, f8, fArr2[i23], fArr2[i24], fArr2[i7], fArr2[i7 + 1], fArr2[i7 + 2], AnonymousClass000.A0g((fArr2[i7 + 3] > RecyclerView.DECELERATION_RATE ? 1 : (fArr2[i7 + 3] == RecyclerView.DECELERATION_RATE ? 0 : -1))), AnonymousClass000.A0g((fArr2[i7 + 4] > RecyclerView.DECELERATION_RATE ? 1 : (fArr2[i7 + 4] == RecyclerView.DECELERATION_RATE ? 0 : -1))));
                    f7 = fArr2[i23];
                    f8 = fArr2[i24];
                }
                f10 = f8;
                f9 = f7;
                i7 += i;
                c = c2;
            }
            fArr[0] = f7;
            fArr[1] = f8;
            fArr[2] = f9;
            fArr[3] = f10;
            fArr[4] = f11;
            fArr[5] = f12;
            c = c04oArr[i6].A00;
        }
    }

    public C04O(C04O c04o) {
        this.A00 = c04o.A00;
        float[] fArr = c04o.A01;
        int length = fArr.length;
        int min = Math.min(length, length);
        float[] fArr2 = new float[length];
        System.arraycopy(fArr, 0, fArr2, 0, min);
        this.A01 = fArr2;
    }
}
