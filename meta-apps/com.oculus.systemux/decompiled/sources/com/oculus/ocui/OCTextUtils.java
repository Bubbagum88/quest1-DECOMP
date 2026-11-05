package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.text.SpannableStringBuilder;
import android.text.style.StyleSpan;
import android.util.Log;
import android.util.Pair;
import android.util.TypedValue;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.os.SettingsManager;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCTextUtils {

    @Nullable
    private static OCTextUtils sInstance;
    private int mFontSizeSetting;

    interface FontSizes {
        public static final int EXTRA_LARGE = 2;
        public static final int LARGE = 1;
        public static final int LARGEST = 3;
        public static final int MEDIUM = 0;
        public static final int SMALL = -1;
    }

    public static synchronized OCTextUtils getInstance() {
        if (sInstance == null) {
            sInstance = new OCTextUtils(null);
        }
        return sInstance;
    }

    @SuppressLint({"CatchGeneralException"})
    @VisibleForTesting
    public OCTextUtils(@Nullable SettingsManager settingsManager) {
        this.mFontSizeSetting = 0;
        if (settingsManager == null) {
            try {
                settingsManager = new SettingsManager();
            } catch (Exception e) {
                Log.e("OCUI", "Could not get font scale from SettingsManager. Using default size instead.", e);
                return;
            }
        }
        this.mFontSizeSetting = settingsManager.getInt("font_size", 0);
    }

    public float getFontScaledSizeSP(Resources resources, int i) {
        return getFontScaledSize(resources, 2, i);
    }

    public float getFontScaledSize(Resources resources, int i, int i2) {
        return getFontScaledSize(resources, (int) TypedValue.applyDimension(i, i2, resources.getDisplayMetrics()));
    }

    public float getFontScaledSize(Resources resources, float f) {
        float pixels;
        int fontSizeSetting = getFontSizeSetting();
        if (fontSizeSetting == -1) {
            pixels = getPixels(resources, -2);
        } else if (fontSizeSetting == 1) {
            pixels = getPixels(resources, 2);
        } else if (fontSizeSetting == 2) {
            pixels = getPixels(resources, 4);
        } else if (fontSizeSetting == 3) {
            pixels = getPixels(resources, 6);
        } else {
            pixels = getPixels(resources, fontSizeSetting);
        }
        return f + pixels;
    }

    public int getFontSizeSetting() {
        return this.mFontSizeSetting;
    }

    private float getPixels(Resources resources, int i) {
        return TypedValue.applyDimension(2, i, resources.getDisplayMetrics());
    }

    public SpannableStringBuilder createBoldTextSpannable(String str) {
        int iIndexOf = str.indexOf("<b>");
        String strReplace = str.replace("<b>", "");
        int iIndexOf2 = strReplace.indexOf("</b>");
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(strReplace.replace("</b>", ""));
        spannableStringBuilder.setSpan(new StyleSpan(1), iIndexOf, iIndexOf2, 33);
        return spannableStringBuilder;
    }

    @TargetApi(29)
    public SpannableStringBuilder appendIconsWithText(List<Pair<Integer, String>> list, Context context) throws Resources.NotFoundException {
        return appendIconsWithText(list, context, OCThemeUtil.getColorInt(context, R.attr.ocSecondaryIcon, 0), context.getResources().getDimensionPixelSize(R.dimen.icon_text_pair_icon_size), context.getResources().getDimensionPixelSize(R.dimen.icon_text_pair_icon_text_padding), context.getResources().getDimensionPixelSize(R.dimen.icon_text_pair_space));
    }

    @TargetApi(29)
    public SpannableStringBuilder appendIconsWithText(List<Pair<Integer, String>> list, Context context, @ColorInt int i, @Px int i2, @Px int i3, @Px int i4) {
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        boolean z = true;
        for (Pair<Integer, String> pair : list) {
            Drawable drawable = context.getDrawable(((Integer) pair.first).intValue());
            if (drawable != null) {
                int i5 = 0;
                drawable.setBounds(0, 0, i2, i2);
                drawable.setTint(i);
                if (z) {
                    z = false;
                } else {
                    i5 = i4;
                }
                PaddedImageSpan paddedImageSpan = new PaddedImageSpan(drawable, 2, i5, i3);
                spannableStringBuilder.append((CharSequence) " ");
                spannableStringBuilder.setSpan(paddedImageSpan, spannableStringBuilder.length() - 1, spannableStringBuilder.length(), 33);
            }
            spannableStringBuilder.append((CharSequence) pair.second);
        }
        return spannableStringBuilder;
    }
}
