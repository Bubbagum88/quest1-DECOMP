package com.oculus.ocui;

import android.content.res.Resources;
import android.util.DisplayMetrics;
import android.util.TypedValue;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ThemedAttribute {
    private final TypedValue mAttrValue = new TypedValue();

    public ThemedAttribute(@Nullable TypedValue typedValue) {
        if (typedValue != null) {
            this.mAttrValue.setTo(typedValue);
        }
    }

    public float getDimensionPixelSize(float f, DisplayMetrics displayMetrics) {
        return this.mAttrValue.type == 5 ? TypedValue.complexToDimensionPixelSize(this.mAttrValue.data, displayMetrics) : f;
    }

    @ColorInt
    public int getColor(int i) {
        return (this.mAttrValue.type < 16 || this.mAttrValue.type > 31) ? i : this.mAttrValue.data;
    }

    public void applyTheme(Resources.Theme theme) {
        if (this.mAttrValue.type == 2) {
            theme.resolveAttribute(this.mAttrValue.data, this.mAttrValue, true);
        }
    }
}
