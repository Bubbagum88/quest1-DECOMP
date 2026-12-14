package com.facebook.common.objectpool;

import com.facebook.common.time.MonotonicClock;
import com.facebook.debug.log.BLog;
import java.lang.reflect.Array;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class ObjectPool<T> {
    private static final Class<?> TAG = ObjectPool.class;
    private final Allocator<T> mAllocator;
    private final Class<T> mClazz;
    private final MonotonicClock mClock;
    private final long mCompactionDelayMs;
    private final int mIncrementSize;
    private long mLastLowSupplyTimeMs;
    private final int mMaxSize;
    private final int mMinSize;
    private T[] mPool;
    private int mSize;

    public interface Allocator<T> {
        T create();

        void onRelease(T t);
    }

    public static class BasicAllocator<T> implements Allocator<T> {
        Class<T> mClazz;

        @Override // com.facebook.common.objectpool.ObjectPool.Allocator
        public void onRelease(T t) {
        }

        public BasicAllocator(Class<T> cls) {
            this.mClazz = cls;
        }

        @Override // com.facebook.common.objectpool.ObjectPool.Allocator
        @Nullable
        public T create() {
            try {
                return this.mClazz.newInstance();
            } catch (IllegalAccessException e) {
                BLog.e((Class<?>) ObjectPool.TAG, "Couldn't instantiate object", e);
                return null;
            } catch (InstantiationException e2) {
                BLog.e((Class<?>) ObjectPool.TAG, "Couldn't instantiate object", e2);
                return null;
            }
        }
    }

    public ObjectPool(Class<T> cls, int i, int i2, int i3, long j, Allocator<T> allocator, MonotonicClock monotonicClock) {
        this.mClazz = cls;
        int max = Math.max(i, 0);
        this.mMinSize = max;
        this.mMaxSize = Math.max(max, i2);
        this.mIncrementSize = Math.max(i3, 1);
        this.mCompactionDelayMs = j;
        this.mAllocator = allocator;
        this.mClock = monotonicClock;
        this.mPool = (T[]) ((Object[]) Array.newInstance((Class<?>) cls, max));
    }

    public final synchronized T allocate() {
        T create;
        int i = this.mSize;
        if (i > 0) {
            int i2 = i - 1;
            this.mSize = i2;
            T[] tArr = this.mPool;
            create = tArr[i2];
            tArr[i2] = null;
        } else {
            create = this.mAllocator.create();
        }
        return create;
    }

    public final synchronized void release(T t) {
        checkUsage();
        this.mAllocator.onRelease(t);
        int i = this.mSize;
        int i2 = this.mMaxSize;
        if (i < i2) {
            int i3 = i + 1;
            T[] tArr = this.mPool;
            if (i3 > tArr.length) {
                resizePool(Math.min(i2, tArr.length + this.mIncrementSize));
            }
            T[] tArr2 = this.mPool;
            int i4 = this.mSize;
            this.mSize = i4 + 1;
            tArr2[i4] = t;
        }
    }

    private synchronized void checkUsage() {
        long now = this.mClock.now();
        if (this.mSize < this.mIncrementSize * 2) {
            this.mLastLowSupplyTimeMs = now;
        }
        if (now - this.mLastLowSupplyTimeMs > this.mCompactionDelayMs) {
            BLog.d(TAG, "ObjectPool.checkUsage is compacting the pool.");
            compactUsage();
        }
    }

    private synchronized void compactUsage() {
        int max = Math.max(this.mPool.length - this.mIncrementSize, this.mMinSize);
        if (max != this.mPool.length) {
            resizePool(max);
        }
    }

    private void resizePool(int i) {
        T[] tArr = (T[]) ((Object[]) Array.newInstance((Class<?>) this.mClazz, i));
        T[] tArr2 = this.mPool;
        System.arraycopy(tArr2, 0, tArr, 0, Math.min(tArr2.length, i));
        this.mPool = tArr;
        this.mSize = Math.min(this.mSize, i);
    }
}
