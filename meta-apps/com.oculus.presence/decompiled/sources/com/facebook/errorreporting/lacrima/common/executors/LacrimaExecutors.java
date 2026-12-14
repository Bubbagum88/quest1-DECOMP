package com.facebook.errorreporting.lacrima.common.executors;

import X.AnonymousClass000;
import X.C0LJ;
import X.C0LL;
import android.os.Process;
import androidx.core.app.NotificationCompat;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class LacrimaExecutors {
    public static final ExecutorService BACKGROUND_INSTANCE;
    public static final ExecutorService BACKGROUND_STARTUP_INSTANCE;
    public static final ExecutorService MAIN_INSTANCE;
    public static final Executor SAME_THREAD_INSTANCE;
    public static final ScheduledExecutorService SCHEDULED_INSTANCE;
    public static final ExecutorService SENDER_INSTANCE;
    public static ExecutorService SINGLE_INSTANCE;
    public static Executor sExecutorOverride;
    public static ScheduledExecutorService sScheduledExecutorServiceForTest;
    public static boolean sUseSameThread;

    public class NamedThreadFactory implements ThreadFactory {
        public final String mName;
        public final int mPriority;
        public final AtomicInteger mThreadNumber = new AtomicInteger(1);

        @Override // java.util.concurrent.ThreadFactory
        public Thread newThread(final Runnable runnable) {
            StringBuilder A0o = AnonymousClass000.A0o("Lacrima_");
            A0o.append(this.mName);
            A0o.append(SessionManager.SEPARATOR);
            A0o.append(this.mThreadNumber.getAndIncrement());
            C0LJ c0lj = C0LL.A04;
            if (c0lj != null) {
                A0o.append(":");
                String str = ((StartupConfig.AppStateImpl) c0lj).mSessionId;
                if (str == null) {
                    str = "unknown";
                }
                A0o.append(str);
            }
            return new Thread(A0o.toString()) { // from class: com.facebook.errorreporting.lacrima.common.executors.LacrimaExecutors.NamedThreadFactory.1
                @Override // java.lang.Thread, java.lang.Runnable
                public void run() {
                    try {
                        Process.setThreadPriority(NamedThreadFactory.this.mPriority);
                    } catch (Throwable unused) {
                    }
                    runnable.run();
                }
            };
        }

        public NamedThreadFactory(String str, int i) {
            this.mName = str;
            this.mPriority = i;
        }
    }

    public static void clearExecutorOverride() {
        sExecutorOverride = null;
    }

    static {
        TimeUnit timeUnit = TimeUnit.SECONDS;
        MAIN_INSTANCE = new ThreadPoolExecutor(0, 4, 15L, timeUnit, new LinkedBlockingQueue(), new NamedThreadFactory("main", 5));
        TimeUnit timeUnit2 = TimeUnit.SECONDS;
        SINGLE_INSTANCE = new ThreadPoolExecutor(1, 1, 15L, timeUnit, new LinkedBlockingQueue(), new NamedThreadFactory("single", 0));
        BACKGROUND_INSTANCE = new ThreadPoolExecutor(0, 4, 10L, timeUnit, new LinkedBlockingQueue(), new NamedThreadFactory(NotificationCompat.WearableExtender.KEY_BACKGROUND, 10));
        SENDER_INSTANCE = new ThreadPoolExecutor(1, 4, 10L, timeUnit2, new LinkedBlockingQueue(), new NamedThreadFactory(NotificationCompat.MessagingStyle.Message.KEY_SENDER, 10));
        BACKGROUND_STARTUP_INSTANCE = new ThreadPoolExecutor(0, 4, 10L, timeUnit, new LinkedBlockingQueue(), new NamedThreadFactory("startup", 0));
        SCHEDULED_INSTANCE = new ScheduledThreadPoolExecutor(3, new NamedThreadFactory("scheduled", 10));
        SAME_THREAD_INSTANCE = new Executor() { // from class: com.facebook.errorreporting.lacrima.common.executors.LacrimaExecutors.1
            @Override // java.util.concurrent.Executor
            public void execute(Runnable runnable) {
                runnable.run();
            }
        };
    }

    public static Executor backgroundExecutor() {
        if (sUseSameThread) {
            return SAME_THREAD_INSTANCE;
        }
        Executor executor = sExecutorOverride;
        return executor == null ? BACKGROUND_INSTANCE : executor;
    }

    public static Executor backgroundStartupExecutor() {
        if (sUseSameThread) {
            return SAME_THREAD_INSTANCE;
        }
        Executor executor = sExecutorOverride;
        return executor == null ? BACKGROUND_STARTUP_INSTANCE : executor;
    }

    public static Executor mainExecutor() {
        if (sUseSameThread) {
            return SAME_THREAD_INSTANCE;
        }
        Executor executor = sExecutorOverride;
        return executor == null ? MAIN_INSTANCE : executor;
    }

    public static ScheduledExecutorService scheduledExecutor() {
        ScheduledExecutorService scheduledExecutorService = sScheduledExecutorServiceForTest;
        return scheduledExecutorService == null ? SCHEDULED_INSTANCE : scheduledExecutorService;
    }

    public static Executor senderExecutor() {
        Executor executor = sExecutorOverride;
        return executor == null ? SENDER_INSTANCE : executor;
    }

    public static void setExecutorOverride(Executor executor) {
        sExecutorOverride = executor;
    }

    public static void setScheduledExecutorForTest(ScheduledExecutorService scheduledExecutorService) {
        sScheduledExecutorServiceForTest = scheduledExecutorService;
    }

    public static Executor singleExecutor() {
        if (sUseSameThread) {
            return SAME_THREAD_INSTANCE;
        }
        Executor executor = sExecutorOverride;
        return executor == null ? SINGLE_INSTANCE : executor;
    }

    public static void useSameThreadExecutors(boolean z) {
        sUseSameThread = z;
    }
}
