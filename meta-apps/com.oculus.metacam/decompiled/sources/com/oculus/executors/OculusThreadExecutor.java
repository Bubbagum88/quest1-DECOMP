package com.oculus.executors;

import android.os.Handler;
import android.os.Looper;
import com.google.common.util.concurrent.ListeningScheduledExecutorService;
import com.google.common.util.concurrent.MoreExecutors;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes.dex */
public class OculusThreadExecutor implements Executor {
    public static OculusThreadExecutor sInstance;
    public final ListeningScheduledExecutorService mExecutorService;
    public final UiThreadExecutor mUiThreadExecutor;

    public static class UiThreadExecutor implements Executor {
        public final Handler mHandler = new Handler(Looper.getMainLooper());

        @Override // java.util.concurrent.Executor
        public void execute(Runnable runnable) {
            this.mHandler.post(runnable);
        }
    }

    public OculusThreadExecutor() {
        ListeningScheduledExecutorService scheduledListeningDecorator;
        ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(4);
        if (newScheduledThreadPool instanceof ListeningScheduledExecutorService) {
            scheduledListeningDecorator = (ListeningScheduledExecutorService) newScheduledThreadPool;
        } else {
            scheduledListeningDecorator = new MoreExecutors.ScheduledListeningDecorator(newScheduledThreadPool);
        }
        this.mExecutorService = scheduledListeningDecorator;
        this.mUiThreadExecutor = new UiThreadExecutor();
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        this.mExecutorService.execute(runnable);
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
}
