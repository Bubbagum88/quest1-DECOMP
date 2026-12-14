package com.google.a.c.a;

import com.google.a.c.a.g;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.Delayed;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public final class q {

    static class a extends d {
        private final ExecutorService a;

        a(ExecutorService executorService) {
            this.a = (ExecutorService) com.google.a.a.d.a(executorService);
        }

        @Override // java.util.concurrent.ExecutorService
        public final boolean awaitTermination(long j, TimeUnit timeUnit) {
            return this.a.awaitTermination(j, timeUnit);
        }

        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            this.a.execute(runnable);
        }

        @Override // java.util.concurrent.ExecutorService
        public final boolean isShutdown() {
            return this.a.isShutdown();
        }

        @Override // java.util.concurrent.ExecutorService
        public final boolean isTerminated() {
            return this.a.isTerminated();
        }

        @Override // java.util.concurrent.ExecutorService
        public final void shutdown() {
            this.a.shutdown();
        }

        @Override // java.util.concurrent.ExecutorService
        public final List shutdownNow() {
            return this.a.shutdownNow();
        }
    }

    public static final class b extends a implements p {
        final ScheduledExecutorService a;

        static final class a extends g.a implements n {
            private final ScheduledFuture a;

            public a(m mVar, ScheduledFuture scheduledFuture) {
                super(mVar);
                this.a = scheduledFuture;
            }

            @Override // com.google.a.c.a.f, java.util.concurrent.Future
            public final boolean cancel(boolean z) {
                boolean cancel = super.cancel(z);
                if (cancel) {
                    this.a.cancel(z);
                }
                return cancel;
            }

            @Override // java.lang.Comparable
            public final /* bridge */ /* synthetic */ int compareTo(Delayed delayed) {
                return this.a.compareTo(delayed);
            }

            @Override // java.util.concurrent.Delayed
            public final long getDelay(TimeUnit timeUnit) {
                return this.a.getDelay(timeUnit);
            }
        }

        /* renamed from: com.google.a.c.a.q$b$b, reason: collision with other inner class name */
        static final class RunnableC0017b extends com.google.a.c.a.a implements Runnable {
            private final Runnable b;

            public RunnableC0017b(Runnable runnable) {
                this.b = (Runnable) com.google.a.a.d.a(runnable);
            }

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    this.b.run();
                } catch (Throwable th) {
                    a(th);
                    throw com.google.a.a.f.b(th);
                }
            }
        }

        public b(ScheduledExecutorService scheduledExecutorService) {
            super(scheduledExecutorService);
            this.a = (ScheduledExecutorService) com.google.a.a.d.a(scheduledExecutorService);
        }

        @Override // java.util.concurrent.ScheduledExecutorService
        public final /* synthetic */ ScheduledFuture schedule(Runnable runnable, long j, TimeUnit timeUnit) {
            r a2 = r.a(runnable, (Object) null);
            return new a(a2, this.a.schedule(a2, j, timeUnit));
        }

        @Override // java.util.concurrent.ScheduledExecutorService
        public final /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
            r a2 = r.a(callable);
            return new a(a2, this.a.schedule(a2, j, timeUnit));
        }

        @Override // java.util.concurrent.ScheduledExecutorService
        public final /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
            RunnableC0017b runnableC0017b = new RunnableC0017b(runnable);
            return new a(runnableC0017b, this.a.scheduleAtFixedRate(runnableC0017b, j, j2, timeUnit));
        }

        @Override // java.util.concurrent.ScheduledExecutorService
        public final /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
            RunnableC0017b runnableC0017b = new RunnableC0017b(runnable);
            return new a(runnableC0017b, this.a.scheduleWithFixedDelay(runnableC0017b, j, j2, timeUnit));
        }
    }
}
