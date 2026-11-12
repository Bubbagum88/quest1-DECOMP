package X;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.TreeMap;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0XJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XJ {
    private final Object A00(Object obj) throws C04E {
        if (!(obj instanceof Map)) {
            if (!(obj instanceof Object[])) {
                return obj;
            }
            Object[] objArr = (Object[]) obj;
            ArrayList arrayListA0u = AnonymousClass000.A0u(objArr.length);
            for (Object obj2 : objArr) {
                arrayListA0u.add(A00(obj2));
            }
            return new JSONArray((Collection) arrayListA0u);
        }
        Map map = (Map) obj;
        if (!map.isEmpty()) {
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                if (!(AnonymousClass001.A0x(itA10).getKey() instanceof String)) {
                    throw new C04E("Query variables has non-string key value", null);
                }
            }
        }
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.collections.Map<kotlin.String, kotlin.Any?>");
        TreeMap treeMap = new TreeMap(map);
        LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC35561mT.A06(treeMap.size()));
        Iterator itA0u = AnonymousClass001.A0u(treeMap);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            linkedHashMap.put(entryA0x.getKey(), C14430kg.A04.A00(entryA0x.getValue()));
        }
        return new JSONObject(linkedHashMap);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;+Ljava/lang/Object;>;Ljava/lang/String;)Ljava/lang/String; */
    public final String A01(String str, String str2, String str3, Map map) throws C04E {
        C12060fs.A0P(map, 2);
        Object objA00 = A00(map);
        C12060fs.A0Y(objA00, "null cannot be cast to non-null type org.json.JSONObject");
        return AbstractC10410d4.A0a(str2, "__PREFETCHER__", C12060fs.A0E(objA00), "__PREFETCHER__{\"actorID\":\"", str, "\"}__PREFETCHER__", str3);
    }
}
