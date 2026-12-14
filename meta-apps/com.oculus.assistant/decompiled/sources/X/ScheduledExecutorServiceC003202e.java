package X;

import java.util.concurrent.Callable;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.02e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ScheduledExecutorServiceC003202e extends C006504j implements ScheduledExecutorService, AnonymousClass014 {
    public final ScheduledExecutorService A00;

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Runnable runnable, long j, TimeUnit timeUnit) {
        C00P c00p = new C00P(Executors.callable(runnable, null));
        return new C01M(c00p, this.A00.schedule(c00p, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        AnonymousClass019 anonymousClass019 = new AnonymousClass019(runnable);
        return new C01M(anonymousClass019, this.A00.scheduleAtFixedRate(anonymousClass019, j, j2, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        AnonymousClass019 anonymousClass019 = new AnonymousClass019(runnable);
        return new C01M(anonymousClass019, this.A00.scheduleWithFixedDelay(anonymousClass019, j, j2, timeUnit));
    }

    public ScheduledExecutorServiceC003202e(ScheduledExecutorService scheduledExecutorService) {
        super(scheduledExecutorService);
        this.A00 = scheduledExecutorService;
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        C00P c00p = new C00P(callable);
        return new C01M(c00p, this.A00.schedule(c00p, j, timeUnit));
    }
}
