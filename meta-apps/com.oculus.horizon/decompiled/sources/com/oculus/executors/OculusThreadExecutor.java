package com.oculus.executors;

import android.os.Handler;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import kotlin.AnonymousClass053;
import kotlin.C08520qb;
import kotlin.C0KZ;

/* loaded from: classes2.dex */
public class OculusThreadExecutor implements Executor {
    public static final int MAXIMUM_POOL_SIZE = 4;
    public static OculusThreadExecutor sInstance;
    public final C0KZ mExecutorService;
    public final UiThreadExecutor mUiThreadExecutor;

    public static class UiThreadExecutor implements Executor {
        public final Handler mHandler = C08520qb.A0K();

        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            this.mHandler.post(runnable);
        }
    }

    public static synchronized OculusThreadExecutor A00() {
        OculusThreadExecutor oculusThreadExecutor;
        oculusThreadExecutor = sInstance;
        if (oculusThreadExecutor == null) {
            oculusThreadExecutor = new OculusThreadExecutor();
            sInstance = oculusThreadExecutor;
        }
        return oculusThreadExecutor;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        this.mExecutorService.execute(runnable);
    }

    public OculusThreadExecutor() {
        ScheduledExecutorService scheduledExecutorServiceNewScheduledThreadPool = Executors.newScheduledThreadPool(4);
        this.mExecutorService = scheduledExecutorServiceNewScheduledThreadPool instanceof C0KZ ? (C0KZ) scheduledExecutorServiceNewScheduledThreadPool : new AnonymousClass053(scheduledExecutorServiceNewScheduledThreadPool);
        this.mUiThreadExecutor = new UiThreadExecutor();
    }
}
