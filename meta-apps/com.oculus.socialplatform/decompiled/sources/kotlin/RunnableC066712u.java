package kotlin;

import java.util.Iterator;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executors;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;

/* renamed from: X.12u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC066712u implements Runnable {
    public static final String __redex_internal_original_name = "IoScheduler$CachedWorkerPool";
    public final long A00;
    public final C04130js A01;
    public final ConcurrentLinkedQueue<C003004h> A02;
    public final Future<?> A03;
    public final ScheduledExecutorService A04;
    public final ThreadFactory A05;

    public RunnableC066712u(ThreadFactory threadFactory, TimeUnit timeUnit, long j) {
        ScheduledFuture<?> scheduledFuture;
        long nanos = timeUnit != null ? timeUnit.toNanos(j) : 0L;
        this.A00 = nanos;
        this.A02 = new ConcurrentLinkedQueue<>();
        this.A01 = new C04130js();
        this.A05 = threadFactory;
        ScheduledExecutorService scheduledExecutorService = null;
        if (timeUnit != null) {
            scheduledExecutorService = Executors.newScheduledThreadPool(1, C03030ht.A02);
            scheduledFuture = scheduledExecutorService.scheduleWithFixedDelay(this, nanos, nanos, TimeUnit.NANOSECONDS);
        } else {
            scheduledFuture = null;
        }
        this.A04 = scheduledExecutorService;
        this.A03 = scheduledFuture;
    }

    @Override // java.lang.Runnable
    public final void run() {
        ConcurrentLinkedQueue<C003004h> concurrentLinkedQueue = this.A02;
        if (concurrentLinkedQueue.isEmpty()) {
            return;
        }
        long nanoTime = System.nanoTime();
        Iterator<C003004h> it = concurrentLinkedQueue.iterator();
        while (it.hasNext()) {
            C003004h next = it.next();
            if (next.A00 > nanoTime) {
                return;
            }
            if (concurrentLinkedQueue.remove(next)) {
                this.A01.A7s(next);
            }
        }
    }
}
