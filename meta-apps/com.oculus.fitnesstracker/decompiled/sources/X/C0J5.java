package X;

import android.util.DisplayMetrics;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0J5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J5 {
    public boolean A06 = true;
    public float A00 = Float.NaN;
    public float A03 = Float.NaN;
    public float A02 = Float.NaN;
    public float A04 = Float.NaN;
    public float A01 = Float.NaN;
    public EnumC02120Jr A05 = EnumC02120Jr.UNSET;

    public final float A00() {
        float A01;
        float f = this.A02;
        if (Float.isNaN(f)) {
            return Float.NaN;
        }
        if (this.A06) {
            float f2 = this.A04;
            boolean isNaN = Float.isNaN(f2);
            float f3 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            if (!isNaN) {
                f3 = f2;
            }
            DisplayMetrics displayMetrics = C0C2.A01;
            float f4 = displayMetrics.scaledDensity;
            float f5 = displayMetrics.density;
            float f6 = f4 / f5;
            if (f3 >= 1.0f && f3 < f6) {
                f4 = f5 * f3;
            }
            A01 = f * f4;
        } else {
            A01 = C0C2.A01(f);
        }
        return A01 / A02();
    }

    public final float A01() {
        float A01;
        float f = this.A03;
        if (Float.isNaN(f)) {
            return Float.NaN;
        }
        if (this.A06) {
            float f2 = this.A04;
            boolean isNaN = Float.isNaN(f2);
            float f3 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            if (!isNaN) {
                f3 = f2;
            }
            DisplayMetrics displayMetrics = C0C2.A01;
            float f4 = displayMetrics.scaledDensity;
            float f5 = displayMetrics.density;
            float f6 = f4 / f5;
            if (f3 >= 1.0f && f3 < f6) {
                f4 = f5 * f3;
            }
            A01 = f * f4;
        } else {
            A01 = C0C2.A01(f);
        }
        float f7 = this.A01;
        return (Float.isNaN(f7) || f7 <= A01) ? A01 : f7;
    }

    public final int A02() {
        float A01;
        float f = this.A00;
        float f2 = Float.isNaN(f) ? 14.0f : f;
        if (this.A06) {
            float f3 = this.A04;
            boolean isNaN = Float.isNaN(f3);
            float f4 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            if (!isNaN) {
                f4 = f3;
            }
            DisplayMetrics displayMetrics = C0C2.A01;
            float f5 = displayMetrics.scaledDensity;
            float f6 = displayMetrics.density;
            float f7 = f5 / f6;
            if (f4 >= 1.0f && f4 < f7) {
                f5 = f6 * f4;
            }
            A01 = f2 * f5;
        } else {
            A01 = C0C2.A01(f2);
        }
        return (int) Math.ceil(A01);
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("TextAttributes {\n  getAllowFontScaling(): ");
        A0h.append(this.A06);
        A0h.append("\n  getFontSize(): ");
        A0h.append(this.A00);
        A0h.append("\n  getEffectiveFontSize(): ");
        A0h.append(A02());
        A0h.append("\n  getHeightOfTallestInlineViewOrImage(): ");
        A0h.append(this.A01);
        A0h.append("\n  getLetterSpacing(): ");
        A0h.append(this.A02);
        A0h.append("\n  getEffectiveLetterSpacing(): ");
        A0h.append(A00());
        A0h.append("\n  getLineHeight(): ");
        A0h.append(this.A03);
        A0h.append("\n  getEffectiveLineHeight(): ");
        A0h.append(A01());
        A0h.append("\n  getTextTransform(): ");
        A0h.append(this.A05);
        A0h.append("\n  getMaxFontSizeMultiplier(): ");
        A0h.append(this.A04);
        A0h.append("\n  getEffectiveMaxFontSizeMultiplier(): ");
        float f = this.A04;
        boolean isNaN = Float.isNaN(f);
        float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (!isNaN) {
            f2 = f;
        }
        A0h.append(f2);
        return AnonymousClass000.A0P("\n}", A0h);
    }
}
