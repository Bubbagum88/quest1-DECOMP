package X;

import android.util.Log;
import java.util.Map;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Future;
import java.util.concurrent.RejectedExecutionHandler;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

@Deprecated
/* renamed from: X.1N5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1N5 implements Executor {

    @Deprecated
    public static C1N5 A01;
    public static final Map<C1JD, C1N5> A02 = AnonymousClass000.A0w();
    public final ExecutorService A00;

    /* JADX WARN: Type inference failed for: r1v0, types: [X.1Nt] */
    public C1N5() {
        final TimeUnit timeUnit = TimeUnit.SECONDS;
        final SynchronousQueue synchronousQueue = new SynchronousQueue();
        final ?? r1 = new RejectedExecutionHandler() { // from class: X.1Nt
            public final RejectedExecutionHandler A00 = new ThreadPoolExecutor.AbortPolicy();

            @Override // java.util.concurrent.RejectedExecutionHandler
            public final void rejectedExecution(Runnable runnable, ThreadPoolExecutor threadPoolExecutor) {
                Log.e("BackgroundThreadExecutor", threadPoolExecutor.isShutdown() ? "Task was rejected because the executor is shut down" : !threadPoolExecutor.getQueue().offer(runnable) ? "Task was rejected because the task queue is full" : "Task was rejected because the executor is saturated");
                this.A00.rejectedExecution(runnable, threadPoolExecutor);
            }
        };
        this.A00 = new ThreadPoolExecutor(r1, synchronousQueue, timeUnit) { // from class: X.1NO
            @Override // java.util.concurrent.ThreadPoolExecutor
            public final void afterExecute(Runnable runnable, Throwable th) throws ExecutionException, InterruptedException {
                if (runnable instanceof Future) {
                    try {
                        ((Future) runnable).get();
                    } catch (InterruptedException | CancellationException unused) {
                    } catch (ExecutionException e) {
                        throw new RuntimeException("Unhandled exception in task submitted to BackgroundThreadExecutor", e.getCause());
                    }
                }
            }
        };
    }

    @Deprecated
    public static synchronized C1N5 A00() {
        C1N5 c1n5;
        c1n5 = A01;
        if (c1n5 == null) {
            c1n5 = new C1N5();
            A01 = c1n5;
        }
        return c1n5;
    }

    @Override // java.util.concurrent.Executor
    public final synchronized void execute(Runnable runnable) {
        ExecutorService executorService = this.A00;
        if (executorService.isShutdown()) {
            StringBuilder sb = new StringBuilder("Refusing to execute task because BackgroundThreadExecutor instance is destroyed: ");
            sb.append(runnable);
            Log.e("BackgroundThreadExecutor", sb.toString());
        } else {
            executorService.execute(runnable);
        }
    }
}
