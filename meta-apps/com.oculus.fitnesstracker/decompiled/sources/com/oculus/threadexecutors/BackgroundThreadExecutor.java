package com.oculus.threadexecutors;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06910gm;
import X.C0C6;
import X.C0C7;
import X.C0CA;
import X.C0SB;
import X.C0SC;
import android.os.Looper;
import android.util.Log;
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

/* loaded from: classes2.dex */
public class BackgroundThreadExecutor implements Executor {
    public static final int SHUTDOWN_TIMEOUT_MS = 4000;
    public static final String TAG = "BackgroundThreadExecutor";
    public static final Map sInstances = AnonymousClass000.A0j();

    @Deprecated
    public static BackgroundThreadExecutor sLegacyInstance;
    public final ExecutorService mExecutorService = new CustomThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue());
    public volatile boolean mIsDestroyed = false;

    public class CustomThreadPoolExecutor extends ThreadPoolExecutor {
        @Override // java.util.concurrent.ThreadPoolExecutor
        public void afterExecute(Runnable runnable, Throwable th) {
            super.afterExecute(runnable, th);
            if (runnable instanceof Future) {
                try {
                    ((Future) runnable).get();
                } catch (InterruptedException | CancellationException unused) {
                } catch (ExecutionException e) {
                    throw AnonymousClass001.A0J("Unhandled exception in task submitted to BackgroundThreadExecutor", e.getCause());
                }
            }
        }

        public CustomThreadPoolExecutor(int i, int i2, long j, TimeUnit timeUnit, BlockingQueue blockingQueue) {
            super(i, i2, j, timeUnit, blockingQueue);
        }
    }

    public static BackgroundThreadExecutor createInstance(final C0CA c0ca) {
        if (C0C7.DESTROYED.equals(((C0SB) c0ca.getLifecycle()).A02)) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0O("Refusing to create ThreadExecutor for owner in DESTROYED state: ", c0ca));
        }
        BackgroundThreadExecutor backgroundThreadExecutor = new BackgroundThreadExecutor();
        c0ca.getLifecycle().A04(new C0SC() { // from class: com.oculus.threadexecutors.BackgroundThreadExecutor$$ExternalSyntheticLambda0
            @Override // X.C0SC
            public final void onStateChanged(C0CA c0ca2, C0C6 c0c6) {
                BackgroundThreadExecutor.lambda$createInstance$0(C0CA.this, c0ca2, c0c6);
            }
        });
        return backgroundThreadExecutor;
    }

    public static synchronized void destroyInstance(C0CA c0ca) {
        synchronized (BackgroundThreadExecutor.class) {
            BackgroundThreadExecutor backgroundThreadExecutor = (BackgroundThreadExecutor) sInstances.remove(c0ca);
            if (backgroundThreadExecutor == null) {
                Log.e(TAG, C06910gm.A0j(c0ca, "No BackgroundThreadExecutor instance found to destroy for owner: ", AnonymousClass000.A0e()));
            } else {
                backgroundThreadExecutor.mIsDestroyed = true;
                backgroundThreadExecutor.mExecutorService.shutdownNow();
                try {
                    if (!backgroundThreadExecutor.mExecutorService.awaitTermination(4000L, TimeUnit.MILLISECONDS)) {
                        Log.e(TAG, "Potential for race condition. ExecutorService didn't terminate within allotted time.");
                    }
                } catch (InterruptedException e) {
                    Log.e(TAG, "Interrupted while destroying BackgroundThreadExecutor", e);
                }
            }
        }
    }

    public static synchronized BackgroundThreadExecutor getInstance(C0CA c0ca) {
        BackgroundThreadExecutor backgroundThreadExecutor;
        synchronized (BackgroundThreadExecutor.class) {
            if (Looper.myLooper() != Looper.getMainLooper()) {
                throw AnonymousClass001.A0I("getInstance() must be called on the main thread");
            }
            Map map = sInstances;
            backgroundThreadExecutor = (BackgroundThreadExecutor) map.get(c0ca);
            if (backgroundThreadExecutor == null) {
                backgroundThreadExecutor = createInstance(c0ca);
                map.put(c0ca, backgroundThreadExecutor);
            }
        }
        return backgroundThreadExecutor;
    }

    public static /* synthetic */ void lambda$createInstance$0(C0CA c0ca, C0CA c0ca2, C0C6 c0c6) {
        if (C0C6.ON_DESTROY.equals(c0c6)) {
            destroyInstance(c0ca);
        }
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, AnonymousClass000.A0O("Refusing to execute task because BackgroundThreadExecutor instance is destroyed: ", runnable));
        } else {
            this.mExecutorService.execute(runnable);
        }
    }

    public Future submit(Runnable runnable) {
        if (this.mIsDestroyed) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0O("Refusing to execute task because BackgroundThreadExecutor instance is destroyed: ", runnable));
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
