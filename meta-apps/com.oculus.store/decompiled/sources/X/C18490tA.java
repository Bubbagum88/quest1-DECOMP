package X;

import java.util.Locale;

/* renamed from: X.0tA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18490tA {
    public final C229615e A00 = AbstractC229515d.A00(AbstractC220410t.A0m);

    public static final String A00() {
        C18470t8 c18470t8 = (C18470t8) C17650rB.A00();
        Locale localeA01 = C18470t8.A01(c18470t8, c18470t8.A5X());
        if ("fil".equals(localeA01.getLanguage())) {
            localeA01 = new Locale("tl", localeA01.getCountry());
        }
        if (localeA01.equals(Locale.US) || localeA01.equals(Locale.ENGLISH)) {
            return null;
        }
        String language = localeA01.getLanguage();
        String country = localeA01.getCountry();
        C12060fs.A0L(country);
        return AbstractC10410d4.A0O("raw-", language, country.length() > 0 ? AbstractC10410d4.A0G("-r", localeA01.getCountry()) : "");
    }
}
