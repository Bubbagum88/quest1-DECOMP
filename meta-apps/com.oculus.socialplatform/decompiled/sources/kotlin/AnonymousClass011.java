package kotlin;

import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.011, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass011<V> extends C06T<V> {
    @Override // kotlin.C06T, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final boolean cancel(boolean z) {
        return super.cancel(z);
    }

    @Override // kotlin.C06T, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final V get(long j, TimeUnit timeUnit) throws InterruptedException, ExecutionException, TimeoutException {
        return (V) super.get(j, timeUnit);
    }

    @Override // kotlin.C06T, java.util.concurrent.Future
    public final boolean isCancelled() {
        return super.isCancelled();
    }

    @Override // kotlin.C06T, java.util.concurrent.Future
    public final boolean isDone() {
        return super.isDone();
    }

    @Override // kotlin.C06T, com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        super.addListener(runnable, executor);
    }

    @Override // kotlin.C06T, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final V get() throws InterruptedException, ExecutionException {
        return (V) super.get();
    }
}
