package kotlin;

import java.util.Locale;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0H9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0H9 {
    public static final C0H9 A03 = new C0H9();
    public final Executor A00;
    public final ExecutorService A01;
    public final ScheduledExecutorService A02;

    public C0H9() {
        ExecutorService executorServiceNewCachedThreadPool;
        String property = System.getProperty("java.runtime.name");
        if (property == null || !property.toLowerCase(Locale.US).contains("android")) {
            executorServiceNewCachedThreadPool = Executors.newCachedThreadPool();
        } else {
            ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(C0H6.A01, C0H6.A02, 1L, TimeUnit.SECONDS, new LinkedBlockingQueue());
            threadPoolExecutor.allowCoreThreadTimeOut(true);
            executorServiceNewCachedThreadPool = threadPoolExecutor;
        }
        this.A01 = executorServiceNewCachedThreadPool;
        this.A02 = Executors.newSingleThreadScheduledExecutor();
        this.A00 = new Executor() { // from class: X.0H8
            public ThreadLocal<Integer> A00 = new ThreadLocal<>();

            private void A00() {
                ThreadLocal<Integer> threadLocal = this.A00;
                Integer num = threadLocal.get();
                if (num == null) {
                    num = 0;
                }
                int iIntValue = num.intValue() - 1;
                if (iIntValue == 0) {
                    threadLocal.remove();
                } else {
                    threadLocal.set(Integer.valueOf(iIntValue));
                }
            }

            @Override // java.util.concurrent.Executor
            public final void execute(Runnable runnable) {
                ThreadLocal<Integer> threadLocal = this.A00;
                Integer num = threadLocal.get();
                if (num == null) {
                    num = 0;
                }
                int iIntValue = num.intValue() + 1;
                threadLocal.set(Integer.valueOf(iIntValue));
                try {
                    if (iIntValue <= 15) {
                        runnable.run();
                    } else {
                        C0H9.A03.A01.execute(runnable);
                    }
                } finally {
                    A00();
                }
            }
        };
    }
}
