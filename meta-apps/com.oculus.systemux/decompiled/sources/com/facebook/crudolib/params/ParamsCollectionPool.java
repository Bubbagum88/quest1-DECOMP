package com.facebook.crudolib.params;

import androidx.core.util.Pools;
import com.facebook.infer.annotation.NullsafeStrict;

@NullsafeStrict
/* loaded from: classes.dex */
public class ParamsCollectionPool {
    private final int mMaxParamsSizeInPool;
    private final int mMinParamsSizeInPool;
    private final Pools.SynchronizedPool<ParamsCollectionArray> mParamsArrayPool;
    private final Pools.SynchronizedPool<ParamsCollectionMap> mParamsMapPool;

    public static ParamsCollectionPool newDefaultInstance() {
        return new ParamsCollectionPool(8, 2, 16, 32);
    }

    public ParamsCollectionPool(int i, int i2, int i3, int i4) {
        this.mParamsMapPool = new Pools.SynchronizedPool<>(i);
        this.mParamsArrayPool = new Pools.SynchronizedPool<>(i2);
        this.mMinParamsSizeInPool = i3;
        this.mMaxParamsSizeInPool = i4;
    }

    public ParamsCollectionMap acquireMap() {
        ParamsCollectionMap paramsCollectionMapAcquire = this.mParamsMapPool.acquire();
        if (paramsCollectionMapAcquire == null) {
            paramsCollectionMapAcquire = new ParamsCollectionMap(this.mMinParamsSizeInPool);
        }
        paramsCollectionMapAcquire.acquire(this);
        return paramsCollectionMapAcquire;
    }

    public ParamsCollectionArray acquireArray() {
        ParamsCollectionArray paramsCollectionArrayAcquire = this.mParamsArrayPool.acquire();
        if (paramsCollectionArrayAcquire == null) {
            paramsCollectionArrayAcquire = new ParamsCollectionArray(this.mMinParamsSizeInPool);
        }
        paramsCollectionArrayAcquire.acquire(this);
        return paramsCollectionArrayAcquire;
    }
}
