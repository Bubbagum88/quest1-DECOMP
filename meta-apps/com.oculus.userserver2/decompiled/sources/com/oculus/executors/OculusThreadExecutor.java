package com.oculus.executors;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import kotlin.BY;
import kotlin.C5s;

/* loaded from: classes.dex */
public class OculusThreadExecutor implements Executor {
    public static final int MAXIMUM_POOL_SIZE = 4;
    public static OculusThreadExecutor sInstance;
    public final BY mExecutorService;
    public final UiThreadExecutor mUiThreadExecutor;

    public static class UiThreadExecutor implements Executor {
        public final Handler mHandler = new Handler(Looper.getMainLooper());

        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            this.mHandler.post(runnable);
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        this.mExecutorService.execute(runnable);
    }

    public OculusThreadExecutor() {
        ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(4);
        this.mExecutorService = newScheduledThreadPool instanceof BY ? (BY) newScheduledThreadPool : new C5s(newScheduledThreadPool);
        this.mUiThreadExecutor = new UiThreadExecutor();
    }
}
