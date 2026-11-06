package com.facebook.graphql.calls;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.ReturnsOwnership;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C1O3;
import kotlin.C1O4;
import kotlin.C1O5;
import kotlin.C1O6;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes2.dex */
public abstract class GraphQlCallInput {
    public static final C1O6 PARAMS_COLLECTION_POOL = new C1O6();
    public C1O6 mParamsCollectionPool = PARAMS_COLLECTION_POOL;
    public C1O3 mPoolableParams = null;

    @ReturnsOwnership
    public static final C1O3 A00(GraphQlCallInput graphQlCallInput) {
        C1O3 c1o3 = graphQlCallInput.mPoolableParams;
        if (c1o3 != null) {
            return c1o3;
        }
        C1O3 c1o3A01 = graphQlCallInput.mParamsCollectionPool.A01();
        graphQlCallInput.mPoolableParams = c1o3A01;
        return c1o3A01;
    }

    @Nullable
    private Object A01(@Nullable Object obj) {
        String string;
        if (obj == null) {
            return null;
        }
        if (!(obj instanceof C1O5)) {
            if (!(obj instanceof C1O3)) {
                return obj;
            }
            TreeMap treeMap = new TreeMap();
            A03((C1O3) obj, this, treeMap);
            return treeMap;
        }
        ArrayList<Object> arrayList = ((C1O5) obj).A00;
        if (arrayList.size() > 0 && (arrayList.get(0) instanceof C1O3)) {
            ArrayList arrayListA0d = AnonymousClass000.A0d(arrayList.size());
            for (int i = 0; i < arrayList.size(); i++) {
                if (arrayList.get(i) != null) {
                    arrayListA0d.add(A01(arrayList.get(i)));
                }
            }
            return arrayListA0d;
        }
        if (arrayList.size() > 0 && (arrayList.get(0) instanceof C1O5)) {
            ArrayList arrayListA0d2 = AnonymousClass000.A0d(arrayList.size());
            for (int i2 = 0; i2 < arrayList.size(); i2++) {
                if (arrayList.get(i2) != null) {
                    arrayListA0d2.add(A01(arrayList.get(i2)));
                }
            }
            return arrayListA0d2;
        }
        ArrayList arrayListA0d3 = AnonymousClass000.A0d(arrayList.size());
        for (int i3 = 0; i3 < arrayList.size(); i3++) {
            Object obj2 = arrayList.get(i3);
            if (obj2 == null) {
                string = null;
            } else if ((obj2 instanceof Number) || (obj2 instanceof Boolean)) {
                arrayListA0d3.add(obj2);
            } else {
                string = obj2.toString();
            }
            arrayListA0d3.add(string);
        }
        return arrayListA0d3;
    }

