package com.oculus.threadexecutors;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Future;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.C0EH;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BackgroundThreadExecutor implements Executor {
    public static final int SHUTDOWN_TIMEOUT_MS = 4000;
    public static final String TAG = "BackgroundThreadExecutor";
    public static final Map<C0EH, BackgroundThreadExecutor> sInstances = AnonymousClass000.A0l();

    @Deprecated
    public static BackgroundThreadExecutor sLegacyInstance;
    public final ExecutorService mExecutorService = new CustomThreadPoolExecutor(new SynchronousQueue(), TimeUnit.SECONDS);
    public volatile boolean mIsDestroyed = false;

    public static class CustomThreadPoolExecutor extends ThreadPoolExecutor {
        public CustomThreadPoolExecutor(BlockingQueue blockingQueue, TimeUnit timeUnit) {
            super(0, Integer.MAX_VALUE, 60L, timeUnit, blockingQueue);
        }

        @Override // java.util.concurrent.ThreadPoolExecutor
        public final void afterExecute(Runnable runnable, Throwable th) throws ExecutionException, InterruptedException {
            super.afterExecute(runnable, th);
            if (runnable instanceof Future) {
                try {
                    ((Future) runnable).get();
                } catch (InterruptedException | CancellationException unused) {
                } catch (ExecutionException e) {
                    throw new RuntimeException("Unhandled exception in task submitted to BackgroundThreadExecutor", e.getCause());
                }
            }
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, AnonymousClass000.A0T("Refusing to execute task because BackgroundThreadExecutor instance is destroyed: ", runnable));
        } else {
            this.mExecutorService.execute(runnable);
        }
    }
}
