package X;

import android.icu.util.ULocale;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;

/* renamed from: X.2aR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49962aR {
    /* JADX WARN: Multi-variable type inference failed */
    public static HashMap<String, Object> A00(List<String> list, Object obj, List<String> list2) throws C38591rr {
        C50192ap c50192apA01;
        HashMap<String, Object> map = new HashMap<>();
        boolean zEquals = ((String) AbstractC50202aq.A00(list, "localeMatcher")).equals("lookup");
        String[] strArr = (String[]) obj.toArray(new String[obj.size()]);
        if (zEquals) {
            ArrayList arrayList = new ArrayList();
            for (Locale locale : Locale.getAvailableLocales()) {
                arrayList.add(locale.toLanguageTag());
            }
            String[] strArr2 = (String[]) arrayList.toArray(new String[arrayList.size()]);
            c50192apA01 = new C50192ap();
            int length = strArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    ULocale uLocale = ULocale.getDefault(ULocale.Category.FORMAT);
                    C49982aT c49982aT = new C49982aT();
                    c49982aT.A00 = null;
                    c49982aT.A02 = false;
                    c49982aT.A01 = uLocale;
                    c50192apA01.A00 = c49982aT;
                    break;
                }
                C49982aT c49982aT2 = new C49982aT(strArr[i]);
                C49982aT.A00(c49982aT2);
                ULocale.Builder builder = new ULocale.Builder();
                builder.setLocale(c49982aT2.A01);
                builder.clearExtensions();
                String strA02 = AbstractC49972aS.A02(builder.build().toLanguageTag(), strArr2);
                if (!strA02.isEmpty()) {
                    c50192apA01.A00 = new C49982aT(strA02);
                    c50192apA01.A01 = c49982aT2.A02();
                    break;
                }
                i++;
            }
        } else {
            c50192apA01 = AbstractC49972aS.A01(strArr);
        }
        HashSet hashSet = new HashSet();
        for (String str : list2) {
            Object obj2 = AbstractC50202aq.A00;
            HashMap<String, String> map2 = c50192apA01.A01;
            Object obj3 = obj2;
            if (!map2.isEmpty()) {
                obj3 = obj2;
                if (map2.containsKey(str)) {
                    String str2 = c50192apA01.A01.get(str);
                    boolean zIsEmpty = str2.isEmpty();
                    String str3 = str2;
                    if (zIsEmpty) {
                        str3 = "true";
                    }
                    hashSet.add(str);
                    obj3 = str3;
                }
            }
            Object obj4 = obj3;
            if (((AbstractMap) list).containsKey(str)) {
                Object objA00 = AbstractC50202aq.A00(list, str);
                boolean z = objA00 instanceof String;
                Object obj5 = objA00;
                if (z) {
                    boolean zIsEmpty2 = ((String) objA00).isEmpty();
                    obj5 = objA00;
                    if (zIsEmpty2) {
                        obj5 = true;
                    }
                }
                obj4 = obj3;
                if (!(obj5 instanceof C50222as)) {
                    boolean zEquals2 = obj5.equals(obj3);
                    obj4 = obj3;
                    if (!zEquals2) {
                        hashSet.remove(str);
                        obj4 = obj5;
                    }
                }
            }
            boolean z2 = obj4 instanceof C50232at;
            Object objA002 = obj4;
            if (!z2) {
                objA002 = AbstractC49992aU.A00(obj4, str);
            }
            if (objA002 instanceof String) {
                if (!AbstractC49992aU.A01(c50192apA01.A00, str, (String) objA002)) {
                    map.put(str, obj2);
                }
            }
            map.put(str, objA002);
        }
        Iterator it = hashSet.iterator();
        while (it.hasNext()) {
            String str4 = (String) it.next();
            ArrayList<String> arrayList2 = new ArrayList<>();
            String str5 = (String) AbstractC49992aU.A00(c50192apA01.A01.get(str4), str4);
            if (str5 == null || AbstractC49992aU.A01(c50192apA01.A00, str4, str5)) {
                arrayList2.add(str5);
                c50192apA01.A00.A03(str4, arrayList2);
            }
        }
        map.put("locale", c50192apA01.A00);
        return map;
    }
}
