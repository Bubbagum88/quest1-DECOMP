package com.oculus.panelapp.messenger.util;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocaleHelper {
    public static final String TAG = "LocaleHelper";

    public static boolean isLocaleEligible(String str, String str2) {
        Locale locale = Locale.getDefault();
        return locale.getCountry().equals(str) && locale.getLanguage().equals(str2);
    }
}
