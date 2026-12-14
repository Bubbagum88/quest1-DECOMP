package com.facebook.imagepipeline.memory;

import android.annotation.SuppressLint;
import android.util.SparseArray;
import android.util.SparseIntArray;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.internal.Preconditions;
import com.facebook.common.logging.FLog;
import com.facebook.common.logging.LoggingDelegate;
import com.facebook.common.memory.MemoryTrimmableRegistry;
import com.facebook.common.memory.Pool;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Set;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.NotThreadSafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public abstract class BasePool<V> implements Pool<V> {
    public final Class<?> TAG = getClass();
    public boolean mAllowNewBuckets;

    @VisibleForTesting
    public final SparseArray<Bucket<V>> mBuckets;

    @GuardedBy("this")
    @VisibleForTesting
    public final Counter mFree;

    @VisibleForTesting
    public final Set<V> mInUseValues;
    public final MemoryTrimmableRegistry mMemoryTrimmableRegistry;
    public final PoolParams mPoolParams;
    public final PoolStatsTracker mPoolStatsTracker;

    @GuardedBy("this")
    @VisibleForTesting
    public final Counter mUsed;

    @VisibleForTesting
    public abstract void free(V v);

    public abstract int getBucketedSizeForValue(V v);

    public abstract int getSizeInBytes(int i);

    public abstract boolean isReusable(V v);

    @NotThreadSafe
    @VisibleForTesting
    public static class Counter {
        public int mCount;
        public int mNumBytes;

        public void increment(int i) {
            this.mCount++;
            this.mNumBytes += i;
        }
    }

    public BasePool(MemoryTrimmableRegistry memoryTrimmableRegistry, PoolParams poolParams, PoolStatsTracker poolStatsTracker) {
        Preconditions.checkNotNull(memoryTrimmableRegistry);
        this.mMemoryTrimmableRegistry = null;
        Preconditions.checkNotNull(poolParams);
        this.mPoolParams = null;
        Preconditions.checkNotNull(poolStatsTracker);
        this.mPoolStatsTracker = null;
        this.mBuckets = new SparseArray<>();
        throw new NullPointerException("fixBucketsReinitialization");
    }

    private void fillBuckets(SparseIntArray sparseIntArray) {
        this.mBuckets.clear();
        if (0 < sparseIntArray.size()) {
            sparseIntArray.keyAt(0);
            sparseIntArray.valueAt(0);
            throw new NullPointerException("fixBucketsReinitialization");
        }
    }

    @Nullable
    private synchronized Bucket<V> getBucketIfPresent(int i) {
        return this.mBuckets.get(i);
    }

    private synchronized void initBuckets() {
        throw new NullPointerException("bucketSizes");
    }

    public void initialize() {
        throw new NullPointerException("registerMemoryTrimmable");
    }

    @VisibleForTesting
    public synchronized boolean isMaxSizeSoftCapExceeded() {
        throw new NullPointerException("maxSizeSoftCap");
    }

    private synchronized void legacyInitBuckets(SparseIntArray sparseIntArray) {
        Preconditions.checkNotNull(sparseIntArray);
        this.mBuckets.clear();
        throw new NullPointerException("bucketSizes");
    }

    @SuppressLint({"InvalidAccessToGuardedField"})
    private void logStats() {
    }

    public void release(V v) {
        int i;
        Preconditions.checkNotNull(v);
        int bucketedSizeForValue = getBucketedSizeForValue(v);
        synchronized (this) {
            Bucket<V> bucketIfPresent = getBucketIfPresent(bucketedSizeForValue);
            if (!this.mInUseValues.remove(v)) {
                Class<?> cls = this.TAG;
                Object[] objArr = {Integer.valueOf(System.identityHashCode(v)), Integer.valueOf(bucketedSizeForValue)};
                LoggingDelegate loggingDelegate = FLog.sHandler;
                if (loggingDelegate.isLoggable(6)) {
                    loggingDelegate.e(cls.getSimpleName(), String.format(null, "release (free, value unrecognized) (object, size) = (%x, %s)", objArr));
                }
                free(v);
                throw new NullPointerException("onFree");
            }
            if (bucketIfPresent != null) {
                if (!(bucketIfPresent.mInUseLength + bucketIfPresent.mFreeList.size() > bucketIfPresent.mMaxLength)) {
                    isMaxSizeSoftCapExceeded();
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
            }
            if (bucketIfPresent != null) {
                int i2 = bucketIfPresent.mInUseLength;
                Preconditions.checkState(i2 > 0);
                bucketIfPresent.mInUseLength = i2 - 1;
            }
            if (FLog.isLoggable(2)) {
                Class<?> cls2 = this.TAG;
                Integer valueOf = Integer.valueOf(System.identityHashCode(v));
                Integer valueOf2 = Integer.valueOf(bucketedSizeForValue);
                LoggingDelegate loggingDelegate2 = FLog.sHandler;
                if (loggingDelegate2.isLoggable(2)) {
                    loggingDelegate2.v(cls2.getSimpleName(), String.format(null, "release (free) (object, size) = (%x, %s)", valueOf, valueOf2));
                }
            }
            free(v);
            Counter counter = this.mUsed;
            int i3 = counter.mNumBytes;
            if (i3 >= bucketedSizeForValue && (i = counter.mCount) > 0) {
                counter.mCount = i - 1;
                counter.mNumBytes = i3 - bucketedSizeForValue;
            } else {
                FLog.wtf("com.facebook.imagepipeline.memory.BasePool.Counter", "Unexpected decrement of %d. Current numBytes = %d, count = %d", Integer.valueOf(bucketedSizeForValue), Integer.valueOf(i3), Integer.valueOf(counter.mCount));
            }
            throw new NullPointerException("onFree");
        }
    }
}
