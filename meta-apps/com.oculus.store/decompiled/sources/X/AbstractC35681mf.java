package X;

import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1mf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35681mf<V> extends AbstractC35701mh<V> implements C16M<V> {
    @Override // X.AbstractC35701mh, com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable listener, Executor executor) {
        super.addListener(listener, executor);
    }

    @Override // X.AbstractC35701mh, java.util.concurrent.Future
    public final boolean cancel(boolean mayInterruptIfRunning) {
        return super.cancel(mayInterruptIfRunning);
    }

    @Override // X.AbstractC35701mh, java.util.concurrent.Future
    public final V get(long j, TimeUnit timeUnit) {
        return (V) super.get(j, timeUnit);
    }

    @Override // X.AbstractC35701mh, java.util.concurrent.Future
    public final boolean isCancelled() {
        return super.isCancelled();
    }

    @Override // X.AbstractC35701mh, java.util.concurrent.Future
    public final boolean isDone() {
        return super.isDone();
    }

    @Override // X.AbstractC35701mh, java.util.concurrent.Future
    public final V get() {
        return (V) super.get();
    }
}
