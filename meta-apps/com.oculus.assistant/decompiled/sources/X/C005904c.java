package X;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.04c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005904c extends C012109a {
    public static final Map A00(C013009p... c013009pArr) {
        int length = c013009pArr.length;
        if (length <= 0) {
            C09d c09d = C09d.A00;
            C02940Rv.A09(c09d, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
            return c09d;
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap(C012109a.A01(length));
        int i = 0;
        do {
            C013009p c013009p = c013009pArr[i];
            linkedHashMap.put(c013009p.first, c013009p.second);
            i++;
        } while (i < length);
        return linkedHashMap;
    }
}
