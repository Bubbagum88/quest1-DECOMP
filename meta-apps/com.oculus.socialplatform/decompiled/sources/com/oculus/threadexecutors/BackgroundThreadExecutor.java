package com.oculus.threadexecutors;

import android.os.Looper;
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
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C0EU;
import kotlin.C0EV;
import kotlin.C0EY;
import kotlin.C0vB;
import kotlin.C0vC;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BackgroundThreadExecutor implements Executor {
    public static final int SHUTDOWN_TIMEOUT_MS = 4000;
    public static final String TAG = "BackgroundThreadExecutor";
    public static final Map<C0EY, BackgroundThreadExecutor> sInstances = AnonymousClass001.A0p();

    @Deprecated
    public static BackgroundThreadExecutor sLegacyInstance;
    public final ExecutorService mExecutorService = new CustomThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue());
    public volatile boolean mIsDestroyed = false;

    public static class CustomThreadPoolExecutor extends ThreadPoolExecutor {
        @Override // java.util.concurrent.ThreadPoolExecutor
        public void afterExecute(Runnable runnable, Throwable th) {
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

        public CustomThreadPoolExecutor(int i, int i2, long j, TimeUnit timeUnit, BlockingQueue<Runnable> blockingQueue) {
            super(i, i2, j, timeUnit, blockingQueue);
        }
    }

    public static BackgroundThreadExecutor createInstance(final C0EY c0ey) {
        if (C0EV.DESTROYED.equals(((C0vB) c0ey.getLifecycle()).A02)) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Refusing to create ThreadExecutor for owner in DESTROYED state: ", c0ey));
        }
        BackgroundThreadExecutor backgroundThreadExecutor = new BackgroundThreadExecutor();
        c0ey.getLifecycle().A04(new C0vC() { // from class: com.oculus.threadexecutors.BackgroundThreadExecutor$$ExternalSyntheticLambda0
            @Override // kotlin.C0vC
            public final void onStateChanged(C0EY c0ey2, C0EU c0eu) {
                BackgroundThreadExecutor.lambda$createInstance$0(C0EY.this, c0ey2, c0eu);
            }
        });
        return backgroundThreadExecutor;
    }

    public static synchronized void destroyInstance(C0EY c0ey) {
        synchronized (BackgroundThreadExecutor.class) {
            BackgroundThreadExecutor remove = sInstances.remove(c0ey);
            if (remove == null) {
                Log.e(TAG, AnonymousClass001.A0V(c0ey, "No BackgroundThreadExecutor instance found to destroy for owner: ", AnonymousClass001.A0g()));
            } else {
                remove.mIsDestroyed = true;
                remove.mExecutorService.shutdownNow();
                try {
                    if (!remove.mExecutorService.awaitTermination(4000L, TimeUnit.MILLISECONDS)) {
                        Log.e(TAG, "Potential for race condition. ExecutorService didn't terminate within allotted time.");
                    }
                } catch (InterruptedException e) {
                    Log.e(TAG, "Interrupted while destroying BackgroundThreadExecutor", e);
                }
            }
        }
    }

    public static synchronized BackgroundThreadExecutor getInstance(C0EY c0ey) {
        BackgroundThreadExecutor backgroundThreadExecutor;
        synchronized (BackgroundThreadExecutor.class) {
            if (Looper.myLooper() != Looper.getMainLooper()) {
                throw AnonymousClass002.A05("getInstance() must be called on the main thread");
            }
            Map<C0EY, BackgroundThreadExecutor> map = sInstances;
            backgroundThreadExecutor = map.get(c0ey);
            if (backgroundThreadExecutor == null) {
                backgroundThreadExecutor = createInstance(c0ey);
                map.put(c0ey, backgroundThreadExecutor);
            }
        }
        return backgroundThreadExecutor;
    }

    public static /* synthetic */ void lambda$createInstance$0(C0EY c0ey, C0EY c0ey2, C0EU c0eu) {
        if (C0EU.ON_DESTROY.equals(c0eu)) {
            destroyInstance(c0ey);
        }
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, AnonymousClass001.A0Y("Refusing to execute task because BackgroundThreadExecutor instance is destroyed: ", runnable));
        } else {
            this.mExecutorService.execute(runnable);
        }
    }

    public Future<?> submit(Runnable runnable) {
        if (this.mIsDestroyed) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Refusing to execute task because BackgroundThreadExecutor instance is destroyed: ", runnable));
        }
        return this.mExecutorService.submit(runnable);
    }

    @Deprecated
    public static synchronized BackgroundThreadExecutor getInstance() {
        BackgroundThreadExecutor backgroundThreadExecutor;
        synchronized (BackgroundThreadExecutor.class) {
            backgroundThreadExecutor = sLegacyInstance;
            if (backgroundThreadExecutor == null) {
                backgroundThreadExecutor = new BackgroundThreadExecutor();
                sLegacyInstance = backgroundThreadExecutor;
            }
        }
        return backgroundThreadExecutor;
    }
}
