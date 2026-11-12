package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.1XA, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1XA<V> implements ListenableFuture<V> {
    public V A00;
    public Throwable A01;
    public boolean A02;
    public boolean A03;
    public final C03920iM A04 = new C03920iM();

    @Override // java.util.concurrent.Future
    public final synchronized boolean cancel(boolean z) {
        boolean z2;
        z2 = false;
        if (!this.A02) {
            z2 = true;
            this.A03 = true;
            this.A02 = true;
            notifyAll();
            this.A04.A01();
        }
        return z2;
    }

    @Override // java.util.concurrent.Future
    public final synchronized V get(long j, TimeUnit timeUnit) throws ExecutionException, InterruptedException, TimeoutException {
        if (Thread.interrupted()) {
            throw new InterruptedException();
        }
        if (!this.A02) {
            if (j > 0) {
                timeUnit.timedWait(this, j);
            } else {
                wait();
            }
        }
        if (!this.A02) {
            throw new TimeoutException();
        }
        if (this.A03) {
            throw new CancellationException();
        }
        Throwable th = this.A01;
        if (th != null) {
            throw new ExecutionException(th);
        }
        return this.A00;
    }

    @Override // java.util.concurrent.Future
    public final synchronized boolean isCancelled() {
        return this.A03;
    }

    @Override // java.util.concurrent.Future
    public final synchronized boolean isDone() {
        return this.A02;
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        C03920iM c03920iM = this.A04;
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        synchronized (c03920iM) {
            if (c03920iM.A01) {
                C03920iM.A00(runnable, executor);
            } else {
                c03920iM.A00 = new C03930iN(c03920iM.A00, runnable, executor);
            }
        }
    }

    @Override // java.util.concurrent.Future
    public final synchronized V get() throws ExecutionException, InterruptedException {
        try {
        } catch (TimeoutException e) {
            throw new ExecutionException(e);
        }
        return get(0L, TimeUnit.MILLISECONDS);
    }
}
