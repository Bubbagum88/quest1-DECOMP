package kotlin;

import com.google.common.annotations.GwtIncompatible;
import java.util.concurrent.Callable;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

@GwtIncompatible
/* renamed from: X.06y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06y extends C0Av implements C0Qb {
    public final ScheduledExecutorService A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Runnable;JLjava/util/concurrent/TimeUnit;)Lcom/google/common/util/concurrent/ListenableScheduledFuture<*>; */
    @Override // java.util.concurrent.ScheduledExecutorService
    /* renamed from: A5z, reason: merged with bridge method [inline-methods] */
    public final ScheduledFutureC003303j schedule(Runnable runnable, TimeUnit timeUnit, long j) {
        RunnableFutureC001300d runnableFutureC001300d = new RunnableFutureC001300d(Executors.callable(runnable, null));
        return new ScheduledFutureC003303j(runnableFutureC001300d, this.A00.schedule(runnableFutureC001300d, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        RunnableFutureC001300d runnableFutureC001300d = new RunnableFutureC001300d(callable);
        return new ScheduledFutureC003303j(runnableFutureC001300d, this.A00.schedule(runnableFutureC001300d, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        RunnableC003203i runnableC003203i = new RunnableC003203i(runnable);
        return new ScheduledFutureC003303j(runnableC003203i, this.A00.scheduleAtFixedRate(runnableC003203i, j, j2, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        RunnableC003203i runnableC003203i = new RunnableC003203i(runnable);
        return new ScheduledFutureC003303j(runnableC003203i, this.A00.scheduleWithFixedDelay(runnableC003203i, j, j2, timeUnit));
    }

    public C06y(ScheduledExecutorService scheduledExecutorService) {
        super(scheduledExecutorService);
        if (scheduledExecutorService == null) {
            throw null;
        }
        this.A00 = scheduledExecutorService;
    }
}
