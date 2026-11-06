package X;

import android.graphics.Color;

/* renamed from: X.1zk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41951zk {
    public static final ThreadLocal<double[]> A00 = new ThreadLocal<>();

    public static int A00(double d, double d2, double d3) {
        double d4 = (((3.2406d * d) + ((-1.5372d) * d2)) + ((-0.4986d) * d3)) / 100.0d;
        double d5 = ((((-0.9689d) * d) + (1.8758d * d2)) + (0.0415d * d3)) / 100.0d;
        double d6 = (((0.0557d * d) + ((-0.204d) * d2)) + (1.057d * d3)) / 100.0d;
        double dPow = d4 > 0.0031308d ? (Math.pow(d4, 0.4166666666666667d) * 1.055d) - 0.055d : d4 * 12.92d;
        double dPow2 = d5 > 0.0031308d ? (Math.pow(d5, 0.4166666666666667d) * 1.055d) - 0.055d : d5 * 12.92d;
        double dPow3 = d6 > 0.0031308d ? (Math.pow(d6, 0.4166666666666667d) * 1.055d) - 0.055d : d6 * 12.92d;
        int iA0B = (int) AnonymousClass000.A0B(dPow, 255.0d);
        int iMin = iA0B >= 0 ? Math.min(iA0B, 255) : 0;
        int iA0B2 = (int) AnonymousClass000.A0B(dPow2, 255.0d);
        int iMin2 = iA0B2 >= 0 ? Math.min(iA0B2, 255) : 0;
        int iA0B3 = (int) AnonymousClass000.A0B(dPow3, 255.0d);
        return Color.rgb(iMin, iMin2, iA0B3 >= 0 ? Math.min(iA0B3, 255) : 0);
    }

    public static int A01(float f, int i, int i2) {
        float f2 = 1.0f - f;
        return Color.argb((int) ((Color.alpha(i) * f2) + (Color.alpha(i2) * f)), (int) ((Color.red(i) * f2) + (Color.red(i2) * f)), (int) ((Color.green(i) * f2) + (Color.green(i2) * f)), (int) ((Color.blue(i) * f2) + (Color.blue(i2) * f)));
    }

    public static int A02(int i, int i2) {
        int iAlpha = Color.alpha(i2);
        int iAlpha2 = Color.alpha(i);
        int i3 = 255 - iAlpha2;
        int i4 = 255 - (((255 - iAlpha) * i3) / 255);
        return Color.argb(i4, i4 == 0 ? 0 : (((Color.red(i) * 255) * iAlpha2) + ((Color.red(i2) * iAlpha) * i3)) / (i4 * 255), i4 == 0 ? 0 : (((Color.green(i) * 255) * iAlpha2) + ((Color.green(i2) * iAlpha) * i3)) / (i4 * 255), i4 == 0 ? 0 : (((Color.blue(i) * 255) * iAlpha2) + ((Color.blue(i2) * iAlpha) * i3)) / (i4 * 255));
    }
}
