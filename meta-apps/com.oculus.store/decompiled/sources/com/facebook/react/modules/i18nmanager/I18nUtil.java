package com.facebook.react.modules.i18nmanager;

import X.C12060fs;
import X.C1GD;
import android.content.Context;
import android.os.LocaleList;
import android.text.TextUtils;
import java.util.Locale;

/* loaded from: classes.dex */
public final class I18nUtil {
    public static final I18nUtil A00 = new I18nUtil();

    public final boolean A00(Context context) {
        C12060fs.A0P(context, 0);
        return context.getSharedPreferences("com.facebook.react.modules.i18nmanager.I18nUtil", 0).getBoolean("RCTI18nUtil_makeRTLFlipLeftAndRightStyles", true);
    }

    public final boolean A01(Context context) {
        String property;
        C12060fs.A0P(context, 0);
        if ((context.getApplicationInfo().flags & 4194304) == 0) {
            return false;
        }
        if (!context.getSharedPreferences("com.facebook.react.modules.i18nmanager.I18nUtil", 0).getBoolean("RCTI18nUtil_forceRTL", false) && ((property = System.getProperty("FORCE_RTL_FOR_TESTING", "false")) == null || !property.equalsIgnoreCase("true"))) {
            if (!context.getSharedPreferences("com.facebook.react.modules.i18nmanager.I18nUtil", 0).getBoolean("RCTI18nUtil_allowRTL", true)) {
                return false;
            }
            LocaleList locales = context.getResources().getConfiguration().getLocales();
            C1GD c1gd = C1GD.A01;
            Locale locale = locales.get(0);
            if (locale == null) {
                locale = Locale.getDefault();
            }
            if (TextUtils.getLayoutDirectionFromLocale(locale) != 1) {
                return false;
            }
        }
        return true;
    }
}
