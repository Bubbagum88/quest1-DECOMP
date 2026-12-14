package androidx.core.util;

import androidx.annotation.NonNull;

/* loaded from: classes.dex */
public final class Pools {

    /* JADX WARN: Unexpected interfaces in signature: [androidx.core.util.Pools$Pool<T>] */
    public static class SimplePool<T> {
        public final Object[] mPool;
        public int mPoolSize;

        public SimplePool(int i) {
            if (i > 0) {
                this.mPool = new Object[i];
                return;
            }
            throw new IllegalArgumentException("The max pool size must be > 0");
        }

        public T acquire() {
            int i = this.mPoolSize;
            if (i <= 0) {
                return null;
            }
            int i2 = i - 1;
            Object[] objArr = this.mPool;
            T t = (T) objArr[i2];
            objArr[i2] = null;
            this.mPoolSize = i2;
            return t;
        }

        public boolean release(@NonNull T t) {
            int i;
            boolean z;
            int i2 = 0;
            while (true) {
                i = this.mPoolSize;
                if (i2 >= i) {
                    z = false;
                    break;
                }
                if (this.mPool[i2] == t) {
                    z = true;
                    break;
                }
                i2++;
            }
            if (!z) {
                Object[] objArr = this.mPool;
                if (i >= objArr.length) {
                    return false;
                }
                objArr[i] = t;
                this.mPoolSize = i + 1;
                return true;
            }
            throw new IllegalStateException("Already in the pool!");
        }
    }

    public static class SynchronizedPool<T> extends SimplePool<T> {
        public final Object mLock;

        public SynchronizedPool(int i) {
            super(i);
            this.mLock = new Object();
        }

        @Override // androidx.core.util.Pools.SimplePool
        public T acquire() {
            T t;
            synchronized (this.mLock) {
                t = (T) super.acquire();
            }
            return t;
        }

        @Override // androidx.core.util.Pools.SimplePool
        public boolean release(@NonNull T t) {
            boolean release;
            synchronized (this.mLock) {
                release = super.release(t);
            }
            return release;
        }
    }
}
