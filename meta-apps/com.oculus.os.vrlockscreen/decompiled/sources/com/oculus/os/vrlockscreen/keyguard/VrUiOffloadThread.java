package com.oculus.os.vrlockscreen.keyguard;

import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.Future;

/* loaded from: classes.dex */
public class VrUiOffloadThread {
    private final ExecutorService mExecutorService = Executors.newSingleThreadExecutor();

    public Future<?> submit(Runnable runnable) {
        return this.mExecutorService.submit(runnable);
    }
}
