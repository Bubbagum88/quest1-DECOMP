package com.facebook.common.jniexecutors;

import android.util.Log;
import com.facebook.common.objectpool.ObjectPool;
import com.facebook.common.objectpool.ObjectPoolBuilder;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PooledNativeRunnable extends NativeRunnable {
    public static final ObjectPool<PooledNativeRunnable> sPool;

    static {
        ObjectPoolBuilder objectPoolBuilder = new ObjectPoolBuilder(PooledNativeRunnable.class, AwakeTimeSinceBootClock.INSTANCE);
        objectPoolBuilder.mAllocator = new ObjectPool.BasicAllocator<PooledNativeRunnable>(PooledNativeRunnable.class) { // from class: com.facebook.common.jniexecutors.PooledNativeRunnable.1
            @Override // com.facebook.common.objectpool.ObjectPool.BasicAllocator
            public /* bridge */ /* synthetic */ PooledNativeRunnable create() {
                return new PooledNativeRunnable();
            }

            @Override // com.facebook.common.objectpool.ObjectPool.BasicAllocator
            public /* bridge */ /* synthetic */ void onAllocate(PooledNativeRunnable pooledNativeRunnable) {
                pooledNativeRunnable.mNativeExecutor = null;
            }

            @Override // com.facebook.common.objectpool.ObjectPool.BasicAllocator
            public /* bridge */ /* synthetic */ void onRelease(PooledNativeRunnable pooledNativeRunnable) {
                pooledNativeRunnable.mHybridData = null;
            }
        };
        sPool = objectPoolBuilder.build();
    }

    public PooledNativeRunnable() {
        super(null);
    }

    @DoNotStrip
    public static PooledNativeRunnable allocate(HybridData hybridData) {
        PooledNativeRunnable allocate = sPool.allocate();
        allocate.mHybridData = hybridData;
        return allocate;
    }

    @Override // com.facebook.common.jniexecutors.NativeRunnable, java.lang.Runnable
    public void run() {
        try {
            super.run();
        } catch (Exception e) {
            Log.e("PooledNativeRunnable", "run crashed", e);
        }
        sPool.release(this);
    }
}
