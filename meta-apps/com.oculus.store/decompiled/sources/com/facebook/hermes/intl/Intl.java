package com.facebook.hermes.intl;

import X.AbstractC49972aS;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C38591rr;
import X.C49982aT;
import android.icu.lang.UCharacter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class Intl {
    public static List<String> getCanonicalLocales(List<String> list) throws C38591rr {
        if (list.size() == 0) {
            return Collections.EMPTY_LIST;
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            if (strA0k == null) {
                throw new C38591rr("Incorrect locale information provided");
            }
            if (strA0k.isEmpty()) {
                throw new C38591rr("Incorrect locale information provided");
            }
            C49982aT c49982aT = new C49982aT(strA0k);
            C49982aT.A00(c49982aT);
            String languageTag = c49982aT.A01.toLanguageTag();
            if (!languageTag.isEmpty() && !arrayListA0t.contains(languageTag)) {
                arrayListA0t.add(languageTag);
            }
        }
        return arrayListA0t;
    }

    public static String toLocaleLowerCase(List<String> list, String str) {
        C49982aT c49982aT = AbstractC49972aS.A01(AnonymousClass001.A1b(list, list.size())).A00;
        C49982aT.A00(c49982aT);
        return UCharacter.toLowerCase(c49982aT.A01, str);
    }

    public static String toLocaleUpperCase(List<String> list, String str) {
        C49982aT c49982aT = AbstractC49972aS.A01(AnonymousClass001.A1b(list, list.size())).A00;
        C49982aT.A00(c49982aT);
        return UCharacter.toUpperCase(c49982aT.A01, str);
    }
}
