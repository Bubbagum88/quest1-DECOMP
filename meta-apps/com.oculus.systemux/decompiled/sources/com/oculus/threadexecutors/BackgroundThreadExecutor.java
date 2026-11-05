package com.oculus.threadexecutors;

import android.os.Looper;
import android.util.Log;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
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
    public static final int SHUTDOWN_TIMEOUT_MS = 4000;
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

    public static synchronized BackgroundThreadExecutor getInstance(LifecycleOwner lifecycleOwner) {
        BackgroundThreadExecutor backgroundThreadExecutorCreateInstance;
        if (Looper.myLooper() != Looper.getMainLooper()) {
            throw new RuntimeException("getInstance() must be called on the main thread");
        }
        backgroundThreadExecutorCreateInstance = sInstances.get(lifecycleOwner);
        if (backgroundThreadExecutorCreateInstance == null) {
            backgroundThreadExecutorCreateInstance = createInstance(lifecycleOwner);
            sInstances.put(lifecycleOwner, backgroundThreadExecutorCreateInstance);
        }
        return backgroundThreadExecutorCreateInstance;
    }

    private static BackgroundThreadExecutor createInstance(final LifecycleOwner lifecycleOwner) {
        if (Lifecycle.State.DESTROYED.equals(lifecycleOwner.getLifecycle().getCurrentState())) {
            throw new IllegalStateException("Refusing to create ThreadExecutor for owner in DESTROYED state: " + lifecycleOwner);
        }
        BackgroundThreadExecutor backgroundThreadExecutor = new BackgroundThreadExecutor();
        lifecycleOwner.getLifecycle().addObserver(new LifecycleEventObserver() { // from class: com.oculus.threadexecutors.-$$Lambda$BackgroundThreadExecutor$4fn_beezb7pz56HBU6farSh-1is
            @Override // androidx.lifecycle.LifecycleEventObserver
            public final void onStateChanged(LifecycleOwner lifecycleOwner2, Lifecycle.Event event) {
                BackgroundThreadExecutor.lambda$createInstance$0(lifecycleOwner, lifecycleOwner2, event);
            }
        });
        return backgroundThreadExecutor;
    }

    static /* synthetic */ void lambda$createInstance$0(LifecycleOwner lifecycleOwner, LifecycleOwner lifecycleOwner2, Lifecycle.Event event) {
        if (Lifecycle.Event.ON_DESTROY.equals(event)) {
            destroyInstance(lifecycleOwner);
        }
    }

    private static synchronized void destroyInstance(LifecycleOwner lifecycleOwner) {
        BackgroundThreadExecutor backgroundThreadExecutorRemove = sInstances.remove(lifecycleOwner);
        if (backgroundThreadExecutorRemove == null) {
            Log.e(TAG, "No BackgroundThreadExecutor instance found to destroy for owner: " + lifecycleOwner);
            return;
        }
        backgroundThreadExecutorRemove.mIsDestroyed = true;
        backgroundThreadExecutorRemove.mExecutorService.shutdownNow();
        try {
            if (!backgroundThreadExecutorRemove.mExecutorService.awaitTermination(4000L, TimeUnit.MILLISECONDS)) {
                Log.e(TAG, "Potential for race condition. ExecutorService didn't terminate within allotted time.");
            }
        } catch (InterruptedException e) {
            Log.e(TAG, "Interrupted while destroying BackgroundThreadExecutor", e);
        }
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, "Refusing to execute task because BackgroundThreadExecutor instance is destroyed: " + runnable);
            return;
        }
        this.mExecutorService.execute(runnable);
    }

    public Future<?> submit(Runnable runnable) {
        if (this.mIsDestroyed) {
            throw new IllegalStateException("Refusing to execute task because BackgroundThreadExecutor instance is destroyed: " + runnable);
        }
        return this.mExecutorService.submit(runnable);
    }

    public static class CustomThreadPoolExecutor extends ThreadPoolExecutor {
        public CustomThreadPoolExecutor(int i, int i2, long j, TimeUnit timeUnit, BlockingQueue<Runnable> blockingQueue) {
            super(i, i2, j, timeUnit, blockingQueue);
        }

        @Override // java.util.concurrent.ThreadPoolExecutor
        protected void afterExecute(Runnable runnable, Throwable th) throws ExecutionException, InterruptedException {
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
