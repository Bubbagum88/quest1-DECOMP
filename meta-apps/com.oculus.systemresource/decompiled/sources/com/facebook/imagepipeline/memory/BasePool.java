package com.facebook.imagepipeline.memory;

import android.util.SparseArray;
import android.util.SparseIntArray;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.internal.Objects;
import com.facebook.common.memory.MemoryTrimmableRegistry;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.IdentityHashMap;
import javax.annotation.concurrent.NotThreadSafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public abstract class BasePool<V> {

    @VisibleForTesting
    private SparseArray<Bucket<V>> mBuckets;
    private PoolParams mPoolParams;

    protected abstract int getSizeInBytes(int i);

    public BasePool(MemoryTrimmableRegistry memoryTrimmableRegistry, PoolParams poolParams, PoolStatsTracker poolStatsTracker) {
        getClass();
        Objects.ToStringHelper.checkNotNull(memoryTrimmableRegistry);
        this.mPoolParams = (PoolParams) Objects.ToStringHelper.checkNotNull(poolParams);
        Objects.ToStringHelper.checkNotNull(poolStatsTracker);
        this.mBuckets = new SparseArray<>();
        legacyInitBuckets(new SparseIntArray(0));
        Collections.newSetFromMap(new IdentityHashMap());
        new Counter();
        new Counter();
    }

    private synchronized void legacyInitBuckets(SparseIntArray sparseIntArray) {
        Objects.ToStringHelper.checkNotNull(sparseIntArray);
        this.mBuckets.clear();
        SparseIntArray sparseIntArray2 = this.mPoolParams.bucketSizes;
        if (sparseIntArray2 != null) {
            for (int i = 0; i < sparseIntArray2.size(); i++) {
                int keyAt = sparseIntArray2.keyAt(i);
                this.mBuckets.put(keyAt, new Bucket<>(getSizeInBytes(keyAt), sparseIntArray2.valueAt(i), sparseIntArray.get(keyAt, 0)));
            }
        }
    }

    @NotThreadSafe
    @VisibleForTesting
    static class Counter {
        Counter() {
        }
    }
}
