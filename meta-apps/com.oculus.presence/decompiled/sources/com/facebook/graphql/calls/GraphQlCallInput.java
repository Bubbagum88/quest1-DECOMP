package com.facebook.graphql.calls;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C0KN;
import X.C0KO;
import X.C0j7;
import X.C0j8;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes2.dex */
public abstract class GraphQlCallInput {
    public static final C0KO PARAMS_COLLECTION_POOL = new C0KO();
    public C0KO mParamsCollectionPool = PARAMS_COLLECTION_POOL;
    public C0j7 mPoolableParams = null;

    private void addObjectToMap(C0j7 c0j7, String str, Object obj) {
        if (obj != null) {
            if (obj instanceof Boolean) {
                obj = AnonymousClass003.A0z(obj) ? "true" : "false";
            } else if (!(obj instanceof Number) && !(obj instanceof String)) {
                if (!(obj instanceof Enum)) {
                    if (obj instanceof GraphQlCallInput) {
                        c0j7.A05(((GraphQlCallInput) obj).getAcquiredParamsMap(), str);
                        return;
                    }
                    if (!(obj instanceof List)) {
                        if (!(obj instanceof Map)) {
                            throw AnonymousClass000.A0X(AnonymousClass000.A0j(obj.getClass(), AnonymousClass000.A0o("Unexpected object value type ")));
                        }
                        C0j7 A00 = ((C0KN) c0j7).A01.A00();
                        c0j7.A05(A00, str);
                        addMapToParamsCollectionMap(A00, (Map) obj);
                        return;
                    }
                    C0KO c0ko = ((C0KN) c0j7).A01;
                    C0j8 c0j8 = (C0j8) c0ko.A00.acquire();
                    if (c0j8 == null) {
                        c0j8 = new C0j8();
                    }
                    c0j8.A03(c0ko);
                    c0j7.A05(c0j8, str);
                    addListToArray(c0j8, (List) obj);
                    return;
                }
                obj = obj.toString();
            }
            C0j7.A00(c0j7, str, obj);
        }
    }

    private void copyParamsToMap(C0j7 c0j7, Map map) {
        if (c0j7 != null) {
            for (int i = 0; i < c0j7.A00; i++) {
                String A04 = c0j7.A04(i);
                if (i < 0 || i >= c0j7.A00) {
                    throw new ArrayIndexOutOfBoundsException(i);
                }
                map.put(A04, interpretValue(c0j7.A01.get((i << 1) + 1)));
            }
        }
    }

    private Object interpretArrayValue(C0j8 c0j8) {
        ArrayList arrayList = c0j8.A00;
        ArrayList A0w = AnonymousClass000.A0w(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            if (arrayList.get(i) != null) {
                A0w.add(interpretValue(arrayList.get(i)));
            }
        }
        return A0w;
    }

    private Object interpretMapValue(C0j8 c0j8) {
        ArrayList arrayList = c0j8.A00;
        ArrayList A0w = AnonymousClass000.A0w(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            if (arrayList.get(i) != null) {
                A0w.add(interpretValue(arrayList.get(i)));
            }
        }
        return A0w;
    }

    private Object interpretObjectValue(C0j8 c0j8) {
        String str;
        ArrayList arrayList = c0j8.A00;
        ArrayList A0w = AnonymousClass000.A0w(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            Object obj = arrayList.get(i);
            if (obj == null) {
                str = null;
            } else if ((obj instanceof Number) || (obj instanceof Boolean)) {
                A0w.add(obj);
            } else {
                str = obj.toString();
            }
            A0w.add(str);
        }
        return A0w;
    }

    private Object interpretValue(Object obj) {
        if (obj == null) {
            return null;
        }
        if (obj instanceof C0j8) {
            C0j8 c0j8 = (C0j8) obj;
            ArrayList arrayList = c0j8.A00;
            return (arrayList.size() <= 0 || !(arrayList.get(0) instanceof C0j7)) ? (arrayList.size() <= 0 || !(arrayList.get(0) instanceof C0j8)) ? interpretObjectValue(c0j8) : interpretArrayValue(c0j8) : interpretMapValue(c0j8);
        }
        if (!(obj instanceof C0j7)) {
            return obj;
        }
        TreeMap treeMap = new TreeMap();
        copyParamsToMap((C0j7) obj, treeMap);
        return treeMap;
    }

