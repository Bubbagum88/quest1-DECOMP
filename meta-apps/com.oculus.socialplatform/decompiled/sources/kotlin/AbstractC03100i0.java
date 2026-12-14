package kotlin;

import java.util.concurrent.Future;
import java.util.concurrent.FutureTask;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0i0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03100i0 extends AtomicReference<Future<?>> implements InterfaceC067413f, C12T {
    public static final FutureTask<Void> A00;
    public static final FutureTask<Void> A01;
    public static final long serialVersionUID = 1811839108042568751L;
    public final Runnable runnable;
    public Thread runner;

    static {
        Runnable runnable = C13G.A05;
        A00 = new FutureTask<>(runnable, null);
        A01 = new FutureTask<>(runnable, null);
    }

    public AbstractC03100i0(Runnable runnable) {
        this.runnable = runnable;
    }

    public final void A00(Future<?> future) {
        Future<?> future2;
        do {
            future2 = get();
            if (future2 == A00) {
                return;
            }
            if (future2 == A01) {
                future.cancel(this.runner != Thread.currentThread());
                return;
            }
        } while (!compareAndSet(future2, future));
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        FutureTask<Void> futureTask;
        Future<?> future = get();
        if (future == A00 || future == (futureTask = A01) || !compareAndSet(future, futureTask) || future == null) {
            return;
        }
        future.cancel(this.runner != Thread.currentThread());
    }
}
