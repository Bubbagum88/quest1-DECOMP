package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0hy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03080hy extends C13s {
    public static final C003104k A02;
    public static final ThreadFactoryC066612t A03;
    public static final int A04;
    public static final C03090hz A05;
    public final ThreadFactory A00 = A03;
    public final AtomicReference<C03090hz> A01;

    public C03080hy() {
        C03090hz c03090hz = A05;
        this.A01 = new AtomicReference<>(c03090hz);
        C03090hz c03090hz2 = new C03090hz(A04, this.A00);
        if (this.A01.compareAndSet(c03090hz, c03090hz2)) {
            return;
        }
        C003104k[] c003104kArr = c03090hz2.A02;
        for (C003104k c003104k : c003104kArr) {
            c003104k.dispose();
        }
    }

    @Override // kotlin.C13s
    @NonNull
    public final AbstractC04150ju A01() {
        final C003104k A00 = this.A01.get().A00();
        return new AbstractC04150ju(A00) { // from class: X.09r
            public final C04130js A00;
            public final C04070jm A01;
            public final C04070jm A02;
            public final C003104k A03;
            public volatile boolean A04;

            @Override // kotlin.AbstractC04150ju
            @NonNull
            public final InterfaceC067413f A01(@NonNull Runnable runnable) {
                if (this.A04) {
                    return C05y.INSTANCE;
                }
                return this.A03.A03(this.A02, runnable, TimeUnit.MILLISECONDS, 0L);
            }

            @Override // kotlin.AbstractC04150ju
            @NonNull
            public final InterfaceC067413f A02(@NonNull Runnable runnable, TimeUnit timeUnit, @NonNull long j) {
                return this.A04 ? C05y.INSTANCE : this.A03.A03(this.A00, runnable, timeUnit, j);
            }

            @Override // kotlin.InterfaceC067413f
            public final void dispose() {
                if (this.A04) {
                    return;
                }
                this.A04 = true;
                this.A01.dispose();
            }

            {
                this.A03 = A00;
                C04070jm c04070jm = new C04070jm();
                this.A02 = c04070jm;
                C04130js c04130js = new C04130js();
                this.A00 = c04130js;
                C04070jm c04070jm2 = new C04070jm();
                this.A01 = c04070jm2;
                c04070jm2.A1B(c04070jm);
                c04070jm2.A1B(c04130js);
            }
        };
    }

    @Override // kotlin.C13s
    @NonNull
    public final InterfaceC067413f A03(@NonNull Runnable runnable, TimeUnit timeUnit, long j) {
        C003104k A00 = this.A01.get().A00();
        C13F.A02(runnable);
        C09m c09m = new C09m(runnable);
        try {
            c09m.A00(j <= 0 ? A00.A00.submit(c09m) : A00.A00.schedule(c09m, j, timeUnit));
            return c09m;
        } catch (RejectedExecutionException e) {
            C12U.A07(e);
            return C05y.INSTANCE;
        }
    }

    @Override // kotlin.C13s
    @NonNull
    public final InterfaceC067413f A04(@NonNull Runnable runnable, TimeUnit timeUnit, long j, long j2) {
        C003104k A00 = this.A01.get().A00();
        C13F.A02(runnable);
        try {
            if (j2 > 0) {
                RunnableC007309n runnableC007309n = new RunnableC007309n(runnable);
                runnableC007309n.A00(A00.A00.scheduleAtFixedRate(runnableC007309n, j, j2, timeUnit));
                return runnableC007309n;
            }
            ScheduledExecutorService scheduledExecutorService = A00.A00;
            CallableC03040hu callableC03040hu = new CallableC03040hu(runnable, scheduledExecutorService);
            callableC03040hu.A00(j <= 0 ? scheduledExecutorService.submit(callableC03040hu) : scheduledExecutorService.schedule(callableC03040hu, j, timeUnit));
            return callableC03040hu;
        } catch (RejectedExecutionException e) {
            C12U.A07(e);
            return C05y.INSTANCE;
        }
    }

    static {
        int availableProcessors = Runtime.getRuntime().availableProcessors();
        int intValue = Integer.getInteger("rx2.computation-threads", 0).intValue();
        if (intValue > 0 && intValue <= availableProcessors) {
            availableProcessors = intValue;
        }
        A04 = availableProcessors;
        C003104k c003104k = new C003104k(new ThreadFactoryC066612t("RxComputationShutdown", 5, false));
        A02 = c003104k;
        c003104k.dispose();
        ThreadFactoryC066612t threadFactoryC066612t = new ThreadFactoryC066612t("RxComputationThreadPool", Math.max(1, C13s.A00("rx2.computation-priority")), true);
        A03 = threadFactoryC066612t;
        C03090hz c03090hz = new C03090hz(0, threadFactoryC066612t);
        A05 = c03090hz;
        for (C003104k c003104k2 : c03090hz.A02) {
            c003104k2.dispose();
        }
    }
}
