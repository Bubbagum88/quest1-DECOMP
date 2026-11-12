package X;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.1mg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35691mg<V> implements ListenableFuture<V> {
    public static final ListenableFuture<?> A00 = new C35691mg();
    public static final C36161nR A01 = new C36161nR(C35691mg.class);

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable listener, Executor executor) {
        Preconditions.checkNotNull(listener, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        try {
            executor.execute(listener);
        } catch (Exception e) {
            Logger loggerA00 = A01.A00();
            Level level = Level.SEVERE;
            StringBuilder sb = new StringBuilder("RuntimeException while executing runnable ");
            sb.append(listener);
            sb.append(" with executor ");
            sb.append(executor);
            loggerA00.log(level, sb.toString(), (Throwable) e);
        }
    }

    @Override // java.util.concurrent.Future
    public final boolean cancel(boolean mayInterruptIfRunning) {
        return false;
    }

    @Override // java.util.concurrent.Future
    public final V get(long timeout, TimeUnit unit) {
        unit.getClass();
        return get();
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return false;
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return true;
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(super.toString());
        sbA0l.append("[status=SUCCESS, result=[");
        sbA0l.append((Object) null);
        return AnonymousClass000.A0i("]]", sbA0l);
    }

    @Override // java.util.concurrent.Future
    public final V get() {
        return null;
    }
}
