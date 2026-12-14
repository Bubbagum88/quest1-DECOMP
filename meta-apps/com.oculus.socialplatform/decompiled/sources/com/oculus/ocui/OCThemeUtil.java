package com.oculus.ocui;

import android.content.Context;
import android.util.TypedValue;
import androidx.annotation.AttrRes;
import androidx.annotation.ColorInt;
import androidx.annotation.Px;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCThemeUtil {
    @ColorInt
    public static int getColorInt(Context context, @AttrRes int i, @ColorInt int i2) {
        TypedValue A0G = C1Ge.A0G();
        C1Gd.A12(context, A0G, i);
        int i3 = A0G.type;
        return (i3 < 16 || i3 > 31) ? i2 : A0G.data;
    }

    @Px
    public static int getDimensionPixelSize(Context context, @AttrRes int i, @Px int i2) {
        TypedValue A0G = C1Ge.A0G();
        C1Gd.A12(context, A0G, i);
        return A0G.type == 5 ? TypedValue.complexToDimensionPixelSize(A0G.data, C1Gc.A0M(context)) : i2;
    }
}
