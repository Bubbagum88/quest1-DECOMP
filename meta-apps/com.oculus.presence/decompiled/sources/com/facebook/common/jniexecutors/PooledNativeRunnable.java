package com.facebook.common.jniexecutors;

import X.AbstractC00680jE;
import X.AnonymousClass000;
import X.C0Jk;
import X.C1Uv;
import android.util.Log;
import com.facebook.common.jniexecutors.NativeRunnable;
import com.facebook.common.jniexecutors.PooledNativeRunnable;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class PooledNativeRunnable extends NativeRunnable {
    public static final C0Jk sPool;

    public /* synthetic */ PooledNativeRunnable(C1Uv c1Uv) {
        super(null);
    }

    static {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        AbstractC00680jE abstractC00680jE = new AbstractC00680jE() { // from class: X.1Uv
            @Override // X.AbstractC00680jE
            public final /* bridge */ /* synthetic */ Object A00() {
                return new PooledNativeRunnable();
            }

            @Override // X.AbstractC00680jE
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                ((NativeRunnable) obj).mNativeExecutor = null;
            }

            @Override // X.AbstractC00680jE
            public final /* bridge */ /* synthetic */ void A02(Object obj) {
                ((NativeRunnable) obj).mHybridData = null;
            }
        };
        if (awakeTimeSinceBootClock == null) {
            throw AnonymousClass000.A0X("Must add a clock to the object pool builder");
        }
        sPool = new C0Jk(abstractC00680jE, awakeTimeSinceBootClock, PooledNativeRunnable.class);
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

    public PooledNativeRunnable() {
        super(null);
    }
}
