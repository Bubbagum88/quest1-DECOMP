package com.facebook.graphql.calls;

import com.facebook.crudolib.params.ParamsCollectionArray;
import com.facebook.crudolib.params.ParamsCollectionMap;
import com.facebook.crudolib.params.ParamsCollectionPool;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes.dex */
public abstract class GraphQlCallInput {
    private static final ParamsCollectionPool PARAMS_COLLECTION_POOL = new ParamsCollectionPool(8, 2, 16, 32);
    protected ParamsCollectionPool mParamsCollectionPool = PARAMS_COLLECTION_POOL;
    public ParamsCollectionMap mPoolableParams = null;

    private ParamsCollectionMap getAcquiredParamsMap() {
        if (this.mPoolableParams == null) {
            this.mPoolableParams = this.mParamsCollectionPool.acquireMap();
        }
        return this.mPoolableParams;
    }

    private Object interpretArrayValue(ParamsCollectionArray paramsCollectionArray) {
        ArrayList arrayList = new ArrayList(paramsCollectionArray.mItems.size());
        for (int i = 0; i < paramsCollectionArray.mItems.size(); i++) {
            if (paramsCollectionArray.get(i) != null) {
                arrayList.add((List) interpretValue(paramsCollectionArray.get(i)));
            }
        }
        return arrayList;
    }

    private Object interpretMapValue(ParamsCollectionArray paramsCollectionArray) {
        ArrayList arrayList = new ArrayList(paramsCollectionArray.mItems.size());
        for (int i = 0; i < paramsCollectionArray.mItems.size(); i++) {
            if (paramsCollectionArray.get(i) != null) {
                arrayList.add((Map) interpretValue(paramsCollectionArray.get(i)));
            }
        }
        return arrayList;
    }

    private static Object interpretObjectValue(ParamsCollectionArray paramsCollectionArray) {
        ArrayList arrayList = new ArrayList(paramsCollectionArray.mItems.size());
        for (int i = 0; i < paramsCollectionArray.mItems.size(); i++) {
            Object obj = paramsCollectionArray.get(i);
            if (obj != null) {
                if (obj instanceof Number) {
                    arrayList.add(obj);
                } else if (obj instanceof Boolean) {
                    arrayList.add(obj);
                } else {
                    arrayList.add(obj.toString());
                }
            } else {
                arrayList.add(null);
            }
        }
        return arrayList;
    }

    private Object interpretValue(Object obj) {
        if (obj == null) {
            return null;
        }
        if (obj instanceof ParamsCollectionArray) {
            ParamsCollectionArray paramsCollectionArray = (ParamsCollectionArray) obj;
            if (paramsCollectionArray.mItems.size() > 0 && (paramsCollectionArray.get(0) instanceof ParamsCollectionMap)) {
                return interpretMapValue(paramsCollectionArray);
            }
            if (paramsCollectionArray.mItems.size() > 0 && (paramsCollectionArray.get(0) instanceof ParamsCollectionArray)) {
                return interpretArrayValue(paramsCollectionArray);
            }
            return interpretObjectValue(paramsCollectionArray);
        }
        if (!(obj instanceof ParamsCollectionMap)) {
            return obj;
        }
        TreeMap treeMap = new TreeMap();
        copyParamsToMap((ParamsCollectionMap) obj, treeMap);
        return treeMap;
    }

    protected final void put(String str, Integer num) {
        getAcquiredParamsMap().add(str, num);
    }

    protected final void put(String str, String str2) {
        getAcquiredParamsMap().add(str, str2);
    }

    protected final void put(String str, List list) {
        addListToArray(getAcquiredParamsMap().acquireArrayThenAdd(str), list);
    }

