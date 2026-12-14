package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06920gn;
import com.facebook.hermes.intl.JSObjects;
import com.facebook.hermes.intl.LocaleMatcher;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class LocaleResolver {
    public static HashMap resolveLocale(List list, Object obj, List list2) {
        HashMap A0j = AnonymousClass000.A0j();
        boolean equals = ((String) JSObjects.Get(obj, Constants.LOCALEMATCHER)).equals(Constants.LOCALEMATCHER_LOOKUP);
        String[] A0x = C06920gn.A0x(list);
        LocaleMatcher.LocaleMatchResult lookupMatch = equals ? LocaleMatcher.lookupMatch(A0x, LocaleMatcher.getAvailableLocales()) : LocaleMatcher.bestFitMatch(A0x);
        HashSet A0R = AnonymousClass001.A0R();
        Iterator it = list2.iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            Object obj2 = JSObjects.s_null;
            HashMap hashMap = lookupMatch.extensions;
            Object obj3 = obj2;
            if (!hashMap.isEmpty()) {
                obj3 = obj2;
                if (hashMap.containsKey(A0T)) {
                    String str = (String) lookupMatch.extensions.get(A0T);
                    boolean isEmpty = str.isEmpty();
                    String str2 = str;
                    if (isEmpty) {
                        str2 = "true";
                    }
                    A0R.add(A0T);
                    obj3 = str2;
                }
            }
            Object obj4 = obj3;
            if (((HashMap) obj).containsKey(A0T)) {
                Object Get = JSObjects.Get(obj, A0T);
                boolean z = Get instanceof String;
                Object obj5 = Get;
                if (z) {
                    boolean isEmpty2 = ((String) Get).isEmpty();
                    obj5 = Get;
                    if (isEmpty2) {
                        obj5 = new Boolean(true);
                    }
                }
                obj4 = obj3;
                if (!(obj5 instanceof JSObjects.UndefinedObject)) {
                    boolean equals2 = obj5.equals(obj3);
                    obj4 = obj3;
                    if (!equals2) {
                        A0R.remove(A0T);
                        obj4 = obj5;
                    }
                }
            }
            boolean z2 = obj4 instanceof JSObjects.NullObject;
            Object obj6 = obj4;
            if (!z2) {
                obj6 = UnicodeExtensionKeys.resolveKnownAliases(A0T, obj4);
            }
            if ((obj6 instanceof String) && !UnicodeExtensionKeys.isValidKeyword(A0T, (String) obj6, lookupMatch.matchedLocale)) {
                obj6 = JSObjects.s_null;
            }
            A0j.put(A0T, obj6);
        }
        Iterator it2 = A0R.iterator();
        while (it2.hasNext()) {
            String A0T2 = AnonymousClass000.A0T(it2);
            ArrayList A0i = AnonymousClass000.A0i();
            String str3 = (String) UnicodeExtensionKeys.resolveKnownAliases(A0T2, lookupMatch.extensions.get(A0T2));
            if (str3 == null || UnicodeExtensionKeys.isValidKeyword(A0T2, str3, lookupMatch.matchedLocale)) {
                A0i.add(str3);
                lookupMatch.matchedLocale.setUnicodeExtensions(A0T2, A0i);
            }
        }
        A0j.put(Constants.LOCALE, lookupMatch.matchedLocale);
        return A0j;
    }
}
