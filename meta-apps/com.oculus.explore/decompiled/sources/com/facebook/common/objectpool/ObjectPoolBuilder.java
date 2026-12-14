package com.facebook.common.objectpool;

import com.facebook.common.objectpool.ObjectPool;
import com.facebook.common.time.MonotonicClock;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ObjectPoolBuilder<T> {
    public ObjectPool.Allocator<T> mAllocator;
    public Class<T> mClazz;
    public MonotonicClock mClock;
    public long mCompactionDelayMs;
    public int mIncrementSize;
    public final ObjectPoolManager mManager;
    public int mMaxSize;
    public int mMinSize;

    public ObjectPoolBuilder(Class<T> cls, MonotonicClock monotonicClock) {
        this(null, cls, monotonicClock);
    }

    private ObjectPoolBuilder(@Nullable ObjectPoolManager objectPoolManager, Class<T> cls, MonotonicClock monotonicClock) {
        this.mMinSize = 16;
        this.mMaxSize = 1024;
        this.mIncrementSize = 16;
        this.mCompactionDelayMs = 60000L;
        this.mManager = null;
        this.mClazz = cls;
        this.mClock = monotonicClock;
    }
}
