package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06920gn;
import android.icu.lang.UCharacter;
import android.icu.util.ULocale;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class Intl {
    public static List canonicalizeLocaleList(List list) {
        if (list.size() == 0) {
            return Collections.emptyList();
        }
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (A0T == null || A0T.isEmpty()) {
                throw C06920gn.A0M("Incorrect locale information provided");
            }
            String canonicalizeLocaleId = LocaleIdentifier.canonicalizeLocaleId(A0T);
            if (!canonicalizeLocaleId.isEmpty() && !A0i.contains(canonicalizeLocaleId)) {
                A0i.add(canonicalizeLocaleId);
            }
        }
        return A0i;
    }

    public static List getCanonicalLocales(List list) {
        return canonicalizeLocaleList(list);
    }

    public static String toLocaleLowerCase(List list, String str) {
        return UCharacter.toLowerCase((ULocale) LocaleMatcher.bestFitMatch(C06920gn.A0x(list)).matchedLocale.getLocale(), str);
    }

    public static String toLocaleUpperCase(List list, String str) {
        return UCharacter.toUpperCase((ULocale) LocaleMatcher.bestFitMatch(C06920gn.A0x(list)).matchedLocale.getLocale(), str);
    }
}
