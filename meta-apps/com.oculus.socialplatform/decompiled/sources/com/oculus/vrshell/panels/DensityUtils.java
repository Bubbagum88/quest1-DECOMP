package com.oculus.vrshell.panels;

import android.util.DisplayMetrics;
import android.util.TypedValue;
import com.oculus.qplclient.Utils;

/* loaded from: classes2.dex */
public final class DensityUtils {
    public static int dipToPixelsInt(float f, DisplayMetrics displayMetrics) {
        return f >= Utils.MEMORY_PRESSURE_0 ? Math.round(TypedValue.applyDimension(1, f, displayMetrics)) : -dipToPixelsInt(-f, displayMetrics);
    }
}
