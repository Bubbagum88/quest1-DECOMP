package X;

import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.01O, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C01O extends AbstractC003502h {
    @Override // X.AbstractC003502h, java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        return super.cancel(z);
    }

    @Override // X.AbstractC003502h, java.util.concurrent.Future
    public final Object get(long j, TimeUnit timeUnit) {
        return super.get(j, timeUnit);
    }

    @Override // X.AbstractC003502h, java.util.concurrent.Future
    public final boolean isCancelled() {
        return super.isCancelled();
    }

    @Override // X.AbstractC003502h, java.util.concurrent.Future
    public final boolean isDone() {
        return super.isDone();
    }

    @Override // X.AbstractC003502h, com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        super.addListener(runnable, executor);
    }

    @Override // X.AbstractC003502h, java.util.concurrent.Future
    public final Object get() {
        return super.get();
    }
}
