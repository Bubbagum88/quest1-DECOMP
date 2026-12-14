package com.facebook.graphql.calls;

import X.AbstractC01700Gt;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C01710Gu;
import X.C03350Rp;
import X.C0Ro;
import com.facebook.hermes.intl.Constants;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes.dex */
public abstract class GraphQlCallInput {
    public static final C01710Gu PARAMS_COLLECTION_POOL = new C01710Gu();
    public C01710Gu mParamsCollectionPool = PARAMS_COLLECTION_POOL;
    public C0Ro mPoolableParams = null;

    private void addObjectToMap(C0Ro c0Ro, String str, Object obj) {
        if (obj != null) {
            if (obj instanceof Boolean) {
                obj = AnonymousClass000.A1V(obj) ? "true" : Constants.CASEFIRST_FALSE;
            } else if (!(obj instanceof Number) && !(obj instanceof String)) {
                if (!(obj instanceof Enum)) {
                    if (obj instanceof GraphQlCallInput) {
                        c0Ro.A04(((GraphQlCallInput) obj).getAcquiredParamsMap(), str);
                        return;
                    }
                    if (obj instanceof List) {
                        C01710Gu c01710Gu = ((AbstractC01700Gt) c0Ro).A01;
                        C03350Rp c03350Rp = (C03350Rp) c01710Gu.A00.A18();
                        if (c03350Rp == null) {
                            c03350Rp = new C03350Rp();
                        }
                        c03350Rp.A02(c01710Gu);
                        c0Ro.A04(c03350Rp, str);
                        addListToArray(c03350Rp, (List) obj);
                        return;
                    }
                    if (!(obj instanceof Map)) {
                        throw AnonymousClass000.A0D(obj, "Unexpected object value type ");
                    }
                    C01710Gu c01710Gu2 = ((AbstractC01700Gt) c0Ro).A01;
                    C0Ro c0Ro2 = (C0Ro) c01710Gu2.A01.A18();
                    if (c0Ro2 == null) {
                        c0Ro2 = new C0Ro();
                    }
                    c0Ro2.A02(c01710Gu2);
                    c0Ro.A04(c0Ro2, str);
                    addMapToParamsCollectionMap(c0Ro2, (Map) obj);
                    return;
                }
                obj = obj.toString();
            }
            C0Ro.A00(c0Ro, str, obj);
        }
    }

    private void copyParamsToMap(C0Ro c0Ro, Map map) {
        if (c0Ro != null) {
            for (int i = 0; i < c0Ro.A00; i++) {
                String A03 = c0Ro.A03(i);
                if (i < 0 || i >= c0Ro.A00) {
                    throw new ArrayIndexOutOfBoundsException(i);
                }
                map.put(A03, interpretValue(c0Ro.A01.get((i << 1) + 1)));
            }
        }
    }

    private Object interpretArrayValue(C03350Rp c03350Rp) {
        ArrayList arrayList = c03350Rp.A00;
        ArrayList A0Q = AnonymousClass001.A0Q(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            if (arrayList.get(i) != null) {
                A0Q.add(interpretValue(arrayList.get(i)));
            }
        }
        return A0Q;
    }

    private Object interpretMapValue(C03350Rp c03350Rp) {
        ArrayList arrayList = c03350Rp.A00;
        ArrayList A0Q = AnonymousClass001.A0Q(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            if (arrayList.get(i) != null) {
                A0Q.add(interpretValue(arrayList.get(i)));
            }
        }
        return A0Q;
    }

    private Object interpretObjectValue(C03350Rp c03350Rp) {
        String str;
        ArrayList arrayList = c03350Rp.A00;
        ArrayList A0Q = AnonymousClass001.A0Q(arrayList.size());
        for (int i = 0; i < arrayList.size(); i++) {
            Object obj = arrayList.get(i);
            if (obj == null) {
                str = null;
            } else if ((obj instanceof Number) || (obj instanceof Boolean)) {
                A0Q.add(obj);
            } else {
                str = obj.toString();
            }
            A0Q.add(str);
        }
        return A0Q;
    }

    private Object interpretValue(Object obj) {
        if (obj == null) {
            return null;
        }
        if (obj instanceof C03350Rp) {
            C03350Rp c03350Rp = (C03350Rp) obj;
            ArrayList arrayList = c03350Rp.A00;
            return (arrayList.size() <= 0 || !(arrayList.get(0) instanceof C0Ro)) ? (arrayList.size() <= 0 || !(arrayList.get(0) instanceof C03350Rp)) ? interpretObjectValue(c03350Rp) : interpretArrayValue(c03350Rp) : interpretMapValue(c03350Rp);
        }
        if (!(obj instanceof C0Ro)) {
            return obj;
        }
        TreeMap treeMap = new TreeMap();
        copyParamsToMap((C0Ro) obj, treeMap);
        return treeMap;
    }

