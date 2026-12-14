package X;

import android.os.Process;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.136, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass136 {
    public final Executor A00;
    public final Executor A01;
    public final Executor A02;
    public final Executor A03;
    public final ScheduledExecutorService A04;

    public AnonymousClass136(int i) {
        final String str = "FrescoIoBoundExecutor";
        ExecutorService newFixedThreadPool = Executors.newFixedThreadPool(2, new ThreadFactory(str) { // from class: X.14R
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C0U5.A04(runnable, 0);
                Runnable runnable2 = new Runnable() { // from class: X.14S
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append(this.A00);
                A0e.append('-');
                return new Thread(runnable2, C06910gm.A0p(A0e, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str;
            }
        });
        C0U5.A01(newFixedThreadPool);
        this.A02 = newFixedThreadPool;
        final String str2 = "FrescoDecodeExecutor";
        ExecutorService newFixedThreadPool2 = Executors.newFixedThreadPool(i, new ThreadFactory(str2) { // from class: X.14R
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C0U5.A04(runnable, 0);
                Runnable runnable2 = new Runnable() { // from class: X.14S
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append(this.A00);
                A0e.append('-');
                return new Thread(runnable2, C06910gm.A0p(A0e, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str2;
            }
        });
        C0U5.A01(newFixedThreadPool2);
        this.A01 = newFixedThreadPool2;
        final String str3 = "FrescoBackgroundExecutor";
        ExecutorService newFixedThreadPool3 = Executors.newFixedThreadPool(i, new ThreadFactory(str3) { // from class: X.14R
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C0U5.A04(runnable, 0);
                Runnable runnable2 = new Runnable() { // from class: X.14S
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append(this.A00);
                A0e.append('-');
                return new Thread(runnable2, C06910gm.A0p(A0e, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str3;
            }
        });
        C0U5.A01(newFixedThreadPool3);
        this.A00 = newFixedThreadPool3;
        final String str4 = "FrescoLightWeightBackgroundExecutor";
        ExecutorService newFixedThreadPool4 = Executors.newFixedThreadPool(1, new ThreadFactory(str4) { // from class: X.14R
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C0U5.A04(runnable, 0);
                Runnable runnable2 = new Runnable() { // from class: X.14S
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append(this.A00);
                A0e.append('-');
                return new Thread(runnable2, C06910gm.A0p(A0e, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str4;
            }
        });
        C0U5.A01(newFixedThreadPool4);
        this.A03 = newFixedThreadPool4;
        ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(i, new ThreadFactory(str3) { // from class: X.14R
            public final String A00;
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(final Runnable runnable) {
                C0U5.A04(runnable, 0);
                Runnable runnable2 = new Runnable() { // from class: X.14S
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append(this.A00);
                A0e.append('-');
                return new Thread(runnable2, C06910gm.A0p(A0e, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str3;
            }
        });
        C0U5.A01(newScheduledThreadPool);
        this.A04 = newScheduledThreadPool;
    }
}
