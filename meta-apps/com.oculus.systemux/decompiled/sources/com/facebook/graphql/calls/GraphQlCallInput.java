package com.facebook.graphql.calls;

import androidx.annotation.Nullable;
import com.facebook.crudolib.params.ParamsCollectionArray;
import com.facebook.crudolib.params.ParamsCollectionMap;
import com.facebook.crudolib.params.ParamsCollectionPool;
import com.facebook.infer.annotation.ReturnsOwnership;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.oculus.panelapp.profile.SocialBundleConstants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes.dex */
public abstract class GraphQlCallInput {
    private static final ParamsCollectionPool PARAMS_COLLECTION_POOL = ParamsCollectionPool.newDefaultInstance();
    protected ParamsCollectionPool mParamsCollectionPool = PARAMS_COLLECTION_POOL;
    private ParamsCollectionMap mPoolableParams = null;

    @ReturnsOwnership
    protected ParamsCollectionMap getAcquiredParamsMap() {
        if (this.mPoolableParams == null) {
            this.mPoolableParams = this.mParamsCollectionPool.acquireMap();
        }
        return this.mPoolableParams;
    }

    private void copyParamsToMap(@Nullable ParamsCollectionMap paramsCollectionMap, Map<String, Object> map) {
        if (paramsCollectionMap != null) {
            for (int i = 0; i < paramsCollectionMap.size(); i++) {
                map.put(paramsCollectionMap.getKey(i), interpretValue(paramsCollectionMap.getValue(i)));
            }
        }
    }

    private Object interpretArrayValue(ParamsCollectionArray paramsCollectionArray) {
        ArrayList arrayList = new ArrayList(paramsCollectionArray.size());
        for (int i = 0; i < paramsCollectionArray.size(); i++) {
            if (paramsCollectionArray.get(i) != null) {
                arrayList.add((List) interpretValue(paramsCollectionArray.get(i)));
            }
        }
        return arrayList;
    }

    private Object interpretMapValue(ParamsCollectionArray paramsCollectionArray) {
        ArrayList arrayList = new ArrayList(paramsCollectionArray.size());
        for (int i = 0; i < paramsCollectionArray.size(); i++) {
            if (paramsCollectionArray.get(i) != null) {
                arrayList.add((Map) interpretValue(paramsCollectionArray.get(i)));
            }
        }
        return arrayList;
    }

    private Object interpretObjectValue(ParamsCollectionArray paramsCollectionArray) {
        ArrayList arrayList = new ArrayList(paramsCollectionArray.size());
        for (int i = 0; i < paramsCollectionArray.size(); i++) {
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

    @Nullable
    private Object interpretValue(@Nullable Object obj) {
        if (obj == null) {
            return null;
        }
        if (obj instanceof ParamsCollectionArray) {
            ParamsCollectionArray paramsCollectionArray = (ParamsCollectionArray) obj;
            if (paramsCollectionArray.size() > 0 && (paramsCollectionArray.get(0) instanceof ParamsCollectionMap)) {
                return interpretMapValue(paramsCollectionArray);
            }
            if (paramsCollectionArray.size() > 0 && (paramsCollectionArray.get(0) instanceof ParamsCollectionArray)) {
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

    public Map<String, Object> getValuesCopy() {
        TreeMap treeMap = new TreeMap();
        copyParamsToMap(this.mPoolableParams, treeMap);
        return treeMap;
    }

    public void copyParams(Map<String, Object> map) {
        copyParamsToMap(this.mPoolableParams, map);
    }

    protected void put(String str, Integer num) {
        getAcquiredParamsMap().add(str, num);
    }

    protected void put(String str, Boolean bool) {
        getAcquiredParamsMap().add(str, bool);
    }

    protected void put(String str, String str2) {
        getAcquiredParamsMap().add(str, str2);
    }

    protected void put(String str, Double d) {
        getAcquiredParamsMap().add(str, d);
    }

    protected void put(String str, Number number) {
        getAcquiredParamsMap().add(str, number);
    }

    protected void put(String str, List list) {
        addListToArray(getAcquiredParamsMap().acquireArrayThenAdd(str), list);
    }

    public void remove(String str) {
        getAcquiredParamsMap().remove(str);
    }

    protected void addListToArray(ParamsCollectionArray paramsCollectionArray, @Nullable List list) {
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

    @Nullable
    private static Object getFirstNonNull(List list) {
        for (Object obj : list) {
            if (obj != null) {
                return obj;
            }
        }
        return null;
    }

    private void addObjectToMap(ParamsCollectionMap paramsCollectionMap, String str, @Nullable Object obj) {
        if (obj == null) {
            return;
        }
        if (obj instanceof Boolean) {
            paramsCollectionMap.add(str, ((Boolean) obj).booleanValue() ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false");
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
        } else {
            if (obj instanceof Map) {
                addMapToParamsCollectionMap(paramsCollectionMap.acquireMapThenAdd(str), (Map) obj);
                return;
            }
            throw new IllegalArgumentException("Unexpected object value type " + obj.getClass());
        }
    }

    protected void addMapToParamsCollectionMap(ParamsCollectionMap paramsCollectionMap, Map<String, Object> map) {
        for (Map.Entry<String, Object> entry : map.entrySet()) {
            addObjectToMap(paramsCollectionMap, entry.getKey(), entry.getValue());
        }
    }

    public ParamsCollectionMap getPoolableParamsForInternalUse() {
        return this.mPoolableParams;
    }

    @Nullable
    protected String getStringParamSlowly(String str) {
        Object objectParamSlowly = getObjectParamSlowly(str);
        if (objectParamSlowly == null) {
            return null;
        }
        if (objectParamSlowly instanceof String) {
            return (String) objectParamSlowly;
        }
        throw new IllegalArgumentException("Value is not String. Actual value type: " + objectParamSlowly.getClass());
    }

    protected Object getObjectParamSlowly(String str) {
        if (this.mPoolableParams == null) {
            return null;
        }
        for (int i = 0; i < this.mPoolableParams.size(); i++) {
            if (this.mPoolableParams.getKey(i).equals(str)) {
                return interpretValue(this.mPoolableParams.getValue(i));
            }
        }
        return null;
    }

    protected void put(String str, @Nullable GraphQlCallInput graphQlCallInput) {
        if (graphQlCallInput != null) {
            getAcquiredParamsMap().add(str, graphQlCallInput.getAcquiredParamsMap());
        }
    }

    protected void put(String str, Enum r3) {
        getAcquiredParamsMap().add(str, r3.toString());
    }
}
