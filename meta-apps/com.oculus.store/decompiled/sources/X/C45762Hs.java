package X;

/* renamed from: X.2Hs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45762Hs {
    public boolean A04 = true;
    public float A00 = Float.NaN;
    public float A02 = Float.NaN;
    public float A01 = Float.NaN;
    public float A03 = Float.NaN;

    public final float A00() {
        float fA01;
        float f = this.A01;
        if (Float.isNaN(f)) {
            return Float.NaN;
        }
        if (this.A04) {
            float f2 = this.A03;
            if (Float.isNaN(f2)) {
                f2 = 0.0f;
            }
            fA01 = AbstractC46112Ji.A02(f, f2);
        } else {
            fA01 = AbstractC46112Ji.A01(f);
        }
        return fA01 / A02();
    }

    public final float A01() {
        float fA01;
        float f = this.A02;
        if (Float.isNaN(f)) {
            return Float.NaN;
        }
        if (this.A04) {
            float f2 = this.A03;
            if (Float.isNaN(f2)) {
                f2 = 0.0f;
            }
            fA01 = AbstractC46112Ji.A02(f, f2);
        } else {
            fA01 = AbstractC46112Ji.A01(f);
        }
        if (Float.isNaN(Float.NaN) || Float.NaN <= fA01) {
            return fA01;
        }
        return Float.NaN;
    }

    public final int A02() {
        float fA01;
        float f = this.A00;
        float f2 = Float.isNaN(f) ? 14.0f : f;
        if (this.A04) {
            float f3 = this.A03;
            if (Float.isNaN(f3)) {
                f3 = 0.0f;
            }
            fA01 = AbstractC46112Ji.A02(f2, f3);
        } else {
            fA01 = AbstractC46112Ji.A01(f2);
        }
        return (int) Math.ceil(fA01);
    }

    public final String toString() {
        boolean z = this.A04;
        float f = this.A00;
        int iA02 = A02();
        float f2 = this.A01;
        float fA00 = A00();
        float f3 = this.A02;
        float fA01 = A01();
        float f4 = this.A03;
        float f5 = f4;
        if (Float.isNaN(f4)) {
            f5 = 0.0f;
        }
        StringBuilder sbA0s = AnonymousClass001.A0s("\n        TextAttributes {\n          getAllowFontScaling(): ", z);
        sbA0s.append("\n          getFontSize(): ");
        sbA0s.append(f);
        sbA0s.append("\n          getEffectiveFontSize(): ");
        sbA0s.append(iA02);
        sbA0s.append("\n          getHeightOfTallestInlineViewOrImage(): ");
        sbA0s.append(Float.NaN);
        sbA0s.append("\n          getLetterSpacing(): ");
        sbA0s.append(f2);
        sbA0s.append("\n          getEffectiveLetterSpacing(): ");
        sbA0s.append(fA00);
        sbA0s.append("\n          getLineHeight(): ");
        sbA0s.append(f3);
        sbA0s.append("\n          getEffectiveLineHeight(): ");
        sbA0s.append(fA01);
        sbA0s.append("\n          getTextTransform(): ");
        sbA0s.append("UNSET");
        sbA0s.append("\n          getMaxFontSizeMultiplier(): ");
        sbA0s.append(f4);
        sbA0s.append("\n          getEffectiveMaxFontSizeMultiplier(): ");
        sbA0s.append(f5);
        return AbstractC11410ei.A0F(AnonymousClass000.A0i("\n        }\n      ", sbA0s));
    }
}
