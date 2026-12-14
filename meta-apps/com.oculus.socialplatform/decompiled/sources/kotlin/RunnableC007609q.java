package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.09q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC007609q extends AbstractC04150ju implements Runnable {
    public static final String __redex_internal_original_name = "ExecutorScheduler$ExecutorWorker";
    public final Executor A02;
    public volatile boolean A04;
    public final AtomicInteger A03 = new AtomicInteger();
    public final C04130js A00 = new C04130js();
    public final C008409y<Runnable> A01 = new C008409y<>();

    @Override // kotlin.AbstractC04150ju
    @NonNull
    public final InterfaceC067413f A01(@NonNull Runnable runnable) {
        if (this.A04) {
            return C05y.INSTANCE;
        }
        C13F.A02(runnable);
        RunnableC03060hw runnableC03060hw = new RunnableC03060hw(runnable);
        C008409y<Runnable> c008409y = this.A01;
        c008409y.offer(runnableC03060hw);
        if (this.A03.getAndIncrement() != 0) {
            return runnableC03060hw;
        }
        try {
            this.A02.execute(this);
            return runnableC03060hw;
        } catch (RejectedExecutionException e) {
            this.A04 = true;
            c008409y.clear();
            C12U.A07(e);
            return C05y.INSTANCE;
        }
    }

    @Override // kotlin.AbstractC04150ju
    @NonNull
    public final InterfaceC067413f A02(@NonNull final Runnable runnable, TimeUnit timeUnit, @NonNull long j) {
        if (j <= 0) {
            return A01(runnable);
        }
        if (this.A04) {
            return C05y.INSTANCE;
        }
        C04060jl c04060jl = new C04060jl();
        final C04060jl c04060jl2 = new C04060jl(c04060jl);
        C13F.A02(runnable);
        Runnable runnable2 = new Runnable(c04060jl2, this, runnable) { // from class: X.12v
            public static final String __redex_internal_original_name = "ExecutorScheduler$ExecutorWorker$SequentialDispose";
            public final C04060jl A00;
            public final Runnable A01;
            public final /* synthetic */ RunnableC007609q A02;

            {
                this.A02 = this;
                this.A00 = c04060jl2;
                this.A01 = runnable;
            }

            @Override // java.lang.Runnable
            public final void run() {
                EnumC04080jn.replace(this.A00, this.A02.A01(this.A01));
            }
        };
        C04130js c04130js = this.A00;
        RunnableC03000hq runnableC03000hq = new RunnableC03000hq(c04130js, runnable2);
        c04130js.A1B(runnableC03000hq);
        Executor executor = this.A02;
        if (executor instanceof ScheduledExecutorService) {
            try {
                runnableC03000hq.A00(((ScheduledExecutorService) executor).schedule((Callable) runnableC03000hq, j, timeUnit));
            } catch (RejectedExecutionException e) {
                this.A04 = true;
                C12U.A07(e);
                return C05y.INSTANCE;
            }
        } else {
            final InterfaceC067413f A03 = C03050hv.A01.A03(runnableC03000hq, timeUnit, j);
            runnableC03000hq.A00(new Future<Object>(A03) { // from class: X.12y
                public final InterfaceC067413f A00;

                @Override // java.util.concurrent.Future
                public final Object get() throws InterruptedException, ExecutionException {
                    return null;
                }

                @Override // java.util.concurrent.Future
                public final Object get(long j2, TimeUnit timeUnit2) throws InterruptedException, ExecutionException, TimeoutException {
                    return null;
                }

                @Override // java.util.concurrent.Future
                public final boolean isCancelled() {
                    return false;
                }

                @Override // java.util.concurrent.Future
                public final boolean isDone() {
                    return false;
                }

                @Override // java.util.concurrent.Future
                public final boolean cancel(boolean z) {
                    this.A00.dispose();
                    return false;
                }

                {
                    this.A00 = A03;
                }
            });
        }
        EnumC04080jn.replace(c04060jl, runnableC03000hq);
        return c04060jl2;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.A04) {
            return;
        }
        this.A04 = true;
        this.A00.dispose();
        if (this.A03.getAndIncrement() == 0) {
            this.A01.clear();
        }
    }

    @Override // java.lang.Runnable
    public final void run() {
        C008409y<Runnable> c008409y = this.A01;
        int i = 1;
        while (!this.A04) {
            Runnable poll = c008409y.poll();
            if (poll != null) {
                poll.run();
            } else {
                if (this.A04) {
                    break;
                }
                i = this.A03.addAndGet(-i);
                if (i == 0) {
                    return;
                }
            }
        }
        c008409y.clear();
    }

    public RunnableC007609q(Executor executor) {
        this.A02 = executor;
    }
}
