package com.facebook.graphql.calls;

import androidx.annotation.Nullable;
import com.facebook.crudolib.params.ParamsCollectionArray;
import com.facebook.crudolib.params.ParamsCollectionMap;
import com.facebook.crudolib.params.ParamsCollectionPool;
import com.facebook.infer.annotation.ReturnsOwnership;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import java.util.ArrayList;
import java.util.Map;
import java.util.TreeMap;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes.dex */
public abstract class GraphQlCallInput {
    public static final ParamsCollectionPool PARAMS_COLLECTION_POOL = new ParamsCollectionPool(8, 2, 16, 32);
    public ParamsCollectionPool mParamsCollectionPool = PARAMS_COLLECTION_POOL;
    public ParamsCollectionMap mPoolableParams = null;

    public static void copyParamsToMap(@Nullable GraphQlCallInput graphQlCallInput, ParamsCollectionMap paramsCollectionMap, Map map) {
        if (paramsCollectionMap != null) {
            for (int i = 0; i < paramsCollectionMap.mSize; i++) {
                ParamsCollectionMap.throwIfOutOfBounds(paramsCollectionMap, i);
                ArrayList<Object> arrayList = paramsCollectionMap.mPairs;
                int i2 = i * 2;
                String str = (String) arrayList.get(i2);
                ParamsCollectionMap.throwIfOutOfBounds(paramsCollectionMap, i);
                map.put(str, graphQlCallInput.interpretValue(arrayList.get(i2 + 1)));
            }
        }
    }

    @ReturnsOwnership
    public ParamsCollectionMap getAcquiredParamsMap() {
        ParamsCollectionMap paramsCollectionMap = this.mPoolableParams;
        if (paramsCollectionMap == null) {
            ParamsCollectionPool paramsCollectionPool = this.mParamsCollectionPool;
            paramsCollectionMap = paramsCollectionPool.mParamsMapPool.acquire();
            if (paramsCollectionMap == null) {
                paramsCollectionMap = new ParamsCollectionMap(paramsCollectionPool.mMinParamsSizeInPool);
            }
            paramsCollectionMap.acquire(paramsCollectionPool);
            this.mPoolableParams = paramsCollectionMap;
        }
        return paramsCollectionMap;
    }

    private Object interpretArrayValue(ParamsCollectionArray paramsCollectionArray) {
        throw new NullPointerException("size");
    }

    private Object interpretMapValue(ParamsCollectionArray paramsCollectionArray) {
        throw new NullPointerException("size");
    }

    private Object interpretObjectValue(ParamsCollectionArray paramsCollectionArray) {
        throw new NullPointerException("size");
    }

    @Nullable
    private Object interpretValue(@Nullable Object obj) {
        if (obj == null) {
            return null;
        }
        if (0 != 0) {
            throw new NullPointerException("size");
        }
        if (!(obj instanceof ParamsCollectionMap)) {
            return obj;
        }
        TreeMap treeMap = new TreeMap();
        copyParamsToMap(this, (ParamsCollectionMap) obj, treeMap);
        return treeMap;
    }

    public void put(String str, String str2) {
        ParamsCollectionMap.addInternal(getAcquiredParamsMap(), str, str2);
    }
}
