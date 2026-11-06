package X;

import android.graphics.Matrix;
import android.graphics.RectF;

/* renamed from: X.28a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC438228a {
    public static Matrix A00(RectF rectF, RectF rectF2, String str, int i) {
        double d = rectF.left;
        double d2 = rectF.top;
        double dWidth = rectF.width();
        double dHeight = rectF.height();
        double d3 = rectF2.left;
        double d4 = rectF2.top;
        double dWidth2 = rectF2.width();
        double dHeight2 = rectF2.height();
        double dMax = dWidth2 / dWidth;
        double d5 = dHeight2 / dHeight;
        double d6 = d3 - (d * dMax);
        double d7 = d4 - (d2 * d5);
        if (i == 2) {
            dMax = Math.min(dMax, d5);
            if (dMax > 1.0d) {
                d6 -= ((dWidth2 / dMax) - dWidth) / 2.0d;
                dHeight2 /= dMax;
            } else {
                d6 -= (dWidth2 - (dWidth * dMax)) / 2.0d;
                dHeight *= dMax;
            }
            d7 -= (dHeight2 - dHeight) / 2.0d;
            d5 = dMax;
        } else {
            if (!str.equals("none")) {
                if (i == 0) {
                    dMax = Math.min(dMax, d5);
                } else if (i == 1) {
                    dMax = Math.max(dMax, d5);
                }
                d5 = dMax;
            }
            if (str.contains("xMid")) {
                d6 += (dWidth2 - (dWidth * dMax)) / 2.0d;
            }
            if (str.contains("xMax")) {
                d6 += dWidth2 - (dWidth * dMax);
            }
            if (str.contains("YMid")) {
                d7 += (dHeight2 - (dHeight * d5)) / 2.0d;
            }
            if (str.contains("YMax")) {
                d7 += dHeight2 - (dHeight * d5);
            }
        }
        Matrix matrix = new Matrix();
        matrix.postTranslate((float) d6, (float) d7);
        matrix.preScale((float) dMax, (float) d5);
        return matrix;
    }
}
