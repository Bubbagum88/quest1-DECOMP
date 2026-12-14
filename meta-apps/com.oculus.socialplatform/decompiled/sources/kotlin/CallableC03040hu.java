package kotlin;

import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Future;
import java.util.concurrent.FutureTask;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class CallableC03040hu implements Callable<Void>, InterfaceC067413f {
    public static final FutureTask<Void> A05 = new FutureTask<>(C13G.A05, null);
    public Thread A00;
    public final Runnable A02;
    public final ExecutorService A03;
    public final AtomicReference<Future<?>> A01 = new AtomicReference<>();
    public final AtomicReference<Future<?>> A04 = new AtomicReference<>();

    public final void A00(Future<?> future) {
        AtomicReference<Future<?>> atomicReference;
        Future<?> future2;
        do {
            atomicReference = this.A01;
            future2 = atomicReference.get();
            if (future2 == A05) {
                future.cancel(this.A00 != Thread.currentThread());
                return;
            }
        } while (!atomicReference.compareAndSet(future2, future));
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        AtomicReference<Future<?>> atomicReference = this.A01;
        FutureTask<Void> futureTask = A05;
        Future<?> andSet = atomicReference.getAndSet(futureTask);
        if (andSet != null && andSet != futureTask) {
            andSet.cancel(this.A00 != Thread.currentThread());
        }
        Future<?> andSet2 = this.A04.getAndSet(futureTask);
        if (andSet2 == null || andSet2 == futureTask) {
            return;
        }
        andSet2.cancel(this.A00 != Thread.currentThread());
    }

    public CallableC03040hu(Runnable runnable, ExecutorService executorService) {
        this.A02 = runnable;
        this.A03 = executorService;
    }

    @Override // java.util.concurrent.Callable
    public final /* bridge */ /* synthetic */ Void call() throws Exception {
        Thread currentThread = Thread.currentThread();
        this.A00 = currentThread;
        try {
            this.A02.run();
            Future<?> submit = this.A03.submit(this);
            while (true) {
                AtomicReference<Future<?>> atomicReference = this.A04;
                Future<?> future = atomicReference.get();
                if (future == A05) {
                    submit.cancel(this.A00 != currentThread);
                } else if (atomicReference.compareAndSet(future, submit)) {
                    break;
                }
            }
            this.A00 = null;
            return null;
        } catch (Throwable th) {
            this.A00 = null;
            C12U.A07(th);
            return null;
        }
    }
}
