package X;

import java.util.concurrent.Callable;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0TG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TG extends C0Vr implements C0dI {
    public final ScheduledExecutorService A00;

    @Override // java.util.concurrent.ScheduledExecutorService
    /* renamed from: A5h, reason: merged with bridge method [inline-methods] */
    public final C0JF schedule(Runnable runnable, TimeUnit timeUnit, long j) {
        C0I6 c0i6 = new C0I6(Executors.callable(runnable, null));
        return new C0JF(c0i6, this.A00.schedule(c0i6, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        C0I6 c0i6 = new C0I6(callable);
        return new C0JF(c0i6, this.A00.schedule(c0i6, j, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        C0JE c0je = new C0JE(runnable);
        return new C0JF(c0je, this.A00.scheduleAtFixedRate(c0je, j, j2, timeUnit));
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        C0JE c0je = new C0JE(runnable);
        return new C0JF(c0je, this.A00.scheduleWithFixedDelay(c0je, j, j2, timeUnit));
    }

    public C0TG(ScheduledExecutorService scheduledExecutorService) {
        super(scheduledExecutorService);
        if (scheduledExecutorService == null) {
            throw null;
        }
        this.A00 = scheduledExecutorService;
    }
}
