package com.facebook.profilo.core;

import android.os.HandlerThread;
import android.os.Looper;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class TraceControlThreadHolder {

    @Nullable
    private static TraceControlThreadHolder sInstance;

    @Nullable
    private HandlerThread mHandlerThread;

    private TraceControlThreadHolder() {
    }

    private synchronized HandlerThread ensureThreadInitialized() {
        if (this.mHandlerThread == null) {
            this.mHandlerThread = new HandlerThread("Prflo:TraceCtl");
            this.mHandlerThread.start();
        }
        return this.mHandlerThread;
    }

    public Looper getLooper() {
        return ensureThreadInitialized().getLooper();
    }

    public static synchronized TraceControlThreadHolder getInstance() {
        if (sInstance == null) {
            sInstance = new TraceControlThreadHolder();
        }
        return sInstance;
    }
}
