package com.facebook.graphql.calls;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C17S;
import X.C17T;
import X.C17U;
import X.C17V;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes.dex */
public abstract class GraphQlCallInput {
    public static final C17V A02 = new C17V();
    public C17V A01 = A02;
    public C17T A00 = null;

    public static final C17T A00(GraphQlCallInput graphQlCallInput) {
        C17T c17t = graphQlCallInput.A00;
        if (c17t != null) {
            return c17t;
        }
        C17T c17tA01 = graphQlCallInput.A01.A01();
        graphQlCallInput.A00 = c17tA01;
        return c17tA01;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v4, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r5v5, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r5v6, types: [java.util.AbstractCollection, java.util.ArrayList] */
    private Object A01(Object obj) {
        String string;
        if (obj == 0) {
            return null;
        }
        if (obj instanceof C17U) {
            ArrayList<Object> arrayList = ((C17U) obj).A00;
            if (arrayList.size() > 0 && (arrayList.get(0) instanceof C17T)) {
                obj = new ArrayList(arrayList.size());
                for (int i = 0; i < arrayList.size(); i++) {
                    if (arrayList.get(i) != null) {
                        obj.add(A01(arrayList.get(i)));
                    }
                }
            } else if (arrayList.size() <= 0 || !(arrayList.get(0) instanceof C17U)) {
                obj = new ArrayList(arrayList.size());
                for (int i2 = 0; i2 < arrayList.size(); i2++) {
                    Object obj2 = arrayList.get(i2);
                    if (obj2 == null) {
                        string = null;
                    } else if ((obj2 instanceof Number) || (obj2 instanceof Boolean)) {
                        obj.add(obj2);
                    } else {
                        string = obj2.toString();
                    }
                    obj.add(string);
                }
            } else {
                obj = new ArrayList(arrayList.size());
                for (int i3 = 0; i3 < arrayList.size(); i3++) {
                    if (arrayList.get(i3) != null) {
                        obj.add(A01(arrayList.get(i3)));
                    }
                }
            }
        } else if (obj instanceof C17T) {
            TreeMap treeMap = new TreeMap();
            A03((C17T) obj, this, treeMap);
            return treeMap;
        }
        return obj;
    }

    public static final void A02(C17U c17u, GraphQlCallInput graphQlCallInput, List list) {
        if (list == null || list.isEmpty()) {
            return;
        }
        for (Object obj : list) {
            if (obj != null) {
                if (obj instanceof List) {
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        List list2 = (List) it.next();
                        C17U c17uA00 = c17u.A01.A00();
                        c17u.A05(c17uA00);
                        A02(c17uA00, graphQlCallInput, list2);
                    }
                    return;
                }
                if (obj instanceof String) {
                    Iterator it2 = list.iterator();
                    while (it2.hasNext()) {
                        C17U.A00(c17u, it2.next());
                    }
                    return;
                }
                if (obj instanceof Boolean) {
                    Iterator it3 = list.iterator();
                    while (it3.hasNext()) {
                        C17U.A00(c17u, it3.next());
                    }
                    return;
                }
                if (obj instanceof Number) {
                    Iterator it4 = list.iterator();
                    while (it4.hasNext()) {
                        C17U.A00(c17u, it4.next());
                    }
                    return;
                }
                if (obj instanceof Enum) {
                    Iterator it5 = list.iterator();
                    while (it5.hasNext()) {
                        C17U.A00(c17u, it5.next().toString());
                    }
                    return;
                } else if (obj instanceof GraphQlCallInput) {
                    Iterator it6 = list.iterator();
                    while (it6.hasNext()) {
                        c17u.A05(A00((GraphQlCallInput) it6.next()));
                    }
                    return;
                } else {
                    if (!(obj instanceof Map)) {
                        throw AnonymousClass000.A0V(AnonymousClass003.A0b("List value type is not supported: ", obj));
                    }
                    Iterator it7 = list.iterator();
                    while (it7.hasNext()) {
                        Map<String, Object> map = (Map) it7.next();
                        C17T c17tA01 = c17u.A01.A01();
                        c17u.A05(c17tA01);
                        graphQlCallInput.A04(c17tA01, map);
                    }
                    return;
                }
            }
        }
    }

    public static void A03(C17T c17t, GraphQlCallInput graphQlCallInput, Map map) {
        if (c17t != null) {
            for (int i = 0; i < c17t.A00; i++) {
                map.put(c17t.A06(i), graphQlCallInput.A01(c17t.A05(i)));
            }
        }
    }

    private final void A04(C17T c17t, Map<String, Object> map) {
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            String strA0m = AnonymousClass001.A0m(entryA0x);
            String value = entryA0x.getValue();
            if (value != null) {
                if (value instanceof Boolean) {
                    value = AnonymousClass000.A1W(value) ? "true" : "false";
                } else if (!(value instanceof Number) && !(value instanceof String)) {
                    if (value instanceof Enum) {
                        value = value.toString();
                    } else if (value instanceof GraphQlCallInput) {
                        c17t.A07(A00((GraphQlCallInput) value), strA0m);
                    } else if (value instanceof List) {
                        C17U c17uA00 = ((C17S) c17t).A01.A00();
                        c17t.A07(c17uA00, strA0m);
                        A02(c17uA00, this, (List) value);
                    } else {
                        if (!(value instanceof Map)) {
                            throw AnonymousClass000.A0V(AnonymousClass003.A0b("Unexpected object value type ", value));
                        }
                        C17T c17tA01 = ((C17S) c17t).A01.A01();
                        c17t.A07(c17tA01, strA0m);
                        A04(c17tA01, (Map) value);
                    }
                }
                C17T.A00(c17t, value, strA0m);
            }
        }
    }
}
