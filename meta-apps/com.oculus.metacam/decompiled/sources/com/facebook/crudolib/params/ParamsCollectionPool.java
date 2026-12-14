package com.facebook.crudolib.params;

import androidx.core.util.Pools;
import com.facebook.infer.annotation.NullsafeStrict;

@NullsafeStrict
/* loaded from: classes.dex */
public class ParamsCollectionPool {
    public final int mMaxParamsSizeInPool;
    public final int mMinParamsSizeInPool;
    public final Pools.SynchronizedPool<ParamsCollectionArray> mParamsArrayPool;
    public final Pools.SynchronizedPool<ParamsCollectionMap> mParamsMapPool;

    public ParamsCollectionPool(int i, int i2, int i3, int i4) {
        this.mParamsMapPool = new Pools.SynchronizedPool<>(i);
        this.mParamsArrayPool = new Pools.SynchronizedPool<>(i2);
        this.mMinParamsSizeInPool = i3;
        this.mMaxParamsSizeInPool = i4;
    }
}
