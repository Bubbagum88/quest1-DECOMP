package com.facebook.graphql.calls;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.ReturnsOwnership;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;
import kotlin.AnonymousClass001;
import kotlin.C02490Oj;
import kotlin.C0Oi;
import kotlin.C0rA;
import kotlin.C0rB;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes2.dex */
public abstract class GraphQlCallInput {
    public static final C02490Oj PARAMS_COLLECTION_POOL = new C02490Oj();
    public C02490Oj mParamsCollectionPool = PARAMS_COLLECTION_POOL;
    public C0rA mPoolableParams = null;

    public static void A00(String str, GraphQlCallInput graphQlCallInput) {
        graphQlCallInput.put("actor_id", str);
    }

    public static void A01(String str, GraphQlCallInput graphQlCallInput) {
        graphQlCallInput.put("client_mutation_id", str);
    }

    private void addObjectToMap(C0rA c0rA, String str, @Nullable Object obj) {
        if (obj != null) {
            if (obj instanceof Boolean) {
                obj = AnonymousClass001.A1Y(obj) ? "true" : "false";
            } else if (!(obj instanceof Number) && !(obj instanceof String)) {
                if (!(obj instanceof Enum)) {
                    if (obj instanceof GraphQlCallInput) {
                        c0rA.A05(((GraphQlCallInput) obj).getAcquiredParamsMap(), str);
                        return;
                    }
                    if (!(obj instanceof List)) {
                        if (!(obj instanceof Map)) {
                            throw AnonymousClass001.A0M(AnonymousClass001.A0W(obj.getClass(), AnonymousClass001.A0j("Unexpected object value type ")));
                        }
                        C0rA A00 = ((C0Oi) c0rA).A01.A00();
                        c0rA.A05(A00, str);
                        addMapToParamsCollectionMap(A00, (Map) obj);
                        return;
                    }
                    C02490Oj c02490Oj = ((C0Oi) c0rA).A01;
                    C0rB A18 = c02490Oj.A00.A18();
                    if (A18 == null) {
                        A18 = new C0rB();
                    }
                    A18.A03(c02490Oj);
                    c0rA.A05(A18, str);
                    addListToArray(A18, (List) obj);
                    return;
                }
                obj = obj.toString();
            }
            C0rA.A00(c0rA, str, obj);
        }
    }

    private void copyParamsToMap(@Nullable C0rA c0rA, Map<String, Object> map) {
        if (c0rA != null) {
            for (int i = 0; i < c0rA.A00; i++) {
                String A04 = c0rA.A04(i);
                if (i < 0 || i >= c0rA.A00) {
                    throw new ArrayIndexOutOfBoundsException(i);
                }
                map.put(A04, interpretValue(c0rA.A01.get((i << 1) + 1)));
            }
        }
    }

    private Object interpretArrayValue(C0rB c0rB) {
        ArrayList<Object> arrayList = c0rB.A00;
        ArrayList A0n = AnonymousClass001.A0n(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            if (arrayList.get(i) != null) {
                A0n.add(interpretValue(arrayList.get(i)));
            }
        }
        return A0n;
    }

    private Object interpretMapValue(C0rB c0rB) {
        ArrayList<Object> arrayList = c0rB.A00;
        ArrayList A0n = AnonymousClass001.A0n(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            if (arrayList.get(i) != null) {
                A0n.add(interpretValue(arrayList.get(i)));
            }
        }
        return A0n;
    }

    private Object interpretObjectValue(C0rB c0rB) {
        String str;
        ArrayList<Object> arrayList = c0rB.A00;
        ArrayList A0n = AnonymousClass001.A0n(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            Object obj = arrayList.get(i);
            if (obj == null) {
                str = null;
            } else if ((obj instanceof Number) || (obj instanceof Boolean)) {
                A0n.add(obj);
            } else {
                str = obj.toString();
            }
            A0n.add(str);
        }
        return A0n;
    }

    @Nullable
    private Object interpretValue(@Nullable Object obj) {
        if (obj == null) {
            return null;
        }
        if (obj instanceof C0rB) {
            C0rB c0rB = (C0rB) obj;
            ArrayList<Object> arrayList = c0rB.A00;
            return (arrayList.size() <= 0 || !(arrayList.get(0) instanceof C0rA)) ? (arrayList.size() <= 0 || !(arrayList.get(0) instanceof C0rB)) ? interpretObjectValue(c0rB) : interpretArrayValue(c0rB) : interpretMapValue(c0rB);
        }
        if (!(obj instanceof C0rA)) {
            return obj;
        }
        TreeMap treeMap = new TreeMap();
        copyParamsToMap((C0rA) obj, treeMap);
        return treeMap;
    }

