package com.oculus.presence.threadingutil;

import X.C00170Hu;
import X.C0Hi;
import X.C0PR;
import X.C0TG;
import X.C0Vr;
import X.C0dI;
import android.os.Looper;
import com.facebook.common.stringformat.StringFormatUtil;
import java.lang.Thread;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes2.dex */
public class ApplicationThreadManager {
    public final C0Hi mCallbackExecutorService;
    public final ExecutorService mLifecycleExecutorService;
    public final C0dI mWorkerExecutorService;

    public class PresenceServiceThreadFactory implements ThreadFactory {
        public static final AtomicInteger mGroupId = new AtomicInteger(1);
        public final ThreadGroup mGroup;
        public final String mPrefix;
        public final AtomicInteger mThreadId = new AtomicInteger(1);
        public final boolean mThrowOnMainThread;

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            Thread thread = new Thread(this.mGroup, runnable, C00170Hu.A05(this.mPrefix, this.mThreadId.getAndIncrement()), 0L);
            if (thread.isDaemon()) {
                thread.setDaemon(false);
            }
            if (thread.getPriority() != 5) {
                thread.setPriority(5);
            }
            if (this.mThrowOnMainThread) {
                thread.setUncaughtExceptionHandler(new ThrowOnMainExceptionHandler());
            }
            return thread;
        }

        public PresenceServiceThreadFactory(String str, boolean z) {
            this.mGroup = new ThreadGroup(str);
            this.mPrefix = StringFormatUtil.formatStrLocaleSafe("%s-%d-thread-", str, Integer.valueOf(mGroupId.getAndIncrement()));
            this.mThrowOnMainThread = z;
        }
    }

    public class ThrowOnMainExceptionHandler implements Thread.UncaughtExceptionHandler {
        @Override // java.lang.Thread.UncaughtExceptionHandler
        public final void uncaughtException(Thread thread, Throwable th) {
            Thread thread2 = Looper.getMainLooper().getThread();
            C0PR.A01(thread2, "main thread is null");
            Thread.UncaughtExceptionHandler uncaughtExceptionHandler = thread2.getUncaughtExceptionHandler();
            C0PR.A00(uncaughtExceptionHandler);
            uncaughtExceptionHandler.uncaughtException(thread2, th);
        }
    }

    public ApplicationThreadManager() {
        ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(10, new PresenceServiceThreadFactory("PresenceService worker", false));
        this.mWorkerExecutorService = newScheduledThreadPool instanceof C0dI ? (C0dI) newScheduledThreadPool : new C0TG(newScheduledThreadPool);
        ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor(new PresenceServiceThreadFactory("PresenceService callback", false));
        this.mCallbackExecutorService = newSingleThreadExecutor instanceof C0Hi ? (C0Hi) newSingleThreadExecutor : newSingleThreadExecutor instanceof ScheduledExecutorService ? new C0TG((ScheduledExecutorService) newSingleThreadExecutor) : new C0Vr(newSingleThreadExecutor);
        this.mLifecycleExecutorService = Executors.newSingleThreadExecutor(new PresenceServiceThreadFactory("PresenceService lifecycle", true));
    }
}
