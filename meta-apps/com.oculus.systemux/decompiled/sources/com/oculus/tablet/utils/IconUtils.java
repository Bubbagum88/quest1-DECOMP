package com.oculus.tablet.utils;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.text.Html;
import android.text.SpannableStringBuilder;
import android.text.Spanned;
import android.text.style.ImageSpan;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.notifications.R;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IconUtils {
    private static final String MENU_ICON_SOURCE = "menu_icon";
    private static final String OCULUS_ICON_SOURCE = "oculus_icon";
    private static final Map<String, Integer> mKeyIconMap = new HashMap();

    static {
        mKeyIconMap.put(OCULUS_ICON_SOURCE, Integer.valueOf(R.drawable.toast_cta_oculus_button_icon));
        mKeyIconMap.put(MENU_ICON_SOURCE, Integer.valueOf(com.oculus.tablet.R.drawable.oculus_menu_icon));
    }

    public static Spanned replaceTextWithIcons(Context context, String str, int i, int i2) {
        return replaceTextWithIcons(context, str, mKeyIconMap, i, i2);
    }

    private static Spanned replaceTextWithIcons(Context context, String str, Map<String, Integer> map, int i, int i2) {
        String strReplaceAll = str.replaceAll("(\r\n|\n)", "<br />");
        Html.ImageGetter imageGetterReplaceIcons = replaceIcons(context, map, i, i2);
        Spanned spannedFromHtml = Html.fromHtml(strReplaceAll, 0, imageGetterReplaceIcons, null);
        if (spannedFromHtml == null) {
            return Html.fromHtml(str);
        }
        for (ImageSpan imageSpan : (ImageSpan[]) spannedFromHtml.getSpans(0, spannedFromHtml.length(), ImageSpan.class)) {
            Drawable drawable = imageSpan.getDrawable();
            if (drawable != null) {
                ImageSpan imageSpan2 = new ImageSpan(drawable, 1);
                SpannableStringBuilder spannableStringBuilder = (SpannableStringBuilder) spannedFromHtml;
                spannableStringBuilder.setSpan(imageSpan2, spannedFromHtml.getSpanStart(imageSpan), spannedFromHtml.getSpanEnd(imageSpan), 34);
                spannableStringBuilder.removeSpan(imageSpan);
            }
        }
        return spannedFromHtml;
    }

    private static Html.ImageGetter replaceIcons(final Context context, final Map<String, Integer> map, final int i, final int i2) {
        return new Html.ImageGetter() { // from class: com.oculus.tablet.utils.IconUtils.1
            @Override // android.text.Html.ImageGetter
            @Nullable
            public Drawable getDrawable(String str) throws Resources.NotFoundException {
                for (String str2 : map.keySet()) {
                    if (str2.equals(str) && map.get(str2) != null) {
                        Drawable drawable = context.getResources().getDrawable(((Integer) map.get(str2)).intValue(), context.getTheme());
                        if (drawable != null) {
                            int iDipToPixelsInt = DensityUtils.dipToPixelsInt(i, context.getResources().getDisplayMetrics());
                            drawable.setBounds(0, 0, iDipToPixelsInt, iDipToPixelsInt);
                            drawable.setTint(i2);
                        }
                        return drawable;
                    }
                }
                return null;
            }
        };
    }
}
