package X;

import android.os.Process;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.25q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C433025q implements InterfaceC435726v {
    public final Executor A00;
    public final Executor A01;
    public final Executor A02;
    public final Executor A03;
    public final ScheduledExecutorService A04;

    public C433025q(int i) {
        final String str = "FrescoIoBoundExecutor";
        ExecutorService executorServiceNewFixedThreadPool = Executors.newFixedThreadPool(2, new ThreadFactory(str) { // from class: X.1YG
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            {
                this.A00 = str;
            }

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C12060fs.A0P(runnable, 0);
                return new Thread(new Runnable() { // from class: X.1YH
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                }, AbstractC10410d4.A0J(this.A00, "-", this.A01.getAndIncrement()));
            }
        });
        C12060fs.A0L(executorServiceNewFixedThreadPool);
        this.A02 = executorServiceNewFixedThreadPool;
        final String str2 = "FrescoDecodeExecutor";
        ExecutorService executorServiceNewFixedThreadPool2 = Executors.newFixedThreadPool(i, new ThreadFactory(str2) { // from class: X.1YG
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            {
                this.A00 = str2;
            }

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C12060fs.A0P(runnable, 0);
                return new Thread(new Runnable() { // from class: X.1YH
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                }, AbstractC10410d4.A0J(this.A00, "-", this.A01.getAndIncrement()));
            }
        });
        C12060fs.A0L(executorServiceNewFixedThreadPool2);
        this.A01 = executorServiceNewFixedThreadPool2;
        final String str3 = "FrescoBackgroundExecutor";
        ExecutorService executorServiceNewFixedThreadPool3 = Executors.newFixedThreadPool(i, new ThreadFactory(str3) { // from class: X.1YG
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            {
                this.A00 = str3;
            }

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C12060fs.A0P(runnable, 0);
                return new Thread(new Runnable() { // from class: X.1YH
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                }, AbstractC10410d4.A0J(this.A00, "-", this.A01.getAndIncrement()));
            }
        });
        C12060fs.A0L(executorServiceNewFixedThreadPool3);
        this.A00 = executorServiceNewFixedThreadPool3;
        final String str4 = "FrescoLightWeightBackgroundExecutor";
        ExecutorService executorServiceNewFixedThreadPool4 = Executors.newFixedThreadPool(1, new ThreadFactory(str4) { // from class: X.1YG
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            {
                this.A00 = str4;
            }

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C12060fs.A0P(runnable, 0);
                return new Thread(new Runnable() { // from class: X.1YH
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                }, AbstractC10410d4.A0J(this.A00, "-", this.A01.getAndIncrement()));
            }
        });
        C12060fs.A0L(executorServiceNewFixedThreadPool4);
        this.A03 = executorServiceNewFixedThreadPool4;
        ScheduledExecutorService scheduledExecutorServiceNewScheduledThreadPool = Executors.newScheduledThreadPool(i, new ThreadFactory(str3) { // from class: X.1YG
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            {
                this.A00 = str3;
            }

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C12060fs.A0P(runnable, 0);
                return new Thread(new Runnable() { // from class: X.1YH
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                }, AbstractC10410d4.A0J(this.A00, "-", this.A01.getAndIncrement()));
            }
        });
        C12060fs.A0L(scheduledExecutorServiceNewScheduledThreadPool);
        this.A04 = scheduledExecutorServiceNewScheduledThreadPool;
    }
}
