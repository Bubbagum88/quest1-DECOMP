package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;

/* renamed from: X.0MS, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0MS {
    public static final long A00(Map map, boolean z) {
        String string;
        if (map == null) {
            return -1L;
        }
        List listA01 = A01("Content-Range", map, z);
        int i = 0;
        if (listA01 == null || listA01.isEmpty()) {
            List listA012 = A01("Content-Length", map, z);
            if (listA012 == null || listA012.isEmpty()) {
                return -1L;
            }
            string = (String) listA012.get(0);
        } else {
            String str = (String) listA01.get(0);
            C12060fs.A0P(str, 0);
            String strSubstring = str.substring(AbstractC11310eY.A02(str, '/', str.length() - 1) + 1);
            int length = strSubstring.length() - 1;
            boolean z2 = false;
            while (i <= length) {
                int i2 = length;
                if (!z2) {
                    i2 = i;
                }
                char cCharAt = strSubstring.charAt(i2);
                boolean z3 = cCharAt < ' ' || cCharAt == ' ';
                if (z2) {
                    if (!z3) {
                        break;
                    }
                    length--;
                } else if (z3) {
                    i++;
                } else {
                    z2 = true;
                }
            }
            string = strSubstring.subSequence(i, length + 1).toString();
        }
        return Long.parseLong(string);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;+Ljava/util/List<Ljava/lang/String;>;>;Ljava/lang/String;Z)Ljava/util/List<Ljava/lang/String;>; */
    public static final List A01(String str, Map map, boolean z) {
        if (!map.containsKey(str)) {
            if (!z) {
                return null;
            }
            Locale locale = Locale.US;
            C12060fs.A0M(locale);
            str = str.toLowerCase(locale);
            if (!map.containsKey(str)) {
                return null;
            }
        }
        return (List) map.get(str);
    }

    public static final Map<String, List<String>> A02(Map<String, List<String>> map) {
        LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC35561mT.A06(map.size()));
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            linkedHashMap.put(entryA0x.getKey(), entryA0x.getValue());
        }
        LinkedHashMap linkedHashMap2 = new LinkedHashMap(AbstractC35561mT.A06(linkedHashMap.size()));
        Iterator itA0u = AnonymousClass001.A0u(linkedHashMap);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x2 = AnonymousClass001.A0x(itA0u);
            Object key = entryA0x2.getKey();
            Iterable iterable = (Iterable) entryA0x2.getValue();
            ArrayList arrayListA02 = AbstractC03250Dx.A02(iterable);
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                AnonymousClass001.A1O(arrayListA02, it);
            }
            linkedHashMap2.put(key, arrayListA02);
        }
        return AbstractC13750jS.A04(linkedHashMap2);
    }
}
