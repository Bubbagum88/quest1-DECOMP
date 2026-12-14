package com.facebook.common.jniexecutors;

import android.util.Log;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AnonymousClass00;
import kotlin.BO;
import kotlin.Im;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PooledNativeRunnable extends NativeRunnable {
    public static final Im<PooledNativeRunnable> sPool;

    public PooledNativeRunnable() {
        super(null);
    }

    static {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        BO<PooledNativeRunnable> bo = new BO<PooledNativeRunnable>() { // from class: X.6B
        };
        if (awakeTimeSinceBootClock == null) {
            throw AnonymousClass00.A04("Must add a clock to the object pool builder");
        }
        sPool = new Im<>(bo, awakeTimeSinceBootClock);
    }

    @DoNotStrip
    public static PooledNativeRunnable allocate(HybridData hybridData) {
        PooledNativeRunnable pooledNativeRunnable;
        Im<PooledNativeRunnable> im = sPool;
        synchronized (im) {
            int i = im.A00;
            if (i > 0) {
                int i2 = i - 1;
                im.A00 = i2;
                PooledNativeRunnable[] pooledNativeRunnableArr = im.A02;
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
        Im<PooledNativeRunnable> im = sPool;
        synchronized (im) {
            long now = im.A06.now();
            int i = im.A00;
            int i2 = im.A03;
            if (i < (i2 << 1)) {
                im.A01 = now;
            }
            if (now - im.A01 > 60000) {
                int length = im.A02.length;
                int max = Math.max(length - i2, im.A05);
                if (max != length) {
                    Im.A00(im, max);
                }
            }
            this.mHybridData = null;
            int i3 = im.A00;
            int i4 = im.A04;
            if (i3 < i4) {
                int i5 = i3 + 1;
                int length2 = im.A02.length;
                if (i5 > length2) {
                    Im.A00(im, Math.min(i4, length2 + i2));
                }
                PooledNativeRunnable[] pooledNativeRunnableArr = im.A02;
                int i6 = im.A00;
                im.A00 = i6 + 1;
                pooledNativeRunnableArr[i6] = this;
            }
        }
    }
}
