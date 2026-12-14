package kotlin;

import com.google.common.annotations.GwtIncompatible;
import java.util.concurrent.Callable;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

@GwtIncompatible
/* renamed from: X.06Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06Q extends C0FL implements InterfaceScheduledExecutorServiceC04820nv {
    public final ScheduledExecutorService A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Runnable;JLjava/util/concurrent/TimeUnit;)Lcom/google/common/util/concurrent/ListenableScheduledFuture<*>; */
    @Override // java.util.concurrent.ScheduledExecutorService
    /* renamed from: A8K, reason: merged with bridge method [inline-methods] */
    public final AnonymousClass010 schedule(Runnable runnable, TimeUnit timeUnit, long j) {
        C00H c00h = new C00H(Executors.callable(runnable, null));
        return new AnonymousClass010(c00h, this.A00.schedule(c00h, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        C00H c00h = new C00H(callable);
        return new AnonymousClass010(c00h, this.A00.schedule(c00h, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        RunnableC001900z runnableC001900z = new RunnableC001900z(runnable);
        return new AnonymousClass010(runnableC001900z, this.A00.scheduleAtFixedRate(runnableC001900z, j, j2, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        RunnableC001900z runnableC001900z = new RunnableC001900z(runnable);
        return new AnonymousClass010(runnableC001900z, this.A00.scheduleWithFixedDelay(runnableC001900z, j, j2, timeUnit));
    }

    public C06Q(ScheduledExecutorService scheduledExecutorService) {
        super(scheduledExecutorService);
        this.A00 = scheduledExecutorService;
    }
}
