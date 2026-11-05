package kotlin;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.concurrent.AbstractExecutorService;
import java.util.concurrent.Callable;
import java.util.concurrent.Future;
import java.util.concurrent.RunnableFuture;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1tH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1tH extends AbstractExecutorService implements ScheduledExecutorService {

    @Nullable
    public static C1tH A01;
    public final Handler A00 = C08520qb.A0K();

    @Override // java.util.concurrent.ExecutorService
    public final boolean isShutdown() {
        return false;
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean isTerminated() {
        return false;
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final ScheduledFuture<?> schedule(Runnable runnable, long j, TimeUnit timeUnit) {
        Handler handler = this.A00;
        C1tG c1tG = new C1tG(handler, null, runnable);
        handler.postDelayed(c1tG, timeUnit.toMillis(j));
        return c1tG;
    }

    @Override // java.util.concurrent.AbstractExecutorService
    public final /* bridge */ /* synthetic */ RunnableFuture newTaskFor(Runnable runnable, @Nullable Object obj) {
        return new C1tG(this.A00, obj, runnable);
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Runnable runnable, @Nullable Object obj) {
        if (runnable == null) {
            throw null;
        }
        C1tG c1tG = new C1tG(this.A00, obj, runnable);
        execute(c1tG);
        return c1tG;
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean awaitTermination(long j, TimeUnit timeUnit) throws InterruptedException {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        Thread threadCurrentThread = Thread.currentThread();
        Handler handler = this.A00;
        if (threadCurrentThread == handler.getLooper().getThread()) {
            runnable.run();
        } else {
            handler.post(runnable);
        }
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final ScheduledFuture<?> scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final ScheduledFuture<?> scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.ExecutorService
    public final void shutdown() {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.ExecutorService
    public final List<Runnable> shutdownNow() {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.AbstractExecutorService
    public final /* bridge */ /* synthetic */ RunnableFuture newTaskFor(Callable callable) {
        return new C1tG(this.A00, callable);
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final <V> ScheduledFuture<V> schedule(Callable<V> callable, long j, TimeUnit timeUnit) {
        Handler handler = this.A00;
        C1tG c1tG = new C1tG(handler, callable);
        handler.postDelayed(c1tG, timeUnit.toMillis(j));
        return c1tG;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Runnable runnable) {
        if (runnable != null) {
            C1tG c1tG = new C1tG(this.A00, null, runnable);
            execute(c1tG);
            return c1tG;
        }
        throw null;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Callable callable) {
        if (callable != null) {
            C1tG c1tG = new C1tG(this.A00, callable);
            execute(c1tG);
            return c1tG;
        }
        throw null;
    }
}
