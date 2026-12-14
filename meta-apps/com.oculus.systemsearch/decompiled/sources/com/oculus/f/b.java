package com.oculus.f;

import com.facebook.common.time.AwakeTimeSinceBootClock;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class b {
    private static ExecutorService a;

    static class a implements ThreadFactory {
        private final String a;
        private final AtomicInteger b = new AtomicInteger(1);

        public a(String str) {
            this.a = str;
        }

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            return new Thread(runnable, this.a + this.b.getAndIncrement());
        }
    }

    public static ExecutorService a() {
        synchronized (b.class) {
            if (a == null) {
                a = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new a("ErrorReportingThread-"));
            }
        }
        return a;
    }

    public static com.facebook.common.time.a b() {
        return AwakeTimeSinceBootClock.get();
    }
}
