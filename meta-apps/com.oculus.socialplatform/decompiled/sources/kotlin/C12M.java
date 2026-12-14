package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.Callable;
import java.util.concurrent.Executors;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.12M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12M {
    public static final C13s A00 = new C13s() { // from class: X.0hp
        public static final ThreadFactoryC066612t A02;
        public static final ScheduledExecutorService A03;
        public final ThreadFactory A00;
        public final AtomicReference<ScheduledExecutorService> A01;

        static {
            ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(0);
            A03 = newScheduledThreadPool;
            newScheduledThreadPool.shutdown();
            A02 = new ThreadFactoryC066612t("RxSingleScheduler", Math.max(1, C13s.A00("rx2.single-priority")), true);
        }

        {
            ThreadFactoryC066612t threadFactoryC066612t = A02;
            AtomicReference<ScheduledExecutorService> atomicReference = new AtomicReference<>();
            this.A01 = atomicReference;
            this.A00 = threadFactoryC066612t;
            ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(1, threadFactoryC066612t);
            if (C066512p.A02) {
                scheduledThreadPoolExecutor.setRemoveOnCancelPolicy(true);
            }
            atomicReference.lazySet(scheduledThreadPoolExecutor);
        }

        @Override // kotlin.C13s
        @NonNull
        public final AbstractC04150ju A01() {
            return new AbstractC04150ju(this.A01.get()) { // from class: X.09l
                public final C04130js A00 = new C04130js();
                public final ScheduledExecutorService A01;
                public volatile boolean A02;

                @Override // kotlin.AbstractC04150ju
                @NonNull
                public final InterfaceC067413f A02(@NonNull Runnable runnable, TimeUnit timeUnit, @NonNull long j) {
                    if (this.A02) {
                        return C05y.INSTANCE;
                    }
                    C13F.A02(runnable);
                    C04130js c04130js = this.A00;
                    RunnableC03000hq runnableC03000hq = new RunnableC03000hq(c04130js, runnable);
                    c04130js.A1B(runnableC03000hq);
                    try {
                        runnableC03000hq.A00(j <= 0 ? this.A01.submit((Callable) runnableC03000hq) : this.A01.schedule((Callable) runnableC03000hq, j, timeUnit));
                        return runnableC03000hq;
                    } catch (RejectedExecutionException e) {
                        dispose();
                        C12U.A07(e);
                        return C05y.INSTANCE;
                    }
                }

                @Override // kotlin.InterfaceC067413f
                public final void dispose() {
                    if (this.A02) {
                        return;
                    }
                    this.A02 = true;
                    this.A00.dispose();
                }

                {
                    this.A01 = r2;
                }
            };
        }

        @Override // kotlin.C13s
        @NonNull
        public final InterfaceC067413f A03(@NonNull Runnable runnable, TimeUnit timeUnit, long j) {
            C13F.A02(runnable);
            C09m c09m = new C09m(runnable);
            try {
                c09m.A00(j <= 0 ? this.A01.get().submit(c09m) : this.A01.get().schedule(c09m, j, timeUnit));
                return c09m;
            } catch (RejectedExecutionException e) {
                C12U.A07(e);
                return C05y.INSTANCE;
            }
        }

        @Override // kotlin.C13s
        @NonNull
        public final InterfaceC067413f A04(@NonNull Runnable runnable, TimeUnit timeUnit, long j, long j2) {
            C13F.A02(runnable);
            try {
                if (j2 > 0) {
                    RunnableC007309n runnableC007309n = new RunnableC007309n(runnable);
                    runnableC007309n.A00(this.A01.get().scheduleAtFixedRate(runnableC007309n, j, j2, timeUnit));
                    return runnableC007309n;
                }
                ScheduledExecutorService scheduledExecutorService = this.A01.get();
                CallableC03040hu callableC03040hu = new CallableC03040hu(runnable, scheduledExecutorService);
                callableC03040hu.A00(j <= 0 ? scheduledExecutorService.submit(callableC03040hu) : scheduledExecutorService.schedule(callableC03040hu, j, timeUnit));
                return callableC03040hu;
            } catch (RejectedExecutionException e) {
                C12U.A07(e);
                return C05y.INSTANCE;
            }
        }
    };
}
