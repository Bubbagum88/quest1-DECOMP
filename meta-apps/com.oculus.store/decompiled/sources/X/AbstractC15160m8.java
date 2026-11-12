package X;

import java.util.List;
import java.util.concurrent.AbstractExecutorService;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0m8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15160m8 extends AbstractExecutorService {
    public final BlockingQueue<Runnable> A00;
    public final Executor A04;
    public final String A03 = "SerialExecutor";
    public volatile int A06 = 1;
    public final RunnableC15170m9 A02 = new Runnable() { // from class: X.0m9
        public static final String __redex_internal_original_name = "ConstrainedExecutorService$Worker";

        @Override // java.lang.Runnable
        public final void run() {
            try {
                AbstractC15160m8 abstractC15160m8 = this.A00;
                BlockingQueue<Runnable> blockingQueue = abstractC15160m8.A00;
                Runnable runnablePoll = blockingQueue.poll();
                if (runnablePoll != null) {
                    runnablePoll.run();
                }
                abstractC15160m8.A01.decrementAndGet();
                if (blockingQueue.isEmpty()) {
                    return;
                }
                AbstractC15160m8.A00(abstractC15160m8);
            } catch (Throwable th) {
                AbstractC15160m8 abstractC15160m82 = this.A00;
                abstractC15160m82.A01.decrementAndGet();
                if (!abstractC15160m82.A00.isEmpty()) {
                    AbstractC15160m8.A00(abstractC15160m82);
                }
                throw th;
            }
        }
    };
    public final AtomicInteger A01 = new AtomicInteger(0);
    public final AtomicInteger A05 = new AtomicInteger(0);

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0m9] */
    public AbstractC15160m8(BlockingQueue blockingQueue, Executor executor) {
        this.A04 = executor;
        this.A00 = blockingQueue;
    }

    public static void A00(AbstractC15160m8 abstractC15160m8) {
        int i;
        AtomicInteger atomicInteger = abstractC15160m8.A01;
        do {
            i = atomicInteger.get();
            if (i >= abstractC15160m8.A06) {
                return;
            }
        } while (!atomicInteger.compareAndSet(i, i + 1));
        abstractC15160m8.A04.execute(abstractC15160m8.A02);
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean awaitTermination(long j, TimeUnit timeUnit) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        if (runnable == null) {
            throw AnonymousClass000.A0a("runnable parameter is null");
        }
        BlockingQueue<Runnable> blockingQueue = this.A00;
        if (!blockingQueue.offer(runnable)) {
            throw new RejectedExecutionException(AbstractC10410d4.A0J(this.A03, " queue is full, size=", blockingQueue.size()));
        }
        int size = blockingQueue.size();
        AtomicInteger atomicInteger = this.A05;
        int i = atomicInteger.get();
        if (size > i) {
            atomicInteger.compareAndSet(i, size);
        }
        A00(this);
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean isShutdown() {
        return false;
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean isTerminated() {
        return false;
    }

    @Override // java.util.concurrent.ExecutorService
    public final void shutdown() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.concurrent.ExecutorService
    public final List<Runnable> shutdownNow() {
        throw AnonymousClass000.A0p();
    }
}
