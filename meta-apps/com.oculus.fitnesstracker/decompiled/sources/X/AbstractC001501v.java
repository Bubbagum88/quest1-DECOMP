package X;

import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.01v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC001501v extends AnonymousClass045 {
    @Override // X.AnonymousClass045, java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        return super.cancel(z);
    }

    @Override // X.AnonymousClass045, java.util.concurrent.Future
    public final Object get(long j, TimeUnit timeUnit) {
        return super.get(j, timeUnit);
    }

    @Override // X.AnonymousClass045, java.util.concurrent.Future
    public final boolean isCancelled() {
        return super.isCancelled();
    }

    @Override // X.AnonymousClass045, java.util.concurrent.Future
    public final boolean isDone() {
        return super.isDone();
    }

    @Override // X.AnonymousClass045, com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        super.addListener(runnable, executor);
    }

    @Override // X.AnonymousClass045, java.util.concurrent.Future
    public final Object get() {
        return super.get();
    }
}
