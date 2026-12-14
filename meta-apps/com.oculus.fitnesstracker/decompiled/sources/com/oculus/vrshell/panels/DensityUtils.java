package com.oculus.vrshell.panels;

import android.util.DisplayMetrics;
import android.util.TypedValue;
import com.facebook.react.uimanager.BaseViewManager;

/* loaded from: classes.dex */
public final class DensityUtils {
    public static int dipToPixelsInt(float f, DisplayMetrics displayMetrics) {
        return f >= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? Math.round(TypedValue.applyDimension(1, f, displayMetrics)) : -dipToPixelsInt(-f, displayMetrics);
    }
}
