package com.oculus.threadexecutors;

import android.util.Log;
import androidx.lifecycle.LifecycleOwner;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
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

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BackgroundThreadExecutor implements Executor {
    private static final String TAG = "BackgroundThreadExecutor";
    private static final Map<LifecycleOwner, BackgroundThreadExecutor> sInstances = new HashMap();

    @Deprecated
    private static BackgroundThreadExecutor sLegacyInstance;
    private final ExecutorService mExecutorService = new CustomThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue());
    private volatile boolean mIsDestroyed = false;

    private BackgroundThreadExecutor() {
    }

    @Deprecated
    public static synchronized BackgroundThreadExecutor getInstance() {
        if (sLegacyInstance == null) {
            sLegacyInstance = new BackgroundThreadExecutor();
        }
        return sLegacyInstance;
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, "Refusing to execute task because BackgroundThreadExecutor instance is destroyed: " + runnable);
            return;
        }
        this.mExecutorService.execute(runnable);
    }

    public static class CustomThreadPoolExecutor extends ThreadPoolExecutor {
        public CustomThreadPoolExecutor(int i, int i2, long j, TimeUnit timeUnit, BlockingQueue<Runnable> blockingQueue) {
            super(0, Integer.MAX_VALUE, 60L, timeUnit, blockingQueue);
        }

        @Override // java.util.concurrent.ThreadPoolExecutor
        protected final void afterExecute(Runnable runnable, Throwable th) throws ExecutionException, InterruptedException {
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
}
