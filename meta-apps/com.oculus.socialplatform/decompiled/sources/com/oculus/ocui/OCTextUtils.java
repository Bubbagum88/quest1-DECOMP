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
import com.oculus.os.SettingsManager;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.apache.commons.cli.HelpFormatter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCTextUtils {

    @Nullable
    public static OCTextUtils sInstance;
    public int mFontSizeSetting;

    /* loaded from: classes.dex */
    public interface FontSizes {
        public static final int EXTRA_LARGE = 2;
        public static final int LARGE = 1;
        public static final int LARGEST = 3;
        public static final int MEDIUM = 0;
        public static final int SMALL = -1;
    }

    private float getPixels(Resources resources, int i) {
        return TypedValue.applyDimension(2, i, resources.getDisplayMetrics());
    }

    @TargetApi(29)
    public SpannableStringBuilder appendIconsWithText(List<Pair<Integer, String>> list, Context context) {
        return appendIconsWithText(list, context, OCThemeUtil.getColorInt(context, R.attr.ocSecondaryIcon, 0), C1Gc.A03(context), C1Gd.A02(context), C1Gc.A02(context));
    }

    public float getFontScaledSize(Resources resources, int i, int i2) {
        return getFontScaledSize(resources, (int) TypedValue.applyDimension(i, i2, resources.getDisplayMetrics()));
    }

    public float getFontScaledSizeSP(Resources resources, int i) {
        return getFontScaledSize(resources, 2, i);
    }

    public static synchronized OCTextUtils getInstance() {
        OCTextUtils oCTextUtils;
        synchronized (OCTextUtils.class) {
            oCTextUtils = sInstance;
            if (oCTextUtils == null) {
                oCTextUtils = new OCTextUtils(null);
                sInstance = oCTextUtils;
            }
        }
        return oCTextUtils;
    }

    public SpannableStringBuilder createBoldTextSpannable(String str) {
        int indexOf = str.indexOf(OCLink.LINK_TAG_START);
        String replace = str.replace(OCLink.LINK_TAG_START, "");
        int indexOf2 = replace.indexOf(OCLink.LINK_TAG_END);
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(replace.replace(OCLink.LINK_TAG_END, ""));
        spannableStringBuilder.setSpan(new StyleSpan(1), indexOf, indexOf2, 33);
        return spannableStringBuilder;
    }

    public int getFontSizeSetting() {
        return this.mFontSizeSetting;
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

    @TargetApi(29)
    public SpannableStringBuilder appendIconsWithText(List<Pair<Integer, String>> list, Context context, @ColorInt int i, @Px int i2, @Px int i3, @Px int i4) {
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        boolean z = true;
        for (Pair<Integer, String> pair : list) {
            Drawable drawable = context.getDrawable(C1Gc.A07(pair.first));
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
                spannableStringBuilder.append((CharSequence) HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
                spannableStringBuilder.setSpan(paddedImageSpan, spannableStringBuilder.length() - 1, spannableStringBuilder.length(), 33);
            }
            spannableStringBuilder.append((CharSequence) pair.second);
        }
        return spannableStringBuilder;
    }

    public float getFontScaledSize(Resources resources, float f) {
        float f2;
        int i = this.mFontSizeSetting;
        if (i != -1) {
            if (i != 1) {
                if (i != 2) {
                    if (i == 3) {
                        i = 6;
                    }
                } else {
                    i = 4;
                }
            } else {
                f2 = getPixels(resources, 2);
                return f + f2;
            }
        } else {
            i = -2;
        }
        f2 = getPixels(resources, i);
        return f + f2;
    }
}
