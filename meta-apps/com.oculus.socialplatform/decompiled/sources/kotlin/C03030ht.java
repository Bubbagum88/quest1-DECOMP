package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ht, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03030ht extends C13s {
    public static final ThreadFactoryC066612t A02;
    public static final ThreadFactoryC066612t A03;
    public static final RunnableC066712u A05;
    public static final C003004h A06;
    public final ThreadFactory A00 = A03;
    public final AtomicReference<RunnableC066712u> A01;
    public static final TimeUnit A07 = TimeUnit.SECONDS;
    public static final long A04 = Long.getLong("rx2.io-keep-alive-time", 60).longValue();

    static {
        C003004h c003004h = new C003004h(new ThreadFactoryC066612t("RxCachedThreadSchedulerShutdown", 5, false));
        A06 = c003004h;
        c003004h.dispose();
        int max = Math.max(1, C13s.A00("rx2.io-priority"));
        ThreadFactoryC066612t threadFactoryC066612t = new ThreadFactoryC066612t("RxCachedThreadScheduler", max, false);
        A03 = threadFactoryC066612t;
        A02 = new ThreadFactoryC066612t("RxCachedWorkerPoolEvictor", max, false);
        RunnableC066712u runnableC066712u = new RunnableC066712u(threadFactoryC066612t, null, 0L);
        A05 = runnableC066712u;
        runnableC066712u.A01.dispose();
        Future<?> future = runnableC066712u.A03;
        if (future != null) {
            future.cancel(true);
        }
        ScheduledExecutorService scheduledExecutorService = runnableC066712u.A04;
        if (scheduledExecutorService != null) {
            scheduledExecutorService.shutdownNow();
        }
    }

    public C03030ht() {
        RunnableC066712u runnableC066712u = A05;
        this.A01 = new AtomicReference<>(runnableC066712u);
        long j = A04;
        RunnableC066712u runnableC066712u2 = new RunnableC066712u(this.A00, A07, j);
        if (this.A01.compareAndSet(runnableC066712u, runnableC066712u2)) {
            return;
        }
        runnableC066712u2.A01.dispose();
        Future<?> future = runnableC066712u2.A03;
        if (future != null) {
            future.cancel(true);
        }
        ScheduledExecutorService scheduledExecutorService = runnableC066712u2.A04;
        if (scheduledExecutorService != null) {
            scheduledExecutorService.shutdownNow();
        }
    }

    @Override // kotlin.C13s
    @NonNull
    public final AbstractC04150ju A01() {
        final RunnableC066712u runnableC066712u = this.A01.get();
        return new AbstractC04150ju(runnableC066712u) { // from class: X.09p
            public final AtomicBoolean A00 = new AtomicBoolean();
            public final C04130js A01 = new C04130js();
            public final RunnableC066712u A02;
            public final C003004h A03;

            @Override // kotlin.AbstractC04150ju
            @NonNull
            public final InterfaceC067413f A02(@NonNull Runnable runnable, TimeUnit timeUnit, @NonNull long j) {
                C04130js c04130js = this.A01;
                return c04130js.A01 ? C05y.INSTANCE : this.A03.A03(c04130js, runnable, timeUnit, j);
            }

            @Override // kotlin.InterfaceC067413f
            public final void dispose() {
                if (this.A00.compareAndSet(false, true)) {
                    this.A01.dispose();
                    RunnableC066712u runnableC066712u2 = this.A02;
                    C003004h c003004h = this.A03;
                    c003004h.A00 = System.nanoTime() + runnableC066712u2.A00;
                    runnableC066712u2.A02.offer(c003004h);
                }
            }

            {
                C003004h c003004h;
                this.A02 = runnableC066712u;
                C04130js c04130js = runnableC066712u.A01;
                if (!c04130js.A01) {
                    while (true) {
                        ConcurrentLinkedQueue<C003004h> concurrentLinkedQueue = runnableC066712u.A02;
                        if (concurrentLinkedQueue.isEmpty()) {
                            c003004h = new C003004h(runnableC066712u.A05);
                            c04130js.A1B(c003004h);
                            break;
                        } else {
                            c003004h = concurrentLinkedQueue.poll();
                            if (c003004h != null) {
                                break;
                            }
                        }
                    }
                } else {
                    c003004h = C03030ht.A06;
                }
                this.A03 = c003004h;
            }
        };
    }
}
