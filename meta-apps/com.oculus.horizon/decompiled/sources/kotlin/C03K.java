package kotlin;

import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.03K, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C03K<V> extends C05C<V> {
    @Override // kotlin.C05C, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final boolean cancel(boolean z) {
        return super.cancel(z);
    }

    @Override // kotlin.C05C, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final V get(long j, TimeUnit timeUnit) throws ExecutionException, InterruptedException, TimeoutException {
        return (V) super.get(j, timeUnit);
    }

    @Override // kotlin.C05C, java.util.concurrent.Future
    public final boolean isCancelled() {
        return super.isCancelled();
    }

    @Override // kotlin.C05C, java.util.concurrent.Future
    public final boolean isDone() {
        return super.isDone();
    }

    @Override // kotlin.C05C, com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        super.addListener(runnable, executor);
    }

    @Override // kotlin.C05C, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final V get() throws ExecutionException, InterruptedException {
        return (V) super.get();
    }
}
