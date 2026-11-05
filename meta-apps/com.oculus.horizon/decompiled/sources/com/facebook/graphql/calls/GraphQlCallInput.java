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
import kotlin.C04750fe;
import kotlin.C04920gA;
import kotlin.C0Qb;
import kotlin.C0Qc;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes2.dex */
public abstract class GraphQlCallInput {
    public static final C0Qc PARAMS_COLLECTION_POOL = new C0Qc();
    public C0Qc mParamsCollectionPool = PARAMS_COLLECTION_POOL;
    public C04750fe mPoolableParams = null;

    @ReturnsOwnership
    public static final C04750fe A00(GraphQlCallInput graphQlCallInput) {
        C04750fe c04750fe = graphQlCallInput.mPoolableParams;
        if (c04750fe != null) {
            return c04750fe;
        }
        C04750fe c04750feA00 = graphQlCallInput.mParamsCollectionPool.A00();
        graphQlCallInput.mPoolableParams = c04750feA00;
        return c04750feA00;
    }

    @Nullable
    private Object A01(@Nullable Object obj) {
        String string;
        if (obj == null) {
            return null;
        }
        if (!(obj instanceof C04920gA)) {
            if (!(obj instanceof C04750fe)) {
                return obj;
            }
            TreeMap treeMap = new TreeMap();
            A03((C04750fe) obj, this, treeMap);
            return treeMap;
        }
        ArrayList<Object> arrayList = ((C04920gA) obj).A00;
        if (arrayList.size() > 0 && (arrayList.get(0) instanceof C04750fe)) {
            ArrayList arrayListA0k = AnonymousClass000.A0k(arrayList.size());
            for (int i = 0; i < arrayList.size(); i++) {
                if (arrayList.get(i) != null) {
                    arrayListA0k.add(A01(arrayList.get(i)));
                }
            }
            return arrayListA0k;
        }
        if (arrayList.size() > 0 && (arrayList.get(0) instanceof C04920gA)) {
            ArrayList arrayListA0k2 = AnonymousClass000.A0k(arrayList.size());
            for (int i2 = 0; i2 < arrayList.size(); i2++) {
                if (arrayList.get(i2) != null) {
                    arrayListA0k2.add(A01(arrayList.get(i2)));
                }
            }
            return arrayListA0k2;
        }
        ArrayList arrayListA0k3 = AnonymousClass000.A0k(arrayList.size());
        for (int i3 = 0; i3 < arrayList.size(); i3++) {
            Object obj2 = arrayList.get(i3);
            if (obj2 == null) {
                string = null;
            } else if ((obj2 instanceof Number) || (obj2 instanceof Boolean)) {
                arrayListA0k3.add(obj2);
            } else {
                string = obj2.toString();
            }
            arrayListA0k3.add(string);
        }
        return arrayListA0k3;
    }

    public static final void A02(C04920gA c04920gA, @Nullable GraphQlCallInput graphQlCallInput, List list) {
        if (list == null || list.isEmpty()) {
            return;
        }
        for (Object obj : list) {
            if (obj != null) {
                if (obj instanceof List) {
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        List list2 = (List) it.next();
                        C0Qc c0Qc = c04920gA.A01;
                        C04920gA c04920gAA00 = c0Qc.A00.A00();
                        if (c04920gAA00 == null) {
                            c04920gAA00 = new C04920gA();
                        }
                        c04920gAA00.A05(c0Qc);
                        c04920gA.A0A(c04920gAA00);
                        A02(c04920gAA00, graphQlCallInput, list2);
                    }
                    return;
                }
                if (obj instanceof String) {
                    Iterator it2 = list.iterator();
                    while (it2.hasNext()) {
                        C04920gA.A01(c04920gA, it2.next());
                    }
                    return;
                }
                if (obj instanceof Boolean) {
                    Iterator it3 = list.iterator();
                    while (it3.hasNext()) {
                        C04920gA.A01(c04920gA, it3.next());
                    }
                    return;
                }
                if (obj instanceof Number) {
                    Iterator it4 = list.iterator();
                    while (it4.hasNext()) {
                        C04920gA.A01(c04920gA, it4.next());
                    }
                    return;
                }
                if (obj instanceof Enum) {
                    Iterator it5 = list.iterator();
                    while (it5.hasNext()) {
                        C04920gA.A01(c04920gA, ((Enum) it5.next()).toString());
                    }
                    return;
                } else if (obj instanceof GraphQlCallInput) {
                    Iterator it6 = list.iterator();
                    while (it6.hasNext()) {
                        c04920gA.A0A(A00((GraphQlCallInput) it6.next()));
                    }
                    return;
                } else {
                    if (!(obj instanceof Map)) {
                        throw AnonymousClass000.A0H(AnonymousClass000.A0S(obj.getClass(), AnonymousClass000.A0f("List value type is not supported: ")));
                    }
                    Iterator it7 = list.iterator();
                    while (it7.hasNext()) {
                        Map<String, Object> map = (Map) it7.next();
                        C04750fe c04750feA00 = c04920gA.A01.A00();
                        c04920gA.A0A(c04750feA00);
                        graphQlCallInput.A04(c04750feA00, map);
                    }
                    return;
                }
            }
        }
    }

    public static void A03(@Nullable C04750fe c04750fe, GraphQlCallInput graphQlCallInput, Map map) {
        if (c04750fe != null) {
            int i = 0;
            while (true) {
                int i2 = c04750fe.A00;
                if (i >= i2) {
                    return;
                }
                if (i < 0 || i >= i2) {
                    break;
                }
                map.put(c04750fe.A01.get(i << 1), graphQlCallInput.A01(c04750fe.A0B(i)));
                i++;
            }
            throw new ArrayIndexOutOfBoundsException(i);
        }
    }

    private final void A04(C04750fe c04750fe, Map<String, Object> map) {
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            String strA0a = AnonymousClass000.A0a(entryA0p);
            String value = entryA0p.getValue();
            if (value != null) {
                if (value instanceof Boolean) {
                    value = AnonymousClass000.A1X(value) ? "true" : "false";
                } else if (!(value instanceof Number) && !(value instanceof String)) {
                    if (value instanceof Enum) {
                        value = value.toString();
                    } else if (value instanceof GraphQlCallInput) {
                        c04750fe.A0C(A00((GraphQlCallInput) value), strA0a);
                    } else if (value instanceof List) {
                        A02(c04750fe.A0A(strA0a), this, (List) value);
                    } else {
                        if (!(value instanceof Map)) {
                            throw AnonymousClass000.A0H(AnonymousClass000.A0S(value.getClass(), AnonymousClass000.A0f("Unexpected object value type ")));
                        }
                        C04750fe c04750feA00 = ((C0Qb) c04750fe).A01.A00();
                        c04750fe.A0C(c04750feA00, strA0a);
                        A04(c04750feA00, (Map) value);
                    }
                }
                C04750fe.A01(c04750fe, value, strA0a);
            }
        }
    }
}
