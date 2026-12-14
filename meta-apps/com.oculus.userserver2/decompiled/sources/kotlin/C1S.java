package kotlin;

import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.1S, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1S<V> extends C5v<V> {
    @Override // kotlin.C5v, com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        super.addListener(runnable, executor);
    }

    @Override // kotlin.C5v, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final boolean cancel(boolean z) {
        return super.cancel(z);
    }

    @Override // kotlin.C5v, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final V get(long j, TimeUnit timeUnit) throws InterruptedException, ExecutionException, TimeoutException {
        return (V) super.get(j, timeUnit);
    }

    @Override // kotlin.C5v, java.util.concurrent.Future
    public final boolean isCancelled() {
        return super.isCancelled();
    }

    @Override // kotlin.C5v, java.util.concurrent.Future
    public final boolean isDone() {
        return super.isDone();
    }

    @Override // kotlin.C5v, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final V get() throws InterruptedException, ExecutionException {
        return (V) super.get();
    }
}
