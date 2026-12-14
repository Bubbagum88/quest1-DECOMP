package androidx.constraintlayout.core;

/* loaded from: classes.dex */
final class Pools {

    interface Pool<T> {
        T acquire();

        boolean release(T t);

        void releaseAll(T[] tArr, int i);
    }

    private Pools() {
    }

    static class SimplePool<T> implements Pool<T> {
        private final Object[] mPool = new Object[256];
        private int mPoolSize;

        SimplePool() {
        }

        @Override // androidx.constraintlayout.core.Pools.Pool
        public final T acquire() {
            int i = this.mPoolSize;
            if (i <= 0) {
                return null;
            }
            int i2 = i - 1;
            Object[] objArr = this.mPool;
            T t = (T) objArr[i2];
            objArr[i2] = null;
            this.mPoolSize = i - 1;
            return t;
        }

        @Override // androidx.constraintlayout.core.Pools.Pool
        public final boolean release(T t) {
            int i = this.mPoolSize;
            if (i >= 256) {
                return false;
            }
            this.mPool[i] = t;
            this.mPoolSize = i + 1;
            return true;
        }

        @Override // androidx.constraintlayout.core.Pools.Pool
        public final void releaseAll(T[] tArr, int i) {
            if (i > tArr.length) {
                i = tArr.length;
            }
            for (int i2 = 0; i2 < i; i2++) {
                T t = tArr[i2];
                int i3 = this.mPoolSize;
                if (i3 < 256) {
                    this.mPool[i3] = t;
                    this.mPoolSize = i3 + 1;
                }
            }
        }
    }
}
