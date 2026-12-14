package kotlinx.coroutines.internal;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.CoroutineContext;
import kotlinx.coroutines.CancellableContinuation;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.DefaultExecutorKt;
import kotlinx.coroutines.Delay;
import kotlinx.coroutines.DisposableHandle;
import kotlinx.coroutines.ExperimentalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class LimitedDispatcher extends CoroutineDispatcher implements Runnable, Delay {
    public final /* synthetic */ Delay $$delegate_0;

    @NotNull
    public final CoroutineDispatcher dispatcher;
    public final int parallelism;

    @NotNull
    public final LockFreeTaskQueue<Runnable> queue;
    public volatile int runningWorkers;

    @NotNull
    public final Object workerAllocationLock;

    @Override // kotlinx.coroutines.Delay
    @NotNull
    public DisposableHandle invokeOnTimeout(long j, @NotNull Runnable runnable, @NotNull CoroutineContext coroutineContext) {
        return this.$$delegate_0.invokeOnTimeout(j, runnable, coroutineContext);
    }

    @Override // kotlinx.coroutines.Delay
    /* renamed from: scheduleResumeAfterDelay */
    public void mo19scheduleResumeAfterDelay(long j, @NotNull CancellableContinuation<? super Unit> cancellableContinuation) {
        this.$$delegate_0.mo19scheduleResumeAfterDelay(j, cancellableContinuation);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public LimitedDispatcher(@NotNull CoroutineDispatcher coroutineDispatcher, int i) {
        this.dispatcher = coroutineDispatcher;
        this.parallelism = i;
        Delay delay = coroutineDispatcher instanceof Delay ? (Delay) coroutineDispatcher : null;
        this.$$delegate_0 = delay == null ? DefaultExecutorKt.DefaultDelay : delay;
        this.queue = new LockFreeTaskQueue<>(false);
        this.workerAllocationLock = new Object();
    }

    @Override // kotlinx.coroutines.CoroutineDispatcher
    /* renamed from: dispatch */
    public void mo18dispatch(@NotNull CoroutineContext coroutineContext, @NotNull Runnable runnable) {
        this.queue.addLast(runnable);
        if ((this.runningWorkers >= this.parallelism) || !tryAllocateWorker()) {
            return;
        }
        this.dispatcher.mo18dispatch(this, this);
    }

    @Override // kotlinx.coroutines.CoroutineDispatcher
    @ExperimentalCoroutinesApi
    @NotNull
    public CoroutineDispatcher limitedParallelism(int i) {
        LimitedDispatcherKt.checkParallelism(i);
        return i >= this.parallelism ? this : super.limitedParallelism(i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x002f, code lost:
    
        r1 = r4.workerAllocationLock;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0031, code lost:
    
        monitor-enter(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0032, code lost:
    
        r4.runningWorkers--;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x003c, code lost:
    
        if (r2.getSize() != 0) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x003f, code lost:
    
        r4.runningWorkers++;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0047, code lost:
    
        monitor-exit(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0048, code lost:
    
        return;
     */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void run() {
        /*
            r4 = this;
        L0:
            r3 = 0
        L1:
            kotlinx.coroutines.internal.LockFreeTaskQueue<java.lang.Runnable> r2 = r4.queue
            java.lang.Object r0 = r2.removeFirstOrNull()
            java.lang.Runnable r0 = (java.lang.Runnable) r0
            if (r0 == 0) goto L2f
            r0.run()     // Catch: java.lang.Throwable -> Lf
            goto L17
        Lf:
            r1 = move-exception
            kotlin.coroutines.EmptyCoroutineContext r0 = kotlin.coroutines.EmptyCoroutineContext.INSTANCE
            kotlin.coroutines.CoroutineContext r0 = (kotlin.coroutines.CoroutineContext) r0
            kotlinx.coroutines.CoroutineExceptionHandlerKt.handleCoroutineException(r0, r1)
        L17:
            int r3 = r3 + 1
            r0 = 16
            if (r3 < r0) goto L1
            kotlinx.coroutines.CoroutineDispatcher r2 = r4.dispatcher
            r1 = r4
            kotlin.coroutines.CoroutineContext r1 = (kotlin.coroutines.CoroutineContext) r1
            boolean r0 = r2.isDispatchNeeded(r1)
            if (r0 == 0) goto L1
            r0 = r4
            java.lang.Runnable r0 = (java.lang.Runnable) r0
            r2.mo18dispatch(r1, r0)
            return
        L2f:
            java.lang.Object r1 = r4.workerAllocationLock
            monitor-enter(r1)
            int r0 = r4.runningWorkers     // Catch: java.lang.Throwable -> L49
            int r0 = r0 + (-1)
            r4.runningWorkers = r0     // Catch: java.lang.Throwable -> L49
            int r0 = r2.getSize()     // Catch: java.lang.Throwable -> L49
            if (r0 != 0) goto L3f
            goto L47
        L3f:
            int r0 = r4.runningWorkers     // Catch: java.lang.Throwable -> L49
            int r0 = r0 + 1
            r4.runningWorkers = r0     // Catch: java.lang.Throwable -> L49
            monitor-exit(r1)
            goto L0
        L47:
            monitor-exit(r1)
            return
        L49:
            r0 = move-exception
            monitor-exit(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlinx.coroutines.internal.LimitedDispatcher.run():void");
    }

    private final boolean tryAllocateWorker() {
        synchronized (this.workerAllocationLock) {
            if (this.runningWorkers >= this.parallelism) {
                return false;
            }
            this.runningWorkers++;
            return true;
        }
    }
}