    public void addListToArray(C0j8 c0j8, List list) {
        Object firstNonNull;
        if (list == null || list.isEmpty() || (firstNonNull = getFirstNonNull(list)) == null) {
            return;
        }
        if (firstNonNull instanceof List) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                List list2 = (List) it.next();
                C0KO c0ko = c0j8.A01;
                C0j8 c0j82 = (C0j8) c0ko.A00.acquire();
                if (c0j82 == null) {
                    c0j82 = new C0j8();
                }
                c0j82.A03(c0ko);
                c0j8.A04(c0j82);
                addListToArray(c0j82, list2);
            }
            return;
        }
        if (firstNonNull instanceof String) {
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                C0j8.A00(c0j8, it2.next());
            }
            return;
        }
        if (firstNonNull instanceof Boolean) {
            Iterator it3 = list.iterator();
            while (it3.hasNext()) {
                C0j8.A00(c0j8, it3.next());
            }
            return;
        }
        if (firstNonNull instanceof Number) {
            Iterator it4 = list.iterator();
            while (it4.hasNext()) {
                C0j8.A00(c0j8, it4.next());
            }
            return;
        }
        if (firstNonNull instanceof Enum) {
            Iterator it5 = list.iterator();
            while (it5.hasNext()) {
                C0j8.A00(c0j8, it5.next().toString());
            }
        } else if (firstNonNull instanceof GraphQlCallInput) {
            Iterator it6 = list.iterator();
            while (it6.hasNext()) {
                c0j8.A04(((GraphQlCallInput) it6.next()).getAcquiredParamsMap());
            }
        } else {
            if (!(firstNonNull instanceof Map)) {
                throw AnonymousClass000.A0X(AnonymousClass000.A0j(firstNonNull.getClass(), AnonymousClass000.A0o("List value type is not supported: ")));
            }
            Iterator it7 = list.iterator();
            while (it7.hasNext()) {
                Map map = (Map) it7.next();
                C0j7 A00 = c0j8.A01.A00();
                c0j8.A04(A00);
                addMapToParamsCollectionMap(A00, map);
            }
        }
    }

    public void copyParams(Map map) {
        copyParamsToMap(this.mPoolableParams, map);
    }

    public C0j7 getAcquiredParamsMap() {
        C0j7 c0j7 = this.mPoolableParams;
        if (c0j7 != null) {
            return c0j7;
        }
        C0j7 A00 = this.mParamsCollectionPool.A00();
        this.mPoolableParams = A00;
        return A00;
    }

    public Object getObjectParamSlowly(String str) {
        if (this.mPoolableParams == null) {
            return null;
        }
        int i = 0;
        while (true) {
            C0j7 c0j7 = this.mPoolableParams;
            if (i >= c0j7.A00) {
                return null;
            }
            if (c0j7.A04(i).equals(str)) {
                C0j7 c0j72 = this.mPoolableParams;
                if (i < 0 || i >= c0j72.A00) {
                    throw new ArrayIndexOutOfBoundsException(i);
                }
                return interpretValue(c0j72.A01.get((i << 1) + 1));
            }
            i++;
        }
    }

    public C0j7 getPoolableParamsForInternalUse() {
        return this.mPoolableParams;
    }

    public Map getValuesCopy() {
        TreeMap treeMap = new TreeMap();
        copyParamsToMap(this.mPoolableParams, treeMap);
        return treeMap;
    }

    public static Object getFirstNonNull(List list) {
        for (Object obj : list) {
            if (obj != null) {
                return obj;
            }
        }
        return null;
    }

    public void addMapToParamsCollectionMap(C0j7 c0j7, Map map) {
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            addObjectToMap(c0j7, AnonymousClass003.A0T(A17), A17.getValue());
        }
    }

    public String getStringParamSlowly(String str) {
        Object objectParamSlowly = getObjectParamSlowly(str);
        if (objectParamSlowly == null) {
            return null;
        }
        if (objectParamSlowly instanceof String) {
            return (String) objectParamSlowly;
        }
        throw AnonymousClass000.A0X(AnonymousClass000.A0j(objectParamSlowly.getClass(), AnonymousClass000.A0o("Value is not String. Actual value type: ")));
    }

    public void put(String str, List list) {
        C0j7 acquiredParamsMap = getAcquiredParamsMap();
        C0KO c0ko = ((C0KN) acquiredParamsMap).A01;
        C0j8 c0j8 = (C0j8) c0ko.A00.acquire();
        if (c0j8 == null) {
            c0j8 = new C0j8();
        }
        c0j8.A03(c0ko);
        acquiredParamsMap.A05(c0j8, str);
        addListToArray(c0j8, list);
    }

    public void remove(String str) {
        C0j7 acquiredParamsMap = getAcquiredParamsMap();
        for (int i = 0; i < acquiredParamsMap.A00; i++) {
            if (acquiredParamsMap.A04(i).equals(str)) {
                ArrayList arrayList = acquiredParamsMap.A01;
                int i2 = i << 1;
                arrayList.remove(i2 + 1);
                arrayList.remove(i2);
                acquiredParamsMap.A00--;
                return;
            }
        }
    }

    public void put(String str, Enum r4) {
        C0j7.A00(getAcquiredParamsMap(), str, r4.toString());
    }

    public void put(String str, Boolean bool) {
        C0j7.A00(getAcquiredParamsMap(), str, bool);
    }

    public void put(String str, Double d) {
        C0j7.A00(getAcquiredParamsMap(), str, d);
    }

    public void put(String str, Integer num) {
        C0j7.A00(getAcquiredParamsMap(), str, num);
    }

    public void put(String str, Number number) {
        C0j7.A00(getAcquiredParamsMap(), str, number);
    }

    public void put(String str, String str2) {
        C0j7.A00(getAcquiredParamsMap(), str, str2);
    }

    public void put(String str, GraphQlCallInput graphQlCallInput) {
        if (graphQlCallInput != null) {
            getAcquiredParamsMap().A05(graphQlCallInput.getAcquiredParamsMap(), str);
        }
    }
}
