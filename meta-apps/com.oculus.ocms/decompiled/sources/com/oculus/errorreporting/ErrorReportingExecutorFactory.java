package com.oculus.errorreporting;

import java.util.concurrent.ExecutorService;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AnonymousClass008;

/* loaded from: classes2.dex */
public class ErrorReportingExecutorFactory {
    public static ExecutorService sSingleThreadExecutorService;

    public static class NamedThreadFactory implements ThreadFactory {
        public final AtomicInteger mThreadNumber = new AtomicInteger(1);
        public final String mNamePrefix = "ErrorReportingThread-";

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            return new Thread(runnable, AnonymousClass008.A05(this.mNamePrefix, this.mThreadNumber.getAndIncrement()));
        }
    }
}
