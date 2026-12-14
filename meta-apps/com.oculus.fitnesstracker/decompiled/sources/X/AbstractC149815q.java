package X;

import android.graphics.Matrix;
import android.graphics.Rect;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.15q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC149815q implements C15e {
    @Override // X.C15e
    public final Matrix A3t(Matrix matrix, Rect rect, float f, float f2, int i, int i2) {
        A02(matrix, rect, f, f2, rect.width() / i, rect.height() / i2, i, i2);
        return matrix;
    }

    public static void A00(Matrix matrix, float f, float f2) {
        matrix.postTranslate((int) (f + 0.5f), (int) (f2 + 0.5f));
    }

    public static void A01(Matrix matrix, Rect rect, float f, int i, int i2) {
        float width = rect.left + ((rect.width() - (i * f)) * 0.5f);
        float height = rect.top + ((rect.height() - (i2 * f)) * 0.5f);
        matrix.setScale(f, f);
        matrix.postTranslate((int) (width + 0.5f), (int) (height + 0.5f));
    }

    public void A02(Matrix matrix, Rect rect, float f, float f2, float f3, float f4, int i, int i2) {
        float height;
        float min;
        float min2;
        float f5;
        float height2;
        float f6;
        float f7;
        float f8;
        float max;
        if (this instanceof C15f) {
            if (f4 > f3) {
                float f9 = i * f4;
                f8 = rect.left + Math.max(Math.min((rect.width() * 0.5f) - (f * f9), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER), rect.width() - f9);
                max = rect.top;
                f3 = f4;
            } else {
                f8 = rect.left;
                float f10 = i2 * f3;
                max = Math.max(Math.min((rect.height() * 0.5f) - (f2 * f10), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER), rect.height() - f10) + rect.top;
            }
            matrix.setScale(f3, f3);
            A00(matrix, f8, max);
            return;
        }
        if (this instanceof C149415m) {
            float f11 = rect.top;
            matrix.setScale(f4, f4);
            A00(matrix, rect.left + ((rect.width() - (i * f4)) * 0.5f), f11);
            return;
        }
        if (!(this instanceof C149615o)) {
            if (this instanceof C149515n) {
                f5 = rect.left;
                height2 = rect.top + ((rect.height() - (i2 * f3)) * 0.5f);
                matrix.setScale(f3, f3);
            } else if (this instanceof C149215k) {
                float min3 = Math.min(f3, f4);
                f6 = rect.left;
                f7 = rect.top;
                matrix.setScale(min3, min3);
            } else {
                if (!(this instanceof C148915g)) {
                    if (this instanceof C149015h) {
                        min = Math.min(f3, f4);
                    } else if (this instanceof C15j) {
                        min2 = Math.min(f3, f4);
                        f5 = rect.left;
                    } else {
                        if (!(this instanceof C149115i)) {
                            if (!(this instanceof C149315l)) {
                                matrix.setTranslate((int) (rect.left + ((rect.width() - i) * 0.5f) + 0.5f), (int) (rect.top + ((rect.height() - i2) * 0.5f) + 0.5f));
                                return;
                            }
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
                        min = Math.min(Math.min(f3, f4), 1.0f);
                    }
                    A01(matrix, rect, min, i, i2);
                    return;
                }
                min2 = Math.min(f3, f4);
                f5 = rect.left + (rect.width() - (i * min2));
                height2 = rect.top + (rect.height() - (i2 * min2));
                matrix.setScale(min2, min2);
            }
            A00(matrix, f5, height2);
            return;
        }
        f6 = rect.left;
        f7 = rect.top;
        matrix.setScale(f3, f4);
        A00(matrix, f6, f7);
    }
}
