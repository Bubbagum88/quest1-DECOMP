package com.facebook.common.jniexecutors;

import android.util.Log;
import com.facebook.common.jniexecutors.PooledNativeRunnable;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AnonymousClass000;
import kotlin.C05430hQ;
import kotlin.C0Pg;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PooledNativeRunnable extends NativeRunnable {
    public static final C0Pg<PooledNativeRunnable> sPool;

    public PooledNativeRunnable() {
        super(null);
    }

    static {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        C05430hQ<PooledNativeRunnable> c05430hQ = new C05430hQ<PooledNativeRunnable>() { // from class: X.1g9
            @Override // kotlin.C05430hQ
            public final /* bridge */ /* synthetic */ PooledNativeRunnable A00() {
                return new PooledNativeRunnable();
            }

            @Override // kotlin.C05430hQ
            public final /* bridge */ /* synthetic */ void A01(PooledNativeRunnable pooledNativeRunnable) {
                pooledNativeRunnable.mNativeExecutor = null;
            }

            @Override // kotlin.C05430hQ
            public final /* bridge */ /* synthetic */ void A02(PooledNativeRunnable pooledNativeRunnable) {
                pooledNativeRunnable.mHybridData = null;
            }
        };
        if (awakeTimeSinceBootClock == null) {
            throw AnonymousClass000.A0H("Must add a clock to the object pool builder");
        }
        sPool = new C0Pg<>(c05430hQ, awakeTimeSinceBootClock, PooledNativeRunnable.class);
    }

    @DoNotStrip
    public static PooledNativeRunnable allocate(HybridData hybridData) {
        PooledNativeRunnable pooledNativeRunnableA01 = sPool.A01();
        pooledNativeRunnableA01.mHybridData = hybridData;
        return pooledNativeRunnableA01;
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
