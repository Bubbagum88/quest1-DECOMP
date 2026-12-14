package com.facebook.common.objectpool;

import com.facebook.acra.ErrorReporter;
import com.facebook.common.objectpool.ObjectPool;
import com.facebook.common.time.MonotonicClock;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ObjectPoolBuilder<T> {
    public ObjectPool.Allocator<T> mAllocator;
    public Class<T> mClazz;
    public MonotonicClock mClock;
    public int mMinSize = 16;
    public int mMaxSize = ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE;
    public int mIncrementSize = 16;
    public long mCompactionDelayMs = 60000;
    public final ObjectPoolManager mManager = null;

    public ObjectPoolBuilder(Class<T> cls, MonotonicClock monotonicClock) {
        this.mClazz = cls;
        this.mClock = monotonicClock;
    }

    public ObjectPool<T> build() {
        MonotonicClock monotonicClock = this.mClock;
        if (monotonicClock != null) {
            ObjectPool.BasicAllocator basicAllocator = this.mAllocator;
            if (basicAllocator == null) {
                basicAllocator = new ObjectPool.BasicAllocator(this.mClazz);
            }
            ObjectPool<T> objectPool = new ObjectPool<>(this.mClazz, this.mMinSize, this.mMaxSize, this.mIncrementSize, this.mCompactionDelayMs, basicAllocator, monotonicClock);
            if (0 != 0) {
                throw new NullPointerException("addPool");
            }
            return objectPool;
        }
        throw new IllegalArgumentException("Must add a clock to the object pool builder");
    }
}
