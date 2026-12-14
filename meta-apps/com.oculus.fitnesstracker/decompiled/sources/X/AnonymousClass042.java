package X;

import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.042, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass042 extends AbstractC01740Hg implements C0Hb {
    public final ExecutorService A00;
    public final ScheduledExecutorService A01;

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Runnable runnable, long j, TimeUnit timeUnit) {
        C00F c00f = new C00F(Executors.callable(runnable, null));
        return new C001201s(c00f, this.A01.schedule(c00f, j, timeUnit));
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean awaitTermination(long j, TimeUnit timeUnit) {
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

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        RunnableC001101r runnableC001101r = new RunnableC001101r(runnable);
        return new C001201s(runnableC001101r, this.A01.scheduleAtFixedRate(runnableC001101r, j, j2, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        RunnableC001101r runnableC001101r = new RunnableC001101r(runnable);
        return new C001201s(runnableC001101r, this.A01.scheduleWithFixedDelay(runnableC001101r, j, j2, timeUnit));
    }

    @Override // java.util.concurrent.ExecutorService
    public final void shutdown() {
        this.A00.shutdown();
    }

    @Override // java.util.concurrent.ExecutorService
    public final List shutdownNow() {
        return this.A00.shutdownNow();
    }

    public AnonymousClass042(ScheduledExecutorService scheduledExecutorService) {
        this.A00 = scheduledExecutorService;
        this.A01 = scheduledExecutorService;
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        C00F c00f = new C00F(callable);
        return new C001201s(c00f, this.A01.schedule(c00f, j, timeUnit));
    }
}
