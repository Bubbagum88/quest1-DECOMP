package com.oculus.errorreporting;

import com.facebook.common.time.AwakeTimeSinceBootClock;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.C03K;
import kotlin.C0OR;

/* loaded from: classes2.dex */
public class ErrorReportingExecutorFactory {
    public static ExecutorService sSingleThreadExecutorService;

    public static class NamedThreadFactory implements ThreadFactory {
        public final String mNamePrefix;
        public final AtomicInteger mThreadNumber = new AtomicInteger(1);

        @Override // java.util.concurrent.ThreadFactory
        public Thread newThread(Runnable runnable) {
            return new Thread(runnable, C03K.A03(this.mNamePrefix, this.mThreadNumber.getAndIncrement()));
        }

        public NamedThreadFactory(String str) {
            this.mNamePrefix = str;
        }
    }

    public static C0OR getMonotonicClock() {
        return AwakeTimeSinceBootClock.INSTANCE;
    }

    public static ExecutorService getSingleThreadExecutorService() {
        synchronized (ErrorReportingExecutorFactory.class) {
            if (sSingleThreadExecutorService == null) {
                sSingleThreadExecutorService = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new NamedThreadFactory("ErrorReportingThread-"));
            }
        }
        return sSingleThreadExecutorService;
    }
}
