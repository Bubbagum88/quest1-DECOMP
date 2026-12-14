package com.facebook.common.jniexecutors;

import android.util.Log;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AnonymousClass00;
import kotlin.JC;
import kotlin.Km;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PooledNativeRunnable extends NativeRunnable {
    public static final Km<PooledNativeRunnable> sPool;

    public PooledNativeRunnable() {
        super(null);
    }

    static {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        JC<PooledNativeRunnable> jc = new JC<PooledNativeRunnable>() { // from class: X.9E
        };
        if (awakeTimeSinceBootClock == null) {
            throw AnonymousClass00.A08("Must add a clock to the object pool builder");
        }
        sPool = new Km<>(jc, awakeTimeSinceBootClock);
    }

    @DoNotStrip
    public static PooledNativeRunnable allocate(HybridData hybridData) {
        PooledNativeRunnable pooledNativeRunnable;
        Km<PooledNativeRunnable> km = sPool;
        synchronized (km) {
            int i = km.A00;
            if (i > 0) {
                int i2 = i - 1;
                km.A00 = i2;
                PooledNativeRunnable[] pooledNativeRunnableArr = km.A02;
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
        Km<PooledNativeRunnable> km = sPool;
        synchronized (km) {
            long now = km.A06.now();
            int i = km.A00;
            int i2 = km.A03;
            if (i < (i2 << 1)) {
                km.A01 = now;
            }
            if (now - km.A01 > 60000) {
                int length = km.A02.length;
                int max = Math.max(length - i2, km.A05);
                if (max != length) {
                    Km.A00(km, max);
                }
            }
            this.mHybridData = null;
            int i3 = km.A00;
            int i4 = km.A04;
            if (i3 < i4) {
                int i5 = i3 + 1;
                int length2 = km.A02.length;
                if (i5 > length2) {
                    Km.A00(km, Math.min(i4, length2 + i2));
                }
                PooledNativeRunnable[] pooledNativeRunnableArr = km.A02;
                int i6 = km.A00;
                km.A00 = i6 + 1;
                pooledNativeRunnableArr[i6] = this;
            }
        }
    }
}
