package com.facebook.common.jniexecutors;

import android.util.Log;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AnonymousClass000;
import kotlin.C0JP;
import kotlin.C0LP;
import kotlin.C0V0;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PooledNativeRunnable extends NativeRunnable {
    public static final C0JP<PooledNativeRunnable> sPool;

    public PooledNativeRunnable() {
        super(null);
    }

    static {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        C0V0<PooledNativeRunnable> c0v0 = new C0V0<PooledNativeRunnable>() { // from class: X.0FH
        };
        if (awakeTimeSinceBootClock == null) {
            throw AnonymousClass000.A0G("Must add a clock to the object pool builder");
        }
        sPool = new C0JP<>(c0v0, awakeTimeSinceBootClock);
    }

    @DoNotStrip
    public static PooledNativeRunnable allocate(HybridData hybridData) {
        PooledNativeRunnable pooledNativeRunnable;
        C0JP<PooledNativeRunnable> c0jp = sPool;
        synchronized (c0jp) {
            int i = c0jp.A00;
            if (i > 0) {
                int i2 = i - 1;
                c0jp.A00 = i2;
                PooledNativeRunnable[] pooledNativeRunnableArr = c0jp.A02;
                pooledNativeRunnable = pooledNativeRunnableArr[i2];
                pooledNativeRunnableArr[i2] = null;
            } else {
                pooledNativeRunnable = new PooledNativeRunnable();
            }
            pooledNativeRunnable.mNativeExecutor = null;
        }
        PooledNativeRunnable pooledNativeRunnable2 = pooledNativeRunnable;
        pooledNativeRunnable2.mHybridData = hybridData;
        return pooledNativeRunnable2;
    }

    @Override // com.facebook.common.jniexecutors.NativeRunnable, java.lang.Runnable
    public void run() {
        try {
            super.run();
        } catch (Exception e) {
            Log.e("PooledNativeRunnable", "run crashed", e);
        }
        C0JP<PooledNativeRunnable> c0jp = sPool;
        synchronized (c0jp) {
            long jNow = c0jp.A06.now();
            int i = c0jp.A00;
            int i2 = c0jp.A03;
            if (i < (i2 << 1)) {
                c0jp.A01 = jNow;
            }
            if (jNow - c0jp.A01 > 60000) {
                C0LP.A05(C0JP.class, "ObjectPool.checkUsage is compacting the pool.");
                int length = c0jp.A02.length;
                int iMax = Math.max(length - i2, c0jp.A05);
                if (iMax != length) {
                    C0JP.A00(c0jp, iMax);
                }
            }
            this.mHybridData = null;
            int i3 = c0jp.A00;
            int i4 = c0jp.A04;
            if (i3 < i4) {
                int i5 = i3 + 1;
                int length2 = c0jp.A02.length;
                if (i5 > length2) {
                    C0JP.A00(c0jp, Math.min(i4, length2 + i2));
                }
                PooledNativeRunnable[] pooledNativeRunnableArr = c0jp.A02;
                int i6 = c0jp.A00;
                c0jp.A00 = i6 + 1;
                pooledNativeRunnableArr[i6] = this;
            }
        }
    }
}