    private final void A02(C1O5 c1o5, @Nullable List list) {
        if (list == null || list.isEmpty()) {
            return;
        }
        for (Object obj : list) {
            if (obj != null) {
                if (obj instanceof List) {
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        List list2 = (List) it.next();
                        C1O5 c1o5A00 = c1o5.A01.A00();
                        c1o5.A03(c1o5A00);
                        A02(c1o5A00, list2);
                    }
                    return;
                }
                if (obj instanceof String) {
                    Iterator it2 = list.iterator();
                    while (it2.hasNext()) {
                        C1O5.A00(c1o5, it2.next());
                    }
                    return;
                }
                if (obj instanceof Boolean) {
                    Iterator it3 = list.iterator();
                    while (it3.hasNext()) {
                        C1O5.A00(c1o5, it3.next());
                    }
                    return;
                }
                if (obj instanceof Number) {
                    Iterator it4 = list.iterator();
                    while (it4.hasNext()) {
                        C1O5.A00(c1o5, it4.next());
                    }
                    return;
                }
                if (obj instanceof Enum) {
                    Iterator it5 = list.iterator();
                    while (it5.hasNext()) {
                        C1O5.A00(c1o5, ((Enum) it5.next()).toString());
                    }
                    return;
                } else if (obj instanceof GraphQlCallInput) {
                    Iterator it6 = list.iterator();
                    while (it6.hasNext()) {
                        c1o5.A03(A00((GraphQlCallInput) it6.next()));
                    }
                    return;
                } else {
                    if (!(obj instanceof Map)) {
                        throw AnonymousClass000.A0G(AnonymousClass000.A0O(obj.getClass(), AnonymousClass000.A0Y("List value type is not supported: ")));
                    }
                    Iterator it7 = list.iterator();
                    while (it7.hasNext()) {
                        Map<String, Object> map = (Map) it7.next();
                        C1O3 c1o3A01 = c1o5.A01.A01();
                        c1o5.A03(c1o3A01);
                        A04(c1o3A01, map);
                    }
                    return;
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0032, code lost:
    
        throw new java.lang.ArrayIndexOutOfBoundsException(r4);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(@androidx.annotation.Nullable kotlin.C1O3 r5, com.facebook.graphql.calls.GraphQlCallInput r6, java.util.Map r7) {
        /*
            if (r5 == 0) goto L33
            r4 = 0
        L3:
            int r3 = r5.A00
            if (r4 >= r3) goto L33
            if (r4 < 0) goto L2d
            if (r4 >= r3) goto L2d
            java.util.ArrayList<java.lang.Object> r2 = r5.A01
            int r0 = r4 << 1
            java.lang.Object r1 = r2.get(r0)
            if (r4 >= r3) goto L27
            int r0 = r4 << 1
            int r0 = r0 + 1
            java.lang.Object r0 = r2.get(r0)
            java.lang.Object r0 = r6.A01(r0)
            r7.put(r1, r0)
            int r4 = r4 + 1
            goto L3
        L27:
            java.lang.ArrayIndexOutOfBoundsException r0 = new java.lang.ArrayIndexOutOfBoundsException
            r0.<init>(r4)
            throw r0
        L2d:
            java.lang.ArrayIndexOutOfBoundsException r0 = new java.lang.ArrayIndexOutOfBoundsException
            r0.<init>(r4)
            throw r0
        L33:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.graphql.calls.GraphQlCallInput.A03(X.1O3, com.facebook.graphql.calls.GraphQlCallInput, java.util.Map):void");
    }

    private final void A04(C1O3 c1o3, Map<String, Object> map) {
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String strA0v = C04780kz.A0v(entryA0h);
            String value = entryA0h.getValue();
            if (value != null) {
                if (value instanceof Boolean) {
                    value = C04780kz.A1Z(value) ? "true" : "false";
                } else if (!(value instanceof Number) && !(value instanceof String)) {
                    if (value instanceof Enum) {
                        value = value.toString();
                    } else if (value instanceof GraphQlCallInput) {
                        c1o3.A03(A00((GraphQlCallInput) value), strA0v);
                    } else if (value instanceof List) {
                        C1O5 c1o5A00 = ((C1O4) c1o3).A01.A00();
                        c1o3.A03(c1o5A00, strA0v);
                        A02(c1o5A00, (List) value);
                    } else {
                        if (!(value instanceof Map)) {
                            throw AnonymousClass000.A0G(AnonymousClass000.A0O(value.getClass(), AnonymousClass000.A0Y("Unexpected object value type ")));
                        }
                        C1O3 c1o3A01 = ((C1O4) c1o3).A01.A01();
                        c1o3.A03(c1o3A01, strA0v);
                        A04(c1o3A01, (Map) value);
                    }
                }
                C1O3.A00(c1o3, value, strA0v);
            }
        }
    }

    public static void A05(GraphQlCallInput graphQlCallInput, Object obj, String str) {
        C1O3.A00(A00(graphQlCallInput), obj, str);
    }

    public final void A06(GraphQlCallInput graphQlCallInput, @Nullable String str) {
        A00(this).A03(A00(graphQlCallInput), str);
    }

    public final void A07(String str, List list) {
        C1O3 c1o3A00 = A00(this);
        C1O5 c1o5A00 = ((C1O4) c1o3A00).A01.A00();
        c1o3A00.A03(c1o5A00, str);
        A02(c1o5A00, list);
    }
}
