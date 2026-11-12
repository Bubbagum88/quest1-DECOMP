package kotlin;

import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.03l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC003503l<V> extends AnonymousClass072<V> {
    @Override // kotlin.AnonymousClass072, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final boolean cancel(boolean z) {
        return super.cancel(z);
    }

    @Override // kotlin.AnonymousClass072, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final V get(long j, TimeUnit timeUnit) throws ExecutionException, InterruptedException, TimeoutException {
        return (V) super.get(j, timeUnit);
    }

    @Override // kotlin.AnonymousClass072, java.util.concurrent.Future
    public final boolean isCancelled() {
        return super.isCancelled();
    }

    @Override // kotlin.AnonymousClass072, java.util.concurrent.Future
    public final boolean isDone() {
        return super.isDone();
    }

    @Override // kotlin.AnonymousClass072, com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        super.addListener(runnable, executor);
    }

    @Override // kotlin.AnonymousClass072, java.util.concurrent.Future
    @CanIgnoreReturnValue
    public final V get() throws ExecutionException, InterruptedException {
        return (V) super.get();
    }
}
