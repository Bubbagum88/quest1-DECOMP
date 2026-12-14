package com.facebook.common.jniexecutors;

import android.util.Log;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AnonymousClass001;
import kotlin.C27n;
import kotlin.C27o;
import okhttp3.internal.ws.RealWebSocket;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PooledNativeRunnable extends NativeRunnable {
    public static final C27n<PooledNativeRunnable> sPool;

    public PooledNativeRunnable() {
        super(null);
    }

    static {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        C27o<PooledNativeRunnable> c27o = new C27o<PooledNativeRunnable>() { // from class: X.27p
        };
        if (awakeTimeSinceBootClock == null) {
            throw AnonymousClass001.A0M("Must add a clock to the object pool builder");
        }
        sPool = new C27n<>(c27o, awakeTimeSinceBootClock);
    }

    @DoNotStrip
    public static PooledNativeRunnable allocate(HybridData hybridData) {
        PooledNativeRunnable pooledNativeRunnable;
        C27n<PooledNativeRunnable> c27n = sPool;
        synchronized (c27n) {
            int i = c27n.A00;
            if (i > 0) {
                int i2 = i - 1;
                c27n.A00 = i2;
                PooledNativeRunnable[] pooledNativeRunnableArr = c27n.A02;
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
        C27n<PooledNativeRunnable> c27n = sPool;
        synchronized (c27n) {
            long now = c27n.A06.now();
            int i = c27n.A00;
            int i2 = c27n.A03;
            if (i < (i2 << 1)) {
                c27n.A01 = now;
            }
            if (now - c27n.A01 > RealWebSocket.CANCEL_AFTER_CLOSE_MILLIS) {
                int length = c27n.A02.length;
                int max = Math.max(length - i2, c27n.A05);
                if (max != length) {
                    C27n.A00(c27n, max);
                }
            }
            this.mHybridData = null;
            int i3 = c27n.A00;
            int i4 = c27n.A04;
            if (i3 < i4) {
                int i5 = i3 + 1;
                int length2 = c27n.A02.length;
                if (i5 > length2) {
                    C27n.A00(c27n, Math.min(i4, length2 + i2));
                }
                PooledNativeRunnable[] pooledNativeRunnableArr = c27n.A02;
                int i6 = c27n.A00;
                c27n.A00 = i6 + 1;
                pooledNativeRunnableArr[i6] = this;
            }
        }
    }
}
