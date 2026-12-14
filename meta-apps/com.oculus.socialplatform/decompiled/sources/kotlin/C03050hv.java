package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0hv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03050hv extends C13s {
    public static final C13s A01 = C12K.A03;

    @NonNull
    public final Executor A00;

    @Override // kotlin.C13s
    @NonNull
    public final AbstractC04150ju A01() {
        return new RunnableC007609q(this.A00);
    }

    @Override // kotlin.C13s
    @NonNull
    public final InterfaceC067413f A04(@NonNull Runnable runnable, TimeUnit timeUnit, long j, long j2) {
        Executor executor = this.A00;
        if (!(executor instanceof ScheduledExecutorService)) {
            return super.A04(runnable, timeUnit, j, j2);
        }
        C13F.A02(runnable);
        try {
            RunnableC007309n runnableC007309n = new RunnableC007309n(runnable);
            runnableC007309n.A00(((ScheduledExecutorService) executor).scheduleAtFixedRate(runnableC007309n, j, j2, timeUnit));
            return runnableC007309n;
        } catch (RejectedExecutionException e) {
            C12U.A07(e);
            return C05y.INSTANCE;
        }
    }

    public C03050hv(@NonNull Executor executor) {
        this.A00 = executor;
    }

    @Override // kotlin.C13s
    @NonNull
    public final InterfaceC067413f A02(@NonNull Runnable runnable) {
        C13F.A02(runnable);
        try {
            Executor executor = this.A00;
            if (executor instanceof ExecutorService) {
                C09m c09m = new C09m(runnable);
                c09m.A00(((ExecutorService) executor).submit(c09m));
                return c09m;
            }
            RunnableC03060hw runnableC03060hw = new RunnableC03060hw(runnable);
            executor.execute(runnableC03060hw);
            return runnableC03060hw;
        } catch (RejectedExecutionException e) {
            C12U.A07(e);
            return C05y.INSTANCE;
        }
    }

    @Override // kotlin.C13s
    @NonNull
    public final InterfaceC067413f A03(@NonNull Runnable runnable, TimeUnit timeUnit, long j) {
        C13F.A02(runnable);
        Executor executor = this.A00;
        if (!(executor instanceof ScheduledExecutorService)) {
            final RunnableC03070hx runnableC03070hx = new RunnableC03070hx(runnable);
            EnumC04080jn.replace(runnableC03070hx.timed, A01.A03(new Runnable(runnableC03070hx, this) { // from class: X.12w
                public static final String __redex_internal_original_name = "ExecutorScheduler$DelayedDispose";
                public final RunnableC03070hx A00;
                public final /* synthetic */ C03050hv A01;

                {
                    this.A01 = this;
                    this.A00 = runnableC03070hx;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    RunnableC03070hx runnableC03070hx2 = this.A00;
                    EnumC04080jn.replace(runnableC03070hx2.direct, this.A01.A02(runnableC03070hx2));
                }
            }, timeUnit, j));
            return runnableC03070hx;
        }
        try {
            C09m c09m = new C09m(runnable);
            c09m.A00(((ScheduledExecutorService) executor).schedule(c09m, j, timeUnit));
            return c09m;
        } catch (RejectedExecutionException e) {
            C12U.A07(e);
            return C05y.INSTANCE;
        }
    }
}
