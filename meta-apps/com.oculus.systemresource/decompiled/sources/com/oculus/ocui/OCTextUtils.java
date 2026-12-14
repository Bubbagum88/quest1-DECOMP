package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.res.Resources;
import android.util.Log;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.SettingsManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCTextUtils {

    @Nullable
    private static OCTextUtils sInstance;
    private int mFontSizeSetting;

    public static synchronized OCTextUtils getInstance() {
        OCTextUtils oCTextUtils;
        synchronized (OCTextUtils.class) {
            if (sInstance == null) {
                sInstance = new OCTextUtils();
            }
            oCTextUtils = sInstance;
        }
        return oCTextUtils;
    }

    @SuppressLint({"CatchGeneralException"})
    @VisibleForTesting
    private OCTextUtils() {
        this.mFontSizeSetting = 0;
        try {
            this.mFontSizeSetting = new SettingsManager().getInt("font_size", 0);
        } catch (Exception e) {
            Log.e("OCUI", "Could not get font scale from SettingsManager. Using default size instead.", e);
        }
    }

    private static float getPixels(Resources resources, int i) {
        return TypedValue.applyDimension(2, i, resources.getDisplayMetrics());
    }

    public final float getFontScaledSize(Resources resources, float f) {
        float pixels;
        int i = this.mFontSizeSetting;
        if (i == -1) {
            pixels = getPixels(resources, -2);
        } else if (i == 1) {
            pixels = getPixels(resources, 2);
        } else if (i == 2) {
            pixels = getPixels(resources, 4);
        } else if (i == 3) {
            pixels = getPixels(resources, 6);
        } else {
            pixels = getPixels(resources, i);
        }
        return f + pixels;
    }
}
