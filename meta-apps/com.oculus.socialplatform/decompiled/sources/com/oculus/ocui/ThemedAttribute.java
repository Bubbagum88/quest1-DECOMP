package com.oculus.ocui;

import android.content.res.Resources;
import android.util.DisplayMetrics;
import android.util.TypedValue;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThemedAttribute {
    public final TypedValue mAttrValue;

    public void applyTheme(Resources.Theme theme) {
        TypedValue typedValue = this.mAttrValue;
        if (typedValue.type == 2) {
            theme.resolveAttribute(typedValue.data, typedValue, true);
        }
    }

    @ColorInt
    public int getColor(int i) {
        TypedValue typedValue = this.mAttrValue;
        int i2 = typedValue.type;
        return (i2 < 16 || i2 > 31) ? i : typedValue.data;
    }

    public float getDimensionPixelSize(float f, DisplayMetrics displayMetrics) {
        return this.mAttrValue.type == 5 ? TypedValue.complexToDimensionPixelSize(r2.data, displayMetrics) : f;
    }

    public ThemedAttribute(@Nullable TypedValue typedValue) {
        TypedValue A0G = C1Ge.A0G();
        this.mAttrValue = A0G;
        if (typedValue != null) {
            A0G.setTo(typedValue);
        }
    }
}
