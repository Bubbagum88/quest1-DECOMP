package com.oculus.ocui;

import X.AnonymousClass000;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.text.SpannableStringBuilder;
import android.text.style.StyleSpan;
import android.util.Log;
import android.util.Pair;
import android.util.TypedValue;
import com.oculus.fitnesstracker.R;
import com.oculus.os.SettingsManager;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class OCTextUtils {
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

    public SpannableStringBuilder appendIconsWithText(List list, Context context) {
        return appendIconsWithText(list, context, OCThemeUtil.getColorInt(context, R.attr.ocSecondaryIcon, 0), context.getResources().getDimensionPixelSize(R.dimen.banner_margin), context.getResources().getDimensionPixelSize(R.dimen.abc_action_bar_elevation_material), context.getResources().getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material));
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

    public OCTextUtils(SettingsManager settingsManager) {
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

    public int getFontSizeSetting() {
        return this.mFontSizeSetting;
    }

    public SpannableStringBuilder appendIconsWithText(List list, Context context, int i, int i2, int i3, int i4) {
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        Iterator it = list.iterator();
        boolean z = true;
        while (it.hasNext()) {
            Pair pair = (Pair) it.next();
            Drawable drawable = context.getDrawable(AnonymousClass000.A06(pair.first));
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
