package kotlin;

import io.reactivex.annotations.NonNull;
import io.reactivex.annotations.Nullable;
import java.util.concurrent.Callable;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;

/* renamed from: X.09o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C007409o extends AbstractC04150ju implements InterfaceC067413f {
    public final ScheduledExecutorService A00;
    public volatile boolean A01;

    @Override // kotlin.AbstractC04150ju
    @NonNull
    public final InterfaceC067413f A02(@NonNull Runnable runnable, TimeUnit timeUnit, @NonNull long j) {
        return this.A01 ? C05y.INSTANCE : A03(null, runnable, timeUnit, j);
    }

    @Override // kotlin.AbstractC04150ju
    @NonNull
    public final InterfaceC067413f A01(@NonNull Runnable runnable) {
        return A02(runnable, null, 0L);
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.A01) {
            return;
        }
        this.A01 = true;
        this.A00.shutdownNow();
    }

    public C007409o(ThreadFactory threadFactory) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(1, threadFactory);
        if (C066512p.A02) {
            scheduledThreadPoolExecutor.setRemoveOnCancelPolicy(true);
        }
        this.A00 = scheduledThreadPoolExecutor;
    }

    @NonNull
    public final RunnableC03000hq A03(C13K c13k, Runnable runnable, @NonNull TimeUnit timeUnit, @Nullable long j) {
        C13F.A02(runnable);
        RunnableC03000hq runnableC03000hq = new RunnableC03000hq(c13k, runnable);
        if (c13k != null && !c13k.A1B(runnableC03000hq)) {
            return runnableC03000hq;
        }
        try {
            runnableC03000hq.A00(j <= 0 ? this.A00.submit((Callable) runnableC03000hq) : this.A00.schedule((Callable) runnableC03000hq, j, timeUnit));
            return runnableC03000hq;
        } catch (RejectedExecutionException e) {
            if (c13k != null) {
                c13k.A7s(runnableC03000hq);
            }
            C12U.A07(e);
            return runnableC03000hq;
        }
    }
}
