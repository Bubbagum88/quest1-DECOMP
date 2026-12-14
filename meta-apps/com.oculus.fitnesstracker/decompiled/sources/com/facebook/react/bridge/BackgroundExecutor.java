package com.facebook.react.bridge;

import X.C06700g2;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;

/* loaded from: classes.dex */
public class BackgroundExecutor {
    public final ExecutorService mExecutorService;

    private void queueRunnable(Runnable runnable) {
        String str;
        if (runnable == null) {
            str = "runnable is null";
        } else {
            ExecutorService executorService = this.mExecutorService;
            if (executorService != null) {
                executorService.execute(runnable);
                return;
            }
            str = "executorService is null";
        }
        C06700g2.A00(str, "FabricBackgroundExecutor");
    }

    public BackgroundExecutor(final String str) {
        this.mExecutorService = Executors.newFixedThreadPool(1, new ThreadFactory(str) { // from class: X.0eq
            public final String A00;

            {
                this.A00 = str;
            }

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                Thread newThread = Executors.defaultThreadFactory().newThread(runnable);
                newThread.setName(this.A00);
                return newThread;
            }
        });
    }
}
