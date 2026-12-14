package androidx.core.util;

import androidx.annotation.NonNull;

/* loaded from: classes.dex */
public final class Pools {
    private Pools() {
    }

    public static class SimplePool<T> {
        public final Object[] mPool = new Object[20];
        public int mPoolSize;

        public final boolean release(@NonNull T t) {
            boolean z;
            int i = 0;
            while (true) {
                if (i >= this.mPoolSize) {
                    z = false;
                    break;
                }
                if (this.mPool[i] == t) {
                    z = true;
                    break;
                }
                i++;
            }
            if (z) {
                throw new IllegalStateException("Already in the pool!");
            }
            int i2 = this.mPoolSize;
            Object[] objArr = this.mPool;
            if (i2 >= objArr.length) {
                return false;
            }
            objArr[i2] = t;
            this.mPoolSize = i2 + 1;
            return true;
        }
    }
}
