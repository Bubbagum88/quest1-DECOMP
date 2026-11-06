package X;

import android.graphics.Matrix;
import android.graphics.Rect;

/* renamed from: X.2Bd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC44582Bd implements C2TF {
    public static void A00(Matrix matrix, float f, float f2) {
        matrix.postTranslate((int) (f + 0.5f), (int) (f2 + 0.5f));
    }

    public void A01(Matrix matrix, Rect rect, float f, float f2, float f3, float f4, int i, int i2) {
        float fMax;
        float fMax2;
        if (this instanceof C2TI) {
            float fMin = Math.min(f3, f4);
            matrix.setScale(fMin, fMin);
            A00(matrix, rect.left + ((rect.width() - (i * fMin)) * 0.5f), rect.top + ((rect.height() - (i2 * fMin)) * 0.5f));
            return;
        }
        if (this instanceof C2AO) {
            C12060fs.A0T(matrix, rect);
            float fMin2 = Math.min(f3, f4);
            if (fMin2 > 1.0f) {
                fMin2 = 1.0f;
            }
            float f5 = rect.left;
            float f6 = rect.top;
            matrix.setScale(fMin2, fMin2);
            matrix.postTranslate(Math.round(f5), Math.round(f6));
            return;
        }
        if (this instanceof C2TG) {
            if (f4 > f3) {
                float f7 = i * f4;
                fMax = rect.left + Math.max(Math.min((rect.width() * 0.5f) - (f * f7), 0.0f), rect.width() - f7);
                fMax2 = rect.top;
                f3 = f4;
            } else {
                fMax = rect.left;
                float f8 = i2 * f3;
                fMax2 = Math.max(Math.min((rect.height() * 0.5f) - (f2 * f8), 0.0f), rect.height() - f8) + rect.top;
            }
            matrix.setScale(f3, f3);
            A00(matrix, fMax, fMax2);
            return;
        }
        if (this instanceof C2TO) {
            float f9 = rect.top;
            matrix.setScale(f4, f4);
            A00(matrix, rect.left + ((rect.width() - (i * f4)) * 0.5f), f9);
            return;
        }
        if (this instanceof C2TP) {
            float f10 = rect.left;
            float f11 = rect.top;
            matrix.setScale(f3, f4);
            A00(matrix, f10, f11);
            return;
        }
        if (this instanceof C2TN) {
            matrix.setScale(f3, f3);
            A00(matrix, rect.left, rect.top + ((rect.height() - (i2 * f3)) * 0.5f));
            return;
        }
        if (this instanceof C2TM) {
            float fMin3 = Math.min(f3, f4);
            float f12 = rect.left;
            float f13 = rect.top;
            matrix.setScale(fMin3, fMin3);
            A00(matrix, f12, f13);
            return;
        }
        if (this instanceof C2TJ) {
            float fMin4 = Math.min(f3, f4);
            matrix.setScale(fMin4, fMin4);
            A00(matrix, rect.left + (rect.width() - (i * fMin4)), rect.top + (rect.height() - (i2 * fMin4)));
            return;
        }
        if (this instanceof C2TK) {
            float fMin5 = Math.min(f3, f4);
            matrix.setScale(fMin5, fMin5);
            A00(matrix, rect.left, rect.top + (rect.height() - (i2 * fMin5)));
            return;
        }
        if (!(this instanceof C2TH)) {
            matrix.setTranslate((int) (rect.left + ((rect.width() - i) * 0.5f) + 0.5f), (int) (rect.top + ((rect.height() - i2) * 0.5f) + 0.5f));
        } else {
            float fMin6 = Math.min(Math.min(f3, f4), 1.0f);
            matrix.setScale(fMin6, fMin6);
            A00(matrix, rect.left + ((rect.width() - (i * fMin6)) * 0.5f), rect.top + ((rect.height() - (i2 * fMin6)) * 0.5f));
        }
    }

    @Override // X.C2TF
    public final String A6f() {
        return this instanceof C2TG ? "focus_crop" : this instanceof C2TO ? "fit_y" : this instanceof C2TP ? "fit_xy" : this instanceof C2TN ? "fit_x" : this instanceof C2TM ? "fit_start" : this instanceof C2TJ ? "fit_end" : this instanceof C2TI ? "fit_center" : this instanceof C2TK ? "fit_bottom_start" : this instanceof C2TH ? "center_inside" : this instanceof C2TL ? "center_crop" : this instanceof C46492Le ? "center" : toString();
    }

    @Override // X.C2TF
    public final void AAF(Matrix matrix, Rect rect, float f, float f2, int i, int i2) {
        A01(matrix, rect, f, f2, rect.width() / i, rect.height() / i2, i, i2);
    }
}