    public void addListToArray(C03350Rp c03350Rp, List list) {
        Object firstNonNull;
        if (list == null || list.isEmpty() || (firstNonNull = getFirstNonNull(list)) == null) {
            return;
        }
        if (firstNonNull instanceof List) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                List list2 = (List) it.next();
                C01710Gu c01710Gu = c03350Rp.A01;
                C03350Rp c03350Rp2 = (C03350Rp) c01710Gu.A00.A18();
                if (c03350Rp2 == null) {
                    c03350Rp2 = new C03350Rp();
                }
                c03350Rp2.A02(c01710Gu);
                c03350Rp.A03(c03350Rp2);
                addListToArray(c03350Rp2, list2);
            }
            return;
        }
        if (firstNonNull instanceof String) {
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                C03350Rp.A00(c03350Rp, it2.next());
            }
            return;
        }
        if (firstNonNull instanceof Boolean) {
            Iterator it3 = list.iterator();
            while (it3.hasNext()) {
                C03350Rp.A00(c03350Rp, it3.next());
            }
            return;
        }
        if (firstNonNull instanceof Number) {
            Iterator it4 = list.iterator();
            while (it4.hasNext()) {
                C03350Rp.A00(c03350Rp, it4.next());
            }
            return;
        }
        if (firstNonNull instanceof Enum) {
            Iterator it5 = list.iterator();
            while (it5.hasNext()) {
                C03350Rp.A00(c03350Rp, it5.next().toString());
            }
            return;
        }
        if (firstNonNull instanceof GraphQlCallInput) {
            Iterator it6 = list.iterator();
            while (it6.hasNext()) {
                c03350Rp.A03(((GraphQlCallInput) it6.next()).getAcquiredParamsMap());
            }
        } else {
            if (!(firstNonNull instanceof Map)) {
                throw AnonymousClass000.A0D(firstNonNull, "List value type is not supported: ");
            }
            Iterator it7 = list.iterator();
            while (it7.hasNext()) {
                Map map = (Map) it7.next();
                C01710Gu c01710Gu2 = c03350Rp.A01;
                C0Ro c0Ro = (C0Ro) c01710Gu2.A01.A18();
                if (c0Ro == null) {
                    c0Ro = new C0Ro();
                }
                c0Ro.A02(c01710Gu2);
                c03350Rp.A03(c0Ro);
                addMapToParamsCollectionMap(c0Ro, map);
            }
        }
    }

    public void copyParams(Map map) {
        copyParamsToMap(this.mPoolableParams, map);
    }

    public C0Ro getAcquiredParamsMap() {
        C0Ro c0Ro = this.mPoolableParams;
        if (c0Ro == null) {
            C01710Gu c01710Gu = this.mParamsCollectionPool;
            c0Ro = (C0Ro) c01710Gu.A01.A18();
            if (c0Ro == null) {
                c0Ro = new C0Ro();
            }
            c0Ro.A02(c01710Gu);
            this.mPoolableParams = c0Ro;
        }
        return c0Ro;
    }

    public Object getObjectParamSlowly(String str) {
        if (this.mPoolableParams == null) {
            return null;
        }
        int i = 0;
        while (true) {
            C0Ro c0Ro = this.mPoolableParams;
            if (i >= c0Ro.A00) {
                return null;
            }
            if (c0Ro.A03(i).equals(str)) {
                C0Ro c0Ro2 = this.mPoolableParams;
                if (i < 0 || i >= c0Ro2.A00) {
                    throw new ArrayIndexOutOfBoundsException(i);
                }
                return interpretValue(c0Ro2.A01.get((i << 1) + 1));
            }
            i++;
        }
    }

    public C0Ro getPoolableParamsForInternalUse() {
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

    public void addMapToParamsCollectionMap(C0Ro c0Ro, Map map) {
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            addObjectToMap(c0Ro, AnonymousClass000.A0U(A0p), A0p.getValue());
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
        throw AnonymousClass000.A0D(objectParamSlowly, "Value is not String. Actual value type: ");
    }

    public void put(String str, List list) {
        C0Ro acquiredParamsMap = getAcquiredParamsMap();
        C01710Gu c01710Gu = ((AbstractC01700Gt) acquiredParamsMap).A01;
        C03350Rp c03350Rp = (C03350Rp) c01710Gu.A00.A18();
        if (c03350Rp == null) {
            c03350Rp = new C03350Rp();
        }
        c03350Rp.A02(c01710Gu);
        acquiredParamsMap.A04(c03350Rp, str);
        addListToArray(c03350Rp, list);
    }

    public void remove(String str) {
        C0Ro acquiredParamsMap = getAcquiredParamsMap();
        for (int i = 0; i < acquiredParamsMap.A00; i++) {
            if (acquiredParamsMap.A03(i).equals(str)) {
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
        C0Ro.A00(getAcquiredParamsMap(), str, r4.toString());
    }

    public void put(String str, String str2) {
        C0Ro.A00(getAcquiredParamsMap(), str, str2);
    }

    public void put(String str, Boolean bool) {
        C0Ro.A00(getAcquiredParamsMap(), str, bool);
    }

    public void put(String str, Double d) {
        C0Ro.A00(getAcquiredParamsMap(), str, d);
    }

    public void put(String str, Integer num) {
        C0Ro.A00(getAcquiredParamsMap(), str, num);
    }

    public void put(String str, GraphQlCallInput graphQlCallInput) {
        if (graphQlCallInput != null) {
            getAcquiredParamsMap().A04(graphQlCallInput.getAcquiredParamsMap(), str);
        }
    }

    public void put(String str, Number number) {
        C0Ro.A00(getAcquiredParamsMap(), str, number);
    }
}
