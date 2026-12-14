package X;

import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0vv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12130vv extends C12150vx {
    public static final Map A00(Iterable iterable) {
        Object key;
        Object value;
        if (!(iterable instanceof Collection)) {
            LinkedHashMap linkedHashMap = new LinkedHashMap();
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                C0vY c0vY = (C0vY) it.next();
                linkedHashMap.put(c0vY.first, c0vY.second);
            }
            int size = linkedHashMap.size();
            if (size != 0) {
                if (size != 1) {
                    return linkedHashMap;
                }
                Map.Entry A0p = AnonymousClass000.A0p(AnonymousClass000.A0o(linkedHashMap));
                key = A0p.getKey();
                value = A0p.getValue();
                Map singletonMap = Collections.singletonMap(key, value);
                C0U5.A01(singletonMap);
                return singletonMap;
            }
            C12140vw c12140vw = C12140vw.A00;
            C0U5.A05(c12140vw, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
            return c12140vw;
        }
        Collection collection = (Collection) iterable;
        int size2 = collection.size();
        if (size2 != 0) {
            if (size2 != 1) {
                LinkedHashMap linkedHashMap2 = new LinkedHashMap(C12150vx.A02(collection.size()));
                Iterator it2 = iterable.iterator();
                while (it2.hasNext()) {
                    C0vY c0vY2 = (C0vY) it2.next();
                    linkedHashMap2.put(c0vY2.first, c0vY2.second);
                }
                return linkedHashMap2;
            }
            C0vY c0vY3 = (C0vY) (iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next());
            C0U5.A04(c0vY3, 0);
            key = c0vY3.first;
            value = c0vY3.second;
            Map singletonMap2 = Collections.singletonMap(key, value);
            C0U5.A01(singletonMap2);
            return singletonMap2;
        }
        C12140vw c12140vw2 = C12140vw.A00;
        C0U5.A05(c12140vw2, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return c12140vw2;
    }

    public static final Map A01(C0vY... c0vYArr) {
        int length = c0vYArr.length;
        if (length <= 0) {
            C12140vw c12140vw = C12140vw.A00;
            C0U5.A05(c12140vw, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
            return c12140vw;
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap(C12150vx.A02(length));
        int i = 0;
        do {
            C0vY c0vY = c0vYArr[i];
            linkedHashMap.put(c0vY.first, c0vY.second);
            i++;
        } while (i < length);
        return linkedHashMap;
    }
}
