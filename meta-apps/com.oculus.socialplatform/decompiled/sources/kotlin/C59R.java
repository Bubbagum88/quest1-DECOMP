package kotlin;

import android.graphics.Matrix;
import android.graphics.Rect;
import com.oculus.qplclient.Utils;

/* renamed from: X.59R, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C59R implements C59X {
    public static void A00(Matrix matrix, float f, float f2) {
        matrix.postTranslate((int) (f + 0.5f), (int) (f2 + 0.5f));
    }

    public static void A01(Matrix matrix, Rect rect, float f, int i, int i2) {
        float width = rect.left + ((rect.width() - (i * f)) * 0.5f);
        float height = rect.top + ((rect.height() - (i2 * f)) * 0.5f);
        matrix.setScale(f, f);
        matrix.postTranslate((int) (width + 0.5f), (int) (height + 0.5f));
    }

    public final void A02(Matrix matrix, Rect rect, float f, float f2, float f3, float f4, int i, int i2) {
        float height;
        float min;
        float min2;
        float f5;
        float height2;
        float f6;
        float f7;
        float f8;
        float max;
        if (this instanceof C59Q) {
            if (f4 > f3) {
                float f9 = i * f4;
                f8 = rect.left + Math.max(Math.min((rect.width() * 0.5f) - (f * f9), Utils.MEMORY_PRESSURE_0), rect.width() - f9);
                max = rect.top;
                f3 = f4;
            } else {
                f8 = rect.left;
                float f10 = i2 * f3;
                max = Math.max(Math.min((rect.height() * 0.5f) - (f2 * f10), Utils.MEMORY_PRESSURE_0), rect.height() - f10) + rect.top;
            }
            matrix.setScale(f3, f3);
            A00(matrix, f8, max);
            return;
        }
        if (this instanceof C59Z) {
            float f11 = rect.top;
            matrix.setScale(f4, f4);
            A00(matrix, rect.left + ((rect.width() - (i * f4)) * 0.5f), f11);
            return;
        }
        if (this instanceof C59b) {
            f6 = rect.left;
            f7 = rect.top;
            matrix.setScale(f3, f4);
        } else {
            if (this instanceof C59a) {
                f5 = rect.left;
                height2 = rect.top + ((rect.height() - (i2 * f3)) * 0.5f);
                matrix.setScale(f3, f3);
            } else if (this instanceof C59W) {
                float min3 = Math.min(f3, f4);
                f6 = rect.left;
                f7 = rect.top;
                matrix.setScale(min3, min3);
            } else {
                if (this instanceof C59S) {
                    min2 = Math.min(f3, f4);
                    f5 = rect.left + (rect.width() - (i * min2));
                } else {
                    if (this instanceof C59T) {
                        min = Math.min(f3, f4);
                    } else if (this instanceof C59V) {
                        min2 = Math.min(f3, f4);
                        f5 = rect.left;
                    } else if (this instanceof C59U) {
                        min = Math.min(Math.min(f3, f4), 1.0f);
                    } else {
                        if (this instanceof C59Y) {
                            float f12 = rect.left;
                            if (f4 > f3) {
                                f12 += (rect.width() - (i * f4)) * 0.5f;
                                height = rect.top;
                                f3 = f4;
                            } else {
                                height = ((rect.height() - (i2 * f3)) * 0.5f) + rect.top;
                            }
                            matrix.setScale(f3, f3);
                            A00(matrix, f12, height);
                            return;
                        }
                        matrix.setTranslate((int) (rect.left + ((rect.width() - i) * 0.5f) + 0.5f), (int) (rect.top + ((rect.height() - i2) * 0.5f) + 0.5f));
                        return;
                    }
                    A01(matrix, rect, min, i, i2);
                    return;
                }
                height2 = rect.top + (rect.height() - (i2 * min2));
                matrix.setScale(min2, min2);
            }
            A00(matrix, f5, height2);
            return;
        }
        A00(matrix, f6, f7);
    }
}