    private void addListToArray(ParamsCollectionArray paramsCollectionArray, List list) {
        Object firstNonNull;
        if (list == null || list.isEmpty() || (firstNonNull = getFirstNonNull(list)) == null) {
            return;
        }
        if (firstNonNull instanceof List) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                addListToArray(paramsCollectionArray.acquireArrayThenAdd(), (List) it.next());
            }
            return;
        }
        if (firstNonNull instanceof String) {
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                paramsCollectionArray.add((String) it2.next());
            }
            return;
        }
        if (firstNonNull instanceof Boolean) {
            Iterator it3 = list.iterator();
            while (it3.hasNext()) {
                paramsCollectionArray.add((Boolean) it3.next());
            }
            return;
        }
        if (firstNonNull instanceof Number) {
            Iterator it4 = list.iterator();
            while (it4.hasNext()) {
                paramsCollectionArray.add((Number) it4.next());
            }
            return;
        }
        if (firstNonNull instanceof Enum) {
            Iterator it5 = list.iterator();
            while (it5.hasNext()) {
                paramsCollectionArray.add(((Enum) it5.next()).toString());
            }
        } else if (firstNonNull instanceof GraphQlCallInput) {
            Iterator it6 = list.iterator();
            while (it6.hasNext()) {
                paramsCollectionArray.add(((GraphQlCallInput) it6.next()).getAcquiredParamsMap());
            }
        } else if (firstNonNull instanceof Map) {
            Iterator it7 = list.iterator();
            while (it7.hasNext()) {
                addMapToParamsCollectionMap(paramsCollectionArray.acquireMapThenAdd(), (Map) it7.next());
            }
        } else {
            throw new IllegalArgumentException("List value type is not supported: " + firstNonNull.getClass());
        }
    }

    private static Object getFirstNonNull(List list) {
        for (Object obj : list) {
            if (obj != null) {
                return obj;
            }
        }
        return null;
    }

    private void addObjectToMap(ParamsCollectionMap paramsCollectionMap, String str, Object obj) {
        if (obj == null) {
            return;
        }
        if (obj instanceof Boolean) {
            paramsCollectionMap.add(str, ((Boolean) obj).booleanValue() ? "true" : "false");
            return;
        }
        if (obj instanceof Number) {
            paramsCollectionMap.add(str, (Number) obj);
            return;
        }
        if (obj instanceof String) {
            paramsCollectionMap.add(str, (String) obj);
            return;
        }
        if (obj instanceof Enum) {
            paramsCollectionMap.add(str, obj.toString());
            return;
        }
        if (obj instanceof GraphQlCallInput) {
            paramsCollectionMap.add(str, ((GraphQlCallInput) obj).getAcquiredParamsMap());
            return;
        }
        if (obj instanceof List) {
            addListToArray(paramsCollectionMap.acquireArrayThenAdd(str), (List) obj);
        } else if (obj instanceof Map) {
            addMapToParamsCollectionMap(paramsCollectionMap.acquireMapThenAdd(str), (Map) obj);
        } else {
            throw new IllegalArgumentException("Unexpected object value type " + obj.getClass());
        }
    }

    private void addMapToParamsCollectionMap(ParamsCollectionMap paramsCollectionMap, Map<String, Object> map) {
        for (Map.Entry<String, Object> entry : map.entrySet()) {
            addObjectToMap(paramsCollectionMap, entry.getKey(), entry.getValue());
        }
    }

    protected final void put(String str, GraphQlCallInput graphQlCallInput) {
        if (graphQlCallInput != null) {
            getAcquiredParamsMap().add(str, graphQlCallInput.getAcquiredParamsMap());
        }
    }

    public void copyParamsToMap(ParamsCollectionMap paramsCollectionMap, Map<String, Object> map) {
        if (paramsCollectionMap != null) {
            for (int i = 0; i < paramsCollectionMap.mSize; i++) {
                paramsCollectionMap.throwIfOutOfBounds(i);
                int i2 = i * 2;
                String str = (String) paramsCollectionMap.mPairs.get(i2);
                paramsCollectionMap.throwIfOutOfBounds(i);
                map.put(str, interpretValue(paramsCollectionMap.mPairs.get(i2 + 1)));
            }
        }
    }
}
