package com.oculus.executors;

import android.os.Handler;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import kotlin.C04840nx;
import kotlin.C05Q;
import kotlin.C06Q;
import kotlin.C1Gc;
import kotlin.InterfaceScheduledExecutorServiceC04820nv;

/* loaded from: classes2.dex */
public class OculusThreadExecutor implements Executor {
    public static final int MAXIMUM_POOL_SIZE = 4;
    public static OculusThreadExecutor sInstance;
    public final InterfaceScheduledExecutorServiceC04820nv mExecutorService;
    public final UiThreadExecutor mUiThreadExecutor;

    public static class UiThreadExecutor implements Executor {
        public final Handler mHandler = C1Gc.A0K();

        @Override // java.util.concurrent.Executor
        public void execute(Runnable runnable) {
            this.mHandler.post(runnable);
        }
    }

    public static synchronized OculusThreadExecutor getInstance() {
        OculusThreadExecutor oculusThreadExecutor;
        synchronized (OculusThreadExecutor.class) {
            oculusThreadExecutor = sInstance;
            if (oculusThreadExecutor == null) {
                oculusThreadExecutor = new OculusThreadExecutor();
                sInstance = oculusThreadExecutor;
            }
        }
        return oculusThreadExecutor;
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        this.mExecutorService.execute(runnable);
    }

    public void executeAfterDelay(Runnable runnable, int i) {
        this.mExecutorService.schedule(runnable, TimeUnit.MILLISECONDS, i);
    }

    public void executeWithCallback(Callable callable, C05Q c05q) {
        C04840nx.A01(c05q, this.mExecutorService.submit(callable), this.mUiThreadExecutor);
    }

    public InterfaceScheduledExecutorServiceC04820nv getExecutorService() {
        return this.mExecutorService;
    }

    public void runOnUiThread(long j, Runnable runnable) {
        this.mUiThreadExecutor.mHandler.postDelayed(runnable, j);
    }

    public OculusThreadExecutor() {
        ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(4);
        this.mExecutorService = newScheduledThreadPool instanceof InterfaceScheduledExecutorServiceC04820nv ? (InterfaceScheduledExecutorServiceC04820nv) newScheduledThreadPool : new C06Q(newScheduledThreadPool);
        this.mUiThreadExecutor = new UiThreadExecutor();
    }

    public void runOnUiThread(Runnable runnable) {
        this.mUiThreadExecutor.execute(runnable);
    }
}
