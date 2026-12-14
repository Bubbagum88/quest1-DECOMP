package com.facebook.hermes.intl;

/* loaded from: classes2.dex */
public class LocaleObject {
    public static ILocaleObject createFromLocaleId(String str) {
        return new LocaleObjectICU(str);
    }

    public static ILocaleObject createDefault() {
        return LocaleObjectICU.createDefault();
    }
}
