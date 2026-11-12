package X;

import android.os.Handler;
import android.os.Looper;
import java.util.List;
import java.util.concurrent.AbstractExecutorService;
import java.util.concurrent.Callable;
import java.util.concurrent.Future;
import java.util.concurrent.RunnableFuture;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0k5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ScheduledExecutorServiceC14110k5 extends AbstractExecutorService implements ScheduledExecutorService {
    public static ScheduledExecutorServiceC14110k5 A01;
    public final Handler A00 = new Handler(Looper.getMainLooper());

    @Override // java.util.concurrent.ExecutorService
    public final boolean awaitTermination(long j, TimeUnit timeUnit) {
        throw AnonymousClass000.A0p();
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

    @Override // java.util.concurrent.ExecutorService
    public final boolean isShutdown() {
        return false;
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean isTerminated() {
        return false;
    }

    @Override // java.util.concurrent.AbstractExecutorService
    public final /* bridge */ /* synthetic */ RunnableFuture newTaskFor(Runnable runnable, Object obj) {
        return new RunnableFutureC14100k4(this.A00, obj, runnable);
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final ScheduledFuture<?> schedule(Runnable runnable, long j, TimeUnit timeUnit) {
        Handler handler = this.A00;
        RunnableFutureC14100k4 runnableFutureC14100k4 = new RunnableFutureC14100k4(handler, null, runnable);
        handler.postDelayed(runnableFutureC14100k4, timeUnit.toMillis(j));
        return runnableFutureC14100k4;
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final ScheduledFuture<?> scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final ScheduledFuture<?> scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.concurrent.ExecutorService
    public final void shutdown() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.concurrent.ExecutorService
    public final List<Runnable> shutdownNow() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Runnable runnable, Object obj) {
        runnable.getClass();
        RunnableFutureC14100k4 runnableFutureC14100k4 = new RunnableFutureC14100k4(this.A00, obj, runnable);
        execute(runnableFutureC14100k4);
        return runnableFutureC14100k4;
    }

    @Override // java.util.concurrent.AbstractExecutorService
    public final /* bridge */ /* synthetic */ RunnableFuture newTaskFor(Callable callable) {
        return new RunnableFutureC14100k4(this.A00, callable);
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final <V> ScheduledFuture<V> schedule(Callable<V> callable, long j, TimeUnit timeUnit) {
        Handler handler = this.A00;
        RunnableFutureC14100k4 runnableFutureC14100k4 = new RunnableFutureC14100k4(handler, callable);
        handler.postDelayed(runnableFutureC14100k4, timeUnit.toMillis(j));
        return runnableFutureC14100k4;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Callable callable) {
        callable.getClass();
        RunnableFutureC14100k4 runnableFutureC14100k4 = new RunnableFutureC14100k4(this.A00, callable);
        execute(runnableFutureC14100k4);
        return runnableFutureC14100k4;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Runnable runnable) {
        runnable.getClass();
        RunnableFutureC14100k4 runnableFutureC14100k4 = new RunnableFutureC14100k4(this.A00, null, runnable);
        execute(runnableFutureC14100k4);
        return runnableFutureC14100k4;
    }
}