    public void addListToArray(C0rB c0rB, @Nullable List list) {
        Object firstNonNull;
        if (list == null || list.isEmpty() || (firstNonNull = getFirstNonNull(list)) == null) {
            return;
        }
        if (firstNonNull instanceof List) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                List list2 = (List) it.next();
                C02490Oj c02490Oj = c0rB.A01;
                C0rB A18 = c02490Oj.A00.A18();
                if (A18 == null) {
                    A18 = new C0rB();
                }
                A18.A03(c02490Oj);
                c0rB.A04(A18);
                addListToArray(A18, list2);
            }
            return;
        }
        if (firstNonNull instanceof String) {
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                C0rB.A00(c0rB, it2.next());
            }
            return;
        }
        if (firstNonNull instanceof Boolean) {
            Iterator it3 = list.iterator();
            while (it3.hasNext()) {
                C0rB.A00(c0rB, it3.next());
            }
            return;
        }
        if (firstNonNull instanceof Number) {
            Iterator it4 = list.iterator();
            while (it4.hasNext()) {
                C0rB.A00(c0rB, it4.next());
            }
            return;
        }
        if (firstNonNull instanceof Enum) {
            Iterator it5 = list.iterator();
            while (it5.hasNext()) {
                C0rB.A00(c0rB, ((Enum) it5.next()).toString());
            }
        } else if (firstNonNull instanceof GraphQlCallInput) {
            Iterator it6 = list.iterator();
            while (it6.hasNext()) {
                c0rB.A04(((GraphQlCallInput) it6.next()).getAcquiredParamsMap());
            }
        } else {
            if (!(firstNonNull instanceof Map)) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0W(firstNonNull.getClass(), AnonymousClass001.A0j("List value type is not supported: ")));
            }
            Iterator it7 = list.iterator();
            while (it7.hasNext()) {
                Map<String, Object> map = (Map) it7.next();
                C0rA A00 = c0rB.A01.A00();
                c0rB.A04(A00);
                addMapToParamsCollectionMap(A00, map);
            }
        }
    }

    public void copyParams(Map<String, Object> map) {
        copyParamsToMap(this.mPoolableParams, map);
    }

    @ReturnsOwnership
    public C0rA getAcquiredParamsMap() {
        C0rA c0rA = this.mPoolableParams;
        if (c0rA != null) {
            return c0rA;
        }
        C0rA A00 = this.mParamsCollectionPool.A00();
        this.mPoolableParams = A00;
        return A00;
    }

    public Object getObjectParamSlowly(String str) {
        if (this.mPoolableParams == null) {
            return null;
        }
        int i = 0;
        while (true) {
            C0rA c0rA = this.mPoolableParams;
            if (i >= c0rA.A00) {
                return null;
            }
            if (c0rA.A04(i).equals(str)) {
                C0rA c0rA2 = this.mPoolableParams;
                if (i < 0 || i >= c0rA2.A00) {
                    throw new ArrayIndexOutOfBoundsException(i);
                }
                return interpretValue(c0rA2.A01.get((i << 1) + 1));
            }
            i++;
        }
    }

    public C0rA getPoolableParamsForInternalUse() {
        return this.mPoolableParams;
    }

    public Map<String, Object> getValuesCopy() {
        TreeMap treeMap = new TreeMap();
        copyParamsToMap(this.mPoolableParams, treeMap);
        return treeMap;
    }

    @Nullable
    public static Object getFirstNonNull(List list) {
        for (Object obj : list) {
            if (obj != null) {
                return obj;
            }
        }
        return null;
    }

    public void addMapToParamsCollectionMap(C0rA c0rA, Map<String, Object> map) {
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            addObjectToMap(c0rA, AnonymousClass001.A0f(A0w), A0w.getValue());
        }
    }

    @Nullable
    public String getStringParamSlowly(String str) {
        Object objectParamSlowly = getObjectParamSlowly(str);
        if (objectParamSlowly == null) {
            return null;
        }
        if (objectParamSlowly instanceof String) {
            return (String) objectParamSlowly;
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0W(objectParamSlowly.getClass(), AnonymousClass001.A0j("Value is not String. Actual value type: ")));
    }

    public void put(String str, List list) {
        C0rA acquiredParamsMap = getAcquiredParamsMap();
        C02490Oj c02490Oj = ((C0Oi) acquiredParamsMap).A01;
        C0rB A18 = c02490Oj.A00.A18();
        if (A18 == null) {
            A18 = new C0rB();
        }
        A18.A03(c02490Oj);
        acquiredParamsMap.A05(A18, str);
        addListToArray(A18, list);
    }

    public void remove(String str) {
        C0rA acquiredParamsMap = getAcquiredParamsMap();
        for (int i = 0; i < acquiredParamsMap.A00; i++) {
            if (acquiredParamsMap.A04(i).equals(str)) {
                ArrayList<Object> arrayList = acquiredParamsMap.A01;
                int i2 = i << 1;
                arrayList.remove(i2 + 1);
                arrayList.remove(i2);
                acquiredParamsMap.A00--;
                return;
            }
        }
    }

    public void put(String str, Boolean bool) {
        C0rA.A00(getAcquiredParamsMap(), str, bool);
    }

    public void put(String str, Enum r4) {
        C0rA.A00(getAcquiredParamsMap(), str, r4.toString());
    }

    public void put(String str, Double d) {
        C0rA.A00(getAcquiredParamsMap(), str, d);
    }

    public void put(String str, Integer num) {
        C0rA.A00(getAcquiredParamsMap(), str, num);
    }

    public void put(String str, Number number) {
        C0rA.A00(getAcquiredParamsMap(), str, number);
    }

    public void put(String str, String str2) {
        C0rA.A00(getAcquiredParamsMap(), str, str2);
    }

    public void put(String str, @Nullable GraphQlCallInput graphQlCallInput) {
        if (graphQlCallInput != null) {
            getAcquiredParamsMap().A05(graphQlCallInput.getAcquiredParamsMap(), str);
        }
    }
}
