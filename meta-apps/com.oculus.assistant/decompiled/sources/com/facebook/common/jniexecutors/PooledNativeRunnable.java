package com.facebook.common.jniexecutors;

import X.AnonymousClass000;
import X.C0KJ;
import X.C0MU;
import android.util.Log;
import com.facebook.common.jniexecutors.NativeRunnable;
import com.facebook.common.jniexecutors.PooledNativeRunnable;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class PooledNativeRunnable extends NativeRunnable {
    public static final C0KJ sPool;

    public PooledNativeRunnable() {
        super(null);
    }

    static {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        C0MU c0mu = new C0MU() { // from class: X.0xa
            @Override // X.C0MU
            public final /* bridge */ /* synthetic */ Object A00() {
                return new PooledNativeRunnable();
            }

            @Override // X.C0MU
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                ((NativeRunnable) obj).mNativeExecutor = null;
            }

            @Override // X.C0MU
            public final /* bridge */ /* synthetic */ void A02(Object obj) {
                ((NativeRunnable) obj).mHybridData = null;
            }
        };
        if (awakeTimeSinceBootClock == null) {
            throw AnonymousClass000.A09("Must add a clock to the object pool builder");
        }
        sPool = new C0KJ(c0mu, awakeTimeSinceBootClock, PooledNativeRunnable.class);
    }

    public static PooledNativeRunnable allocate(HybridData hybridData) {
        PooledNativeRunnable pooledNativeRunnable = (PooledNativeRunnable) sPool.A01();
        pooledNativeRunnable.mHybridData = hybridData;
        return pooledNativeRunnable;
    }

    @Override // com.facebook.common.jniexecutors.NativeRunnable, java.lang.Runnable
    public void run() {
        try {
            super.run();
        } catch (Exception e) {
            Log.e("PooledNativeRunnable", "run crashed", e);
        }
        sPool.A02(this);
    }
}
