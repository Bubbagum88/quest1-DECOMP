package X;

import android.util.LruCache;
import java.util.Locale;
import java.util.Set;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0t8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18470t8 implements InterfaceC15250mI {
    public final InterfaceC17660rC<Locale> A02;
    public final C16960pk A04;
    public static final Locale A06 = Locale.US;
    public static final Locale A05 = Locale.ENGLISH;
    public static final Locale A07 = new Locale("fb", "HA");
    public final LruCache<Locale, Locale> A00 = new LruCache<>(5);
    public final LruCache<String, Locale> A03 = new LruCache<>(5);
    public final AtomicReference<Locale> A01 = new AtomicReference<>();

    public C18470t8(C16960pk c16960pk, InterfaceC17660rC interfaceC17660rC) {
        this.A04 = c16960pk;
        this.A02 = interfaceC17660rC;
    }

    public static String A00(String str) {
        switch (str) {
            case "ne-NP-xAI":
                return "ne_NP_xAI";
            case "as-IN-xAI":
                return "as_IN_xAI";
            case "ml-IN-xAI":
                return "ml_IN_xAI";
            case "ur-PK-xAI":
                return "ur_PK_xAI";
            case "zh-Hans":
            case "zh-CN":
            case "zh-Hans-CN":
                return "zh_CN";
            case "zh-Hant":
            case "zh-TW":
            case "zh-Hant-TW":
                return "zh_TW";
            case "en-GB":
                return "en_GB";
            case "es-ES":
                return "es_ES";
            case "fb-LS":
                return "fb_LS";
            case "fr-CA":
                return "fr_CA";
            case "pt-PT":
                return "pt_PT";
            case "zh-HK":
            case "zh-Hant-HK":
                return "zh_HK";
            case "pa-IN-xAI":
                return "pa_IN_xAI";
            case "or-IN-xAI":
                return "or_IN_xAI";
            default:
                return null;
        }
    }

    public static final Locale A01(C18470t8 c18470t8, Locale locale) {
        Set<String> set = C16960pk.A00;
        if (set.isEmpty()) {
            return locale;
        }
        LruCache<Locale, Locale> lruCache = c18470t8.A00;
        Locale locale2 = lruCache.get(locale);
        if (locale2 == null) {
            locale2 = new Locale(locale.getLanguage(), locale.getCountry());
            lruCache.put(locale, locale2);
        }
        if (set.contains(locale2.toString())) {
            return locale2;
        }
        String language = locale.getLanguage();
        if (!set.contains(language)) {
            return A05;
        }
        LruCache<String, Locale> lruCache2 = c18470t8.A03;
        Locale locale3 = lruCache2.get(language);
        if (locale3 != null) {
            return locale3;
        }
        Locale locale4 = new Locale(language);
        lruCache2.put(language, locale4);
        return locale4;
    }

    @Override // X.InterfaceC15250mI
    public final Locale A5X() {
        String strA02;
        Locale locale = this.A02.get();
        if (C19640vH.A00()) {
            if (!C19640vH.A00() || (((strA02 = System.getProperty("fb.e2e.e2e_locale")) == null || strA02.equals("")) && ((strA02 = System.getProperty(AbstractC10410d4.A0G("fb.e2e.", "fb.e2e.e2e_locale"))) == null || strA02.equals("")))) {
                strA02 = C1Y5.A02("fb.e2e.e2e_locale");
            }
            Locale locale2 = A07;
            if (locale2.toString().equals(strA02)) {
                locale = locale2;
            } else {
                String[] strArrSplit = strA02.split("_");
                int length = strArrSplit.length;
                if (length == 1) {
                    locale2 = new Locale(strArrSplit[0]);
                } else if (length == 2) {
                    locale2 = new Locale(strArrSplit[0], strArrSplit[1]);
                }
                locale = locale2;
            }
        }
        Set<String> set = C16960pk.A00;
        if (set.isEmpty() || set.contains(locale.getLanguage())) {
            return locale;
        }
        LruCache<Locale, Locale> lruCache = this.A00;
        Locale locale3 = lruCache.get(locale);
        if (locale3 == null) {
            locale3 = new Locale(locale.getLanguage(), locale.getCountry());
            lruCache.put(locale, locale3);
        }
        return (set.contains(locale3.toString()) || locale.toString().equals(A07.toString())) ? locale : A06;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0060  */
    @Override // X.InterfaceC15250mI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A7B() {
        /*
            Method dump skipped, instructions count: 2210
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18470t8.A7B():java.lang.String");
    }
}
