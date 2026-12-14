package com.facebook.common.objectpool;

import com.facebook.common.time.MonotonicClock;
import com.facebook.debug.log.BLog;
import java.lang.reflect.Array;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class ObjectPool<T> {
    public static final Class<?> TAG = ObjectPool.class;
    public final Allocator<T> mAllocator;
    public final Class<T> mClazz;
    public final MonotonicClock mClock;
    public final long mCompactionDelayMs;
    public final int mIncrementSize;
    public long mLastLowSupplyTimeMs;
    public final int mMaxSize;
    public final int mMinSize;
    public T[] mPool;
    public int mSize;

    /* JADX WARN: Unexpected interfaces in signature: [com.facebook.common.objectpool.ObjectPool$Allocator<T>] */
    public static class BasicAllocator<T> {
        public Class<T> mClazz;

        public void onAllocate(T t) {
        }

        public void onRelease(T t) {
        }

        public BasicAllocator(Class<T> cls) {
            this.mClazz = cls;
        }

        @Nullable
        public T create() {
            try {
                return this.mClazz.newInstance();
            } catch (IllegalAccessException e) {
                BLog.e(ObjectPool.TAG, "Couldn't instantiate object", e);
                return null;
            } catch (InstantiationException e2) {
                BLog.e(ObjectPool.TAG, "Couldn't instantiate object", e2);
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

    public synchronized T allocate() {
        T t;
        int i = this.mSize;
        if (i > 0) {
            int i2 = i - 1;
            this.mSize = i2;
            T[] tArr = this.mPool;
            t = tArr[i2];
            tArr[i2] = null;
        } else {
            t = (T) this.mAllocator.create();
        }
        this.mAllocator.onAllocate(t);
        return t;
    }

    public synchronized void checkUsage() {
        long now = this.mClock.now();
        if (this.mSize < this.mIncrementSize * 2) {
            this.mLastLowSupplyTimeMs = now;
        }
        if (now - this.mLastLowSupplyTimeMs > this.mCompactionDelayMs) {
            BLog.d(TAG, "ObjectPool.checkUsage is compacting the pool.");
            compactUsage();
        }
    }

    public synchronized void compactUsage() {
        int length = this.mPool.length;
        int max = Math.max(length - this.mIncrementSize, this.mMinSize);
        if (max != length) {
            resizePool(max);
        }
    }

    public synchronized void release(T t) {
        checkUsage();
        this.mAllocator.onRelease(t);
        int i = this.mSize;
        int i2 = this.mMaxSize;
        if (i < i2) {
            int i3 = i + 1;
            int length = this.mPool.length;
            if (i3 > length) {
                resizePool(Math.min(i2, length + this.mIncrementSize));
            }
            T[] tArr = this.mPool;
            int i4 = this.mSize;
            this.mSize = i4 + 1;
            tArr[i4] = t;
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
