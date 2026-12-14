package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06910gm;
import android.icu.util.ULocale;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Locale;

/* loaded from: classes2.dex */
public class LocaleMatcher {

    public class LocaleMatchResult {
        public HashMap extensions = AnonymousClass000.A0j();
        public ILocaleObject matchedLocale;
    }

    public static String[] getAvailableLocales() {
        ArrayList A0i = AnonymousClass000.A0i();
        for (Locale locale : Locale.getAvailableLocales()) {
            A0i.add(locale.toLanguageTag());
        }
        return C06910gm.A1b(A0i);
    }

    public static LocaleMatchResult bestFitMatch(String[] strArr) {
        LocaleMatchResult localeMatchResult = new LocaleMatchResult();
        for (String str : strArr) {
            LocaleObjectICU localeObjectICU = new LocaleObjectICU(str);
            ULocale bestFitBestAvailableLocale = bestFitBestAvailableLocale(localeObjectICU);
            if (bestFitBestAvailableLocale != null) {
                localeMatchResult.matchedLocale = new LocaleObjectICU(bestFitBestAvailableLocale);
                localeMatchResult.extensions = localeObjectICU.getUnicodeExtensions();
                return localeMatchResult;
            }
        }
        localeMatchResult.matchedLocale = LocaleObjectICU.createDefault();
        return localeMatchResult;
    }

    public static String BestAvailableLocale(String[] strArr, String str) {
        while (Arrays.asList(strArr).indexOf(str) <= -1) {
            int lastIndexOf = str.lastIndexOf("-");
            if (lastIndexOf < 0) {
                return "";
            }
            if (lastIndexOf >= 2 && str.charAt(lastIndexOf - 2) == '-') {
                lastIndexOf -= 2;
            }
            str = str.substring(0, lastIndexOf);
        }
        return str;
    }

    public static ULocale bestFitBestAvailableLocale(ILocaleObject iLocaleObject) {
        boolean[] zArr = new boolean[1];
        ULocale acceptLanguage = ULocale.acceptLanguage(new ULocale[]{(ULocale) iLocaleObject.getLocaleWithoutExtensions()}, ULocale.getAvailableLocales(), zArr);
        if (zArr[0] || acceptLanguage == null) {
            return null;
        }
        return acceptLanguage;
    }

    public static String[] bestFitSupportedLocales(String[] strArr) {
        ArrayList A0i = AnonymousClass000.A0i();
        for (String str : strArr) {
            if (bestFitBestAvailableLocale(new LocaleObjectICU(str)) != null) {
                A0i.add(str);
            }
        }
        return C06910gm.A1b(A0i);
    }

    public static LocaleMatchResult lookupMatch(String[] strArr) {
        return lookupMatch(strArr, getAvailableLocales());
    }

    public static String[] lookupSupportedLocales(String[] strArr) {
        ArrayList A0i = AnonymousClass000.A0i();
        String[] availableLocales = getAvailableLocales();
        for (String str : strArr) {
            String BestAvailableLocale = BestAvailableLocale(availableLocales, new LocaleObjectICU(str).toCanonicalTagWithoutExtensions());
            if (BestAvailableLocale != null && !BestAvailableLocale.isEmpty()) {
                A0i.add(str);
            }
        }
        return C06910gm.A1b(A0i);
    }

    public static LocaleMatchResult lookupMatch(String[] strArr, String[] strArr2) {
        LocaleMatchResult localeMatchResult = new LocaleMatchResult();
        for (String str : strArr) {
            LocaleObjectICU localeObjectICU = new LocaleObjectICU(str);
            String BestAvailableLocale = BestAvailableLocale(strArr2, localeObjectICU.toCanonicalTagWithoutExtensions());
            if (!BestAvailableLocale.isEmpty()) {
                localeMatchResult.matchedLocale = new LocaleObjectICU(BestAvailableLocale);
                localeMatchResult.extensions = localeObjectICU.getUnicodeExtensions();
                return localeMatchResult;
            }
        }
        localeMatchResult.matchedLocale = LocaleObjectICU.createDefault();
        return localeMatchResult;
    }
}
