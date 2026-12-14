package com.facebook.crudolib.params;

import androidx.core.util.Pools;
import com.facebook.infer.annotation.NullsafeStrict;

@NullsafeStrict
/* loaded from: classes.dex */
public final class ParamsCollectionPool {
    private final Pools.SynchronizedPool<ParamsCollectionMap> mParamsMapPool = new Pools.SynchronizedPool<>(8);
    private final Pools.SynchronizedPool<ParamsCollectionArray> mParamsArrayPool = new Pools.SynchronizedPool<>(2);
    private final int mMinParamsSizeInPool = 16;
    private final int mMaxParamsSizeInPool = 32;

    public ParamsCollectionPool(int i, int i2, int i3, int i4) {
    }

    public final ParamsCollectionMap acquireMap() {
        ParamsCollectionMap acquire = this.mParamsMapPool.acquire();
        if (acquire == null) {
            acquire = new ParamsCollectionMap(this.mMinParamsSizeInPool);
        }
        acquire.acquire(this);
        return acquire;
    }

    public final ParamsCollectionArray acquireArray() {
        ParamsCollectionArray acquire = this.mParamsArrayPool.acquire();
        if (acquire == null) {
            acquire = new ParamsCollectionArray(this.mMinParamsSizeInPool);
        }
        acquire.acquire(this);
        return acquire;
    }
}
