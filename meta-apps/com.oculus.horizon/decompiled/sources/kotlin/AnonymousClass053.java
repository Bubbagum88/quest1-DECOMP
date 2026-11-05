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
/* renamed from: X.053, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass053 extends AnonymousClass076 implements C0KZ {
    public final ScheduledExecutorService A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Runnable;JLjava/util/concurrent/TimeUnit;)Lcom/google/common/util/concurrent/ListenableScheduledFuture<*>; */
    @Override // java.util.concurrent.ScheduledExecutorService
    /* renamed from: A7O, reason: merged with bridge method [inline-methods] */
    public final C03H schedule(Runnable runnable, TimeUnit timeUnit, long j) {
        RunnableFutureC001100e runnableFutureC001100e = new RunnableFutureC001100e(Executors.callable(runnable, null));
        return new C03H(runnableFutureC001100e, this.A00.schedule(runnableFutureC001100e, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        RunnableFutureC001100e runnableFutureC001100e = new RunnableFutureC001100e(callable);
        return new C03H(runnableFutureC001100e, this.A00.schedule(runnableFutureC001100e, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        C03D c03d = new C03D(runnable);
        return new C03H(c03d, this.A00.scheduleAtFixedRate(c03d, j, j2, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        C03D c03d = new C03D(runnable);
        return new C03H(c03d, this.A00.scheduleWithFixedDelay(c03d, j, j2, timeUnit));
    }

    public AnonymousClass053(final ScheduledExecutorService scheduledExecutorService) {
        new AbstractC01970Kw(scheduledExecutorService) { // from class: X.076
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
}
