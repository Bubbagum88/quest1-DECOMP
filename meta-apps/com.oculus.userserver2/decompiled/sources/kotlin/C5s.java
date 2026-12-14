package kotlin;

import com.google.common.annotations.GwtIncompatible;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

@GwtIncompatible
/* renamed from: X.5s, reason: invalid class name */
/* loaded from: classes.dex */
public final class C5s extends C00187d implements BY {
    public final ScheduledExecutorService A00;

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Runnable runnable, long j, TimeUnit timeUnit) {
        C0M c0m = new C0M(Executors.callable(runnable, null));
        return new C1H(c0m, this.A00.schedule(c0m, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        C1F c1f = new C1F(runnable);
        return new C1H(c1f, this.A00.scheduleAtFixedRate(c1f, j, j2, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        C1F c1f = new C1F(runnable);
        return new C1H(c1f, this.A00.scheduleWithFixedDelay(c1f, j, j2, timeUnit));
    }

    public C5s(final ScheduledExecutorService scheduledExecutorService) {
        new Bc(scheduledExecutorService) { // from class: X.7d
            public final ExecutorService A00;

            @Override // java.util.concurrent.ExecutorService
            public final boolean awaitTermination(long j, TimeUnit timeUnit) throws InterruptedException {
                return this.A00.awaitTermination(j, timeUnit);
            }

            @Override // java.util.concurrent.Executor
            public final void execute(Runnable runnable) {
                this.A00.execute(runnable);
            }

            @Override // java.util.concurrent.ExecutorService
            public final boolean isShutdown() {
                return this.A00.isShutdown();
            }

            @Override // java.util.concurrent.ExecutorService
            public final boolean isTerminated() {
                return this.A00.isTerminated();
            }

            @Override // java.util.concurrent.ExecutorService
            public final void shutdown() {
                this.A00.shutdown();
            }

            @Override // java.util.concurrent.ExecutorService
            public final List<Runnable> shutdownNow() {
                return this.A00.shutdownNow();
            }

            {
                if (scheduledExecutorService == null) {
                    throw null;
                }
                this.A00 = scheduledExecutorService;
            }
        };
        if (scheduledExecutorService == null) {
            throw null;
        }
        this.A00 = scheduledExecutorService;
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        C0M c0m = new C0M(callable);
        return new C1H(c0m, this.A00.schedule(c0m, j, timeUnit));
    }
}
