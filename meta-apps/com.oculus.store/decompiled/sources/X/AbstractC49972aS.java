package X;

import android.icu.util.ULocale;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Locale;

/* renamed from: X.2aS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49972aS {
    public static ULocale A00(C49982aT c49982aT) {
        ULocale[] availableLocales = ULocale.getAvailableLocales();
        C49982aT.A00(c49982aT);
        ULocale.Builder builder = new ULocale.Builder();
        builder.setLocale(c49982aT.A01);
        builder.clearExtensions();
        boolean[] zArr = new boolean[1];
        ULocale uLocaleAcceptLanguage = ULocale.acceptLanguage(new ULocale[]{builder.build()}, availableLocales, zArr);
        if (zArr[0] || uLocaleAcceptLanguage == null) {
            return null;
        }
        return uLocaleAcceptLanguage;
    }

    public static C50192ap A01(String[] strArr) {
        C50192ap c50192ap = new C50192ap();
        for (String str : strArr) {
            C49982aT c49982aT = new C49982aT(str);
            ULocale uLocaleA00 = A00(c49982aT);
            if (uLocaleA00 != null) {
                C49982aT c49982aT2 = new C49982aT();
                c49982aT2.A00 = null;
                c49982aT2.A02 = false;
                c49982aT2.A01 = uLocaleA00;
                c50192ap.A00 = c49982aT2;
                c50192ap.A01 = c49982aT.A02();
                return c50192ap;
            }
        }
        ULocale uLocale = ULocale.getDefault(ULocale.Category.FORMAT);
        C49982aT c49982aT3 = new C49982aT();
        c49982aT3.A00 = null;
        c49982aT3.A02 = false;
        c49982aT3.A01 = uLocale;
        c50192ap.A00 = c49982aT3;
        return c50192ap;
    }

    public static String A02(String str, String[] strArr) {
        while (Arrays.asList(strArr).indexOf(str) <= -1) {
            int iLastIndexOf = str.lastIndexOf("-");
            if (iLastIndexOf < 0) {
                return "";
            }
            if (iLastIndexOf >= 2 && str.charAt(iLastIndexOf - 2) == '-') {
                iLastIndexOf -= 2;
            }
            str = AnonymousClass001.A0i(str, iLastIndexOf);
        }
        return str;
    }

    public static String[] A03(Object obj, List list) {
        String str = (String) AbstractC50002aV.A01(C1VU.A01, obj, AbstractC49922aJ.A02, "best fit", "localeMatcher");
        String[] strArr = new String[list.size()];
        boolean zEquals = str.equals("best fit");
        String[] strArr2 = (String[]) list.toArray(strArr);
        return zEquals ? A04(strArr2) : A05(strArr2);
    }

    public static String[] A04(String[] strArr) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (String str : strArr) {
            if (A00(new C49982aT(str)) != null) {
                arrayListA0t.add(str);
            }
        }
        return (String[]) arrayListA0t.toArray(new String[arrayListA0t.size()]);
    }

    public static String[] A05(String[] strArr) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        for (Locale locale : Locale.getAvailableLocales()) {
            arrayListA0t2.add(locale.toLanguageTag());
        }
        String[] strArr2 = (String[]) arrayListA0t2.toArray(new String[arrayListA0t2.size()]);
        for (String str : strArr) {
            C49982aT c49982aT = new C49982aT(str);
            C49982aT.A00(c49982aT);
            ULocale.Builder builder = new ULocale.Builder();
            builder.setLocale(c49982aT.A01);
            builder.clearExtensions();
            String strA02 = A02(builder.build().toLanguageTag(), strArr2);
            if (strA02 != null && !strA02.isEmpty()) {
                arrayListA0t.add(str);
            }
        }
        return (String[]) arrayListA0t.toArray(new String[arrayListA0t.size()]);
    }
}
