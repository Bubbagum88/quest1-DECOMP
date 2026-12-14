package com.facebook.videolite.base.thread;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.logView.LogViewReporter;
import java.lang.Thread;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DefaultExecutorServiceFactory implements ExecutorServiceFactory {

    @Nullable
    private final LogViewReporter mLogViewReporter = null;

    @Override // com.facebook.videolite.base.thread.ExecutorServiceFactory
    public final ExecutorService createExecutorService(ExecutorType executorType, @Nullable Thread.UncaughtExceptionHandler uncaughtExceptionHandler) {
        if (uncaughtExceptionHandler == null) {
            uncaughtExceptionHandler = new UncaughtExceptionHandler(this.mLogViewReporter);
        }
        switch (executorType) {
            case TRANSCODER_QUEUE:
            case VIDEO_TRANSCODER:
            case FB_UPLOADER:
                return createExecutorService(executorType.name(), 2, uncaughtExceptionHandler, false);
            case UPLOADER_FLOW:
            case QUALITY_SCORE:
                return createExecutorService(executorType.name(), 1, uncaughtExceptionHandler, false);
            case TRANSCODER_REVERSAL_QUEUE:
                return createExecutorService(executorType.name(), 4, uncaughtExceptionHandler, true);
            case PLAYER_PRELOAD_QUEUE:
                return createExecutorService(executorType.name(), 4, uncaughtExceptionHandler, true);
            case AUDIO_PRELOAD_QUEUE:
                return createExecutorService(executorType.name(), 4, uncaughtExceptionHandler, true);
            default:
                throw new IllegalArgumentException("unknown type " + executorType);
        }
    }

    static class UncaughtExceptionHandler implements Thread.UncaughtExceptionHandler {
        private final LogViewReporter mLogViewReporter;

        public UncaughtExceptionHandler(LogViewReporter logViewReporter) {
            this.mLogViewReporter = logViewReporter;
        }

        @Override // java.lang.Thread.UncaughtExceptionHandler
        public final void uncaughtException(Thread thread, Throwable th) {
            new StringBuilder("UncaughtException in ").append(thread.getName());
            new IllegalStateException(th);
        }
    }

    private static ExecutorService createExecutorService(String str, int i, @Nullable Thread.UncaughtExceptionHandler uncaughtExceptionHandler, boolean z) {
        ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(i, i, 30000L, TimeUnit.MILLISECONDS, new LinkedBlockingQueue(), new DefaultThreadFactory(str, uncaughtExceptionHandler, z));
        threadPoolExecutor.allowCoreThreadTimeOut(true);
        return threadPoolExecutor;
    }

    static class DefaultThreadFactory implements ThreadFactory {

        @Nullable
        private final Thread.UncaughtExceptionHandler mExceptionHandler;
        private final boolean mHighPriority;
        private final String mName;

        public DefaultThreadFactory(String str, @Nullable Thread.UncaughtExceptionHandler uncaughtExceptionHandler, boolean z) {
            this.mName = str;
            this.mExceptionHandler = uncaughtExceptionHandler;
            this.mHighPriority = z;
        }

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            Thread thread = new Thread(runnable);
            if (this.mHighPriority) {
                thread.setPriority(10);
            }
            thread.setName(this.mName);
            Thread.UncaughtExceptionHandler uncaughtExceptionHandler = this.mExceptionHandler;
            if (uncaughtExceptionHandler != null) {
                thread.setUncaughtExceptionHandler(uncaughtExceptionHandler);
            }
            return thread;
        }
    }
}
