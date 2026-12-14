package com.oculus.ocui;

import X.C06920gn;
import android.content.res.Resources;
import android.util.DisplayMetrics;
import android.util.TypedValue;

/* loaded from: classes2.dex */
public class ThemedAttribute {
    public final TypedValue mAttrValue;

    public void applyTheme(Resources.Theme theme) {
        TypedValue typedValue = this.mAttrValue;
        if (typedValue.type == 2) {
            theme.resolveAttribute(typedValue.data, typedValue, true);
        }
    }

    public int getColor(int i) {
        TypedValue typedValue = this.mAttrValue;
        int i2 = typedValue.type;
        return (i2 < 16 || i2 > 31) ? i : typedValue.data;
    }

    public float getDimensionPixelSize(float f, DisplayMetrics displayMetrics) {
        return this.mAttrValue.type == 5 ? TypedValue.complexToDimensionPixelSize(r2.data, displayMetrics) : f;
    }

    public ThemedAttribute(TypedValue typedValue) {
        TypedValue A0H = C06920gn.A0H();
        this.mAttrValue = A0H;
        if (typedValue != null) {
            A0H.setTo(typedValue);
        }
    }
}
