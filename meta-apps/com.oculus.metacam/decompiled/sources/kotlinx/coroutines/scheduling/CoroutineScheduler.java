package kotlinx.coroutines.scheduling;

import com.facebook.acra.config.StartupBlockingConfig;
import java.io.Closeable;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlinx.coroutines.DebugKt;
import kotlinx.coroutines.internal.ResizableAtomicArray;
import kotlinx.coroutines.internal.Symbol;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class CoroutineScheduler implements Closeable, Executor {

    @NotNull
    public volatile /* synthetic */ int _isTerminated;

    @NotNull
    public volatile /* synthetic */ long controlState;

    @JvmField
    public final int corePoolSize;

    @JvmField
    @NotNull
    public final GlobalQueue globalBlockingQueue;

    @JvmField
    @NotNull
    public final GlobalQueue globalCpuQueue;

    @JvmField
    public final long idleWorkerKeepAliveNs;

    @JvmField
    public final int maxPoolSize;

    @NotNull
    public volatile /* synthetic */ long parkedWorkersStack;

    @JvmField
    @NotNull
    public final String schedulerName;

    @JvmField
    @NotNull
    public final ResizableAtomicArray<Worker> workers;

    @NotNull
    public static final Companion Companion = new Companion();

    @JvmField
    @NotNull
    public static final Symbol NOT_IN_STACK = new Symbol("NOT_IN_STACK");
    public static final /* synthetic */ AtomicLongFieldUpdater parkedWorkersStack$FU = AtomicLongFieldUpdater.newUpdater(CoroutineScheduler.class, "parkedWorkersStack");
    public static final /* synthetic */ AtomicLongFieldUpdater controlState$FU = AtomicLongFieldUpdater.newUpdater(CoroutineScheduler.class, "controlState");
    public static final /* synthetic */ AtomicIntegerFieldUpdater _isTerminated$FU = AtomicIntegerFieldUpdater.newUpdater(CoroutineScheduler.class, "_isTerminated");

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[WorkerState.values().length];
            iArr[WorkerState.PARKING.ordinal()] = 1;
            iArr[WorkerState.BLOCKING.ordinal()] = 2;
            iArr[WorkerState.CPU_ACQUIRED.ordinal()] = 3;
            iArr[WorkerState.DORMANT.ordinal()] = 4;
            iArr[WorkerState.TERMINATED.ordinal()] = 5;
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @Metadata
    public enum WorkerState {
        CPU_ACQUIRED,
        BLOCKING,
        PARKING,
        DORMANT,
        TERMINATED
    }

    @Metadata
    public final class Worker extends Thread {
        public static final /* synthetic */ AtomicIntegerFieldUpdater workerCtl$FU = AtomicIntegerFieldUpdater.newUpdater(Worker.class, "workerCtl");
        public volatile int indexInArray;

        @JvmField
        @NotNull
        public final WorkQueue localQueue;

        @JvmField
        public boolean mayHaveLocalTasks;
        public long minDelayUntilStealableTaskNs;

        @Nullable
        public volatile Object nextParkedWorker;
        public int rngState;

        @JvmField
        @NotNull
        public WorkerState state;
        public long terminationDeadline;

        @NotNull
        public volatile /* synthetic */ int workerCtl;

        public Worker(int i) {
            CoroutineScheduler.this = CoroutineScheduler.this;
            setDaemon(true);
            this.localQueue = new WorkQueue();
            this.state = WorkerState.DORMANT;
            this.workerCtl = 0;
            this.nextParkedWorker = CoroutineScheduler.NOT_IN_STACK;
            this.rngState = Random.Default.nextInt();
            setIndexInArray(i);
        }

        private final void afterTask(int i) {
            if (i == 0) {
                return;
            }
            CoroutineScheduler.controlState$FU.addAndGet(CoroutineScheduler.this, -2097152L);
            WorkerState workerState = this.state;
            if (workerState != WorkerState.TERMINATED) {
                if (DebugKt.ASSERTIONS_ENABLED) {
                    if (!(workerState == WorkerState.BLOCKING)) {
                        throw new AssertionError();
                    }
                }
                this.state = WorkerState.DORMANT;
            }
        }

        @Nullable
        public final Task findTask(boolean z) {
            Task removeFirstOrNull;
            Task pollGlobalQueues;
            Task pollGlobalQueues2;
            boolean z2;
            boolean z3 = true;
            if (this.state != WorkerState.CPU_ACQUIRED) {
                CoroutineScheduler coroutineScheduler = CoroutineScheduler.this;
                while (true) {
                    long j = coroutineScheduler.controlState;
                    if (((int) ((9223367638808264704L & j) >> 42)) == 0) {
                        z2 = false;
                        break;
                    }
                    if (CoroutineScheduler.controlState$FU.compareAndSet(coroutineScheduler, j, j - 4398046511104L)) {
                        z2 = true;
                        break;
                    }
                }
                if (z2) {
                    this.state = WorkerState.CPU_ACQUIRED;
                } else {
                    z3 = false;
                }
            }
            if (z3) {
                if (z) {
                    boolean z4 = nextInt(CoroutineScheduler.this.corePoolSize * 2) == 0;
                    if (!z4 || (pollGlobalQueues2 = pollGlobalQueues()) == null) {
                        Task poll = this.localQueue.poll();
                        if (poll != null) {
                            return poll;
                        }
                        if (!z4 && (pollGlobalQueues = pollGlobalQueues()) != null) {
                            return pollGlobalQueues;
                        }
                    } else {
                        return pollGlobalQueues2;
                    }
                } else {
                    Task pollGlobalQueues3 = pollGlobalQueues();
                    if (pollGlobalQueues3 != null) {
                        return pollGlobalQueues3;
                    }
                }
                return trySteal(false);
            }
            if (z) {
                removeFirstOrNull = this.localQueue.poll();
                if (removeFirstOrNull == null) {
                    removeFirstOrNull = CoroutineScheduler.this.globalBlockingQueue.removeFirstOrNull();
                }
            } else {
                removeFirstOrNull = CoroutineScheduler.this.globalBlockingQueue.removeFirstOrNull();
            }
            return removeFirstOrNull == null ? trySteal(true) : removeFirstOrNull;
        }

        private final void idleReset(int i) {
            this.terminationDeadline = 0L;
            if (this.state == WorkerState.PARKING) {
                if (DebugKt.ASSERTIONS_ENABLED) {
                    if (!(i == 1)) {
                        throw new AssertionError();
                    }
                }
                this.state = WorkerState.BLOCKING;
            }
        }

        private final boolean inStack() {
            return this.nextParkedWorker != CoroutineScheduler.NOT_IN_STACK;
        }

        public final int nextInt(int i) {
            int i2 = this.rngState;
            int i3 = i2 ^ (i2 << 13);
            int i4 = i3 ^ (i3 >> 17);
            int i5 = i4 ^ (i4 << 5);
            this.rngState = i5;
            int i6 = i - 1;
            return (i6 & i) == 0 ? i5 & i6 : (i5 & Integer.MAX_VALUE) % i;
        }

        private final Task pollGlobalQueues() {
            if (nextInt(2) == 0) {
                CoroutineScheduler coroutineScheduler = CoroutineScheduler.this;
                Task removeFirstOrNull = coroutineScheduler.globalCpuQueue.removeFirstOrNull();
                return removeFirstOrNull == null ? coroutineScheduler.globalBlockingQueue.removeFirstOrNull() : removeFirstOrNull;
            }
            CoroutineScheduler coroutineScheduler2 = CoroutineScheduler.this;
            Task removeFirstOrNull2 = coroutineScheduler2.globalBlockingQueue.removeFirstOrNull();
            return removeFirstOrNull2 == null ? coroutineScheduler2.globalCpuQueue.removeFirstOrNull() : removeFirstOrNull2;
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            loop0: while (true) {
                boolean z = false;
                while (true) {
                    CoroutineScheduler coroutineScheduler = CoroutineScheduler.this;
                    if (coroutineScheduler._isTerminated != 0 || this.state == WorkerState.TERMINATED) {
                        break loop0;
                    }
                    Task findTask = findTask(this.mayHaveLocalTasks);
                    if (findTask != null) {
                        this.minDelayUntilStealableTaskNs = 0L;
                        int i = findTask.taskContext.taskMode;
                        idleReset(i);
                        if (i != 0 && tryReleaseCpu(WorkerState.BLOCKING)) {
                            coroutineScheduler.signalCpuWork();
                        }
                        coroutineScheduler.runSafely(findTask);
                        afterTask(i);
                    } else {
                        this.mayHaveLocalTasks = false;
                        if (this.minDelayUntilStealableTaskNs == 0) {
                            tryPark();
                        } else {
                            if (z) {
                                tryReleaseCpu(WorkerState.PARKING);
                                Thread.interrupted();
                                LockSupport.parkNanos(this.minDelayUntilStealableTaskNs);
                                this.minDelayUntilStealableTaskNs = 0L;
                                break;
                            }
                            z = true;
                        }
                    }
                }
            }
            tryReleaseCpu(WorkerState.TERMINATED);
        }

        public final void setIndexInArray(int i) {
            StringBuilder sb = new StringBuilder();
            sb.append(CoroutineScheduler.this.schedulerName);
            sb.append("-worker-");
            sb.append(i == 0 ? "TERMINATED" : String.valueOf(i));
            setName(sb.toString());
            this.indexInArray = i;
        }

        private final void tryPark() {
            if (!inStack()) {
                CoroutineScheduler.this.parkedWorkersStackPush(this);
                return;
            }
            if (DebugKt.ASSERTIONS_ENABLED) {
                if (!(this.localQueue.getSize$kotlinx_coroutines_core() == 0)) {
                    throw new AssertionError();
                }
            }
            this.workerCtl = -1;
            while (inStack() && this.workerCtl == -1) {
                CoroutineScheduler coroutineScheduler = CoroutineScheduler.this;
                if (coroutineScheduler._isTerminated == 0 && this.state != WorkerState.TERMINATED) {
                    tryReleaseCpu(WorkerState.PARKING);
                    Thread.interrupted();
                    if (this.terminationDeadline == 0) {
                        this.terminationDeadline = System.nanoTime() + coroutineScheduler.idleWorkerKeepAliveNs;
                    }
                    LockSupport.parkNanos(coroutineScheduler.idleWorkerKeepAliveNs);
                    if (System.nanoTime() - this.terminationDeadline >= 0) {
                        this.terminationDeadline = 0L;
                        tryTerminateWorker();
                    }
                } else {
                    return;
                }
            }
        }

        public final boolean tryReleaseCpu(@NotNull WorkerState workerState) {
            WorkerState workerState2 = this.state;
            boolean z = workerState2 == WorkerState.CPU_ACQUIRED;
            if (z) {
                CoroutineScheduler.controlState$FU.addAndGet(CoroutineScheduler.this, 4398046511104L);
            }
            if (workerState2 != workerState) {
                this.state = workerState;
            }
            return z;
        }

        private final Task trySteal(boolean z) {
            WorkQueue workQueue;
            long tryStealFrom;
            boolean z2 = DebugKt.ASSERTIONS_ENABLED;
            if (z2) {
                if (!(this.localQueue.getSize$kotlinx_coroutines_core() == 0)) {
                    throw new AssertionError();
                }
            }
            CoroutineScheduler coroutineScheduler = CoroutineScheduler.this;
            int i = (int) (coroutineScheduler.controlState & 2097151);
            if (i < 2) {
                return null;
            }
            int nextInt = nextInt(i);
            long j = Long.MAX_VALUE;
            int i2 = 0;
            while (i2 < i) {
                i2++;
                nextInt++;
                if (nextInt > i) {
                    nextInt = 1;
                }
                Worker worker = coroutineScheduler.workers.get(nextInt);
                if (worker != null && worker != this) {
                    if (z2) {
                        if (!(this.localQueue.getSize$kotlinx_coroutines_core() == 0)) {
                            throw new AssertionError();
                        }
                    }
                    if (z) {
                        workQueue = this.localQueue;
                        tryStealFrom = workQueue.tryStealBlockingFrom(worker.localQueue);
                    } else {
                        workQueue = this.localQueue;
                        tryStealFrom = workQueue.tryStealFrom(worker.localQueue);
                    }
                    if (tryStealFrom == -1) {
                        return workQueue.poll();
                    }
                    if (tryStealFrom > 0) {
                        j = Math.min(j, tryStealFrom);
                    }
                }
            }
            if (j == Long.MAX_VALUE) {
                j = 0;
            }
            this.minDelayUntilStealableTaskNs = j;
            return null;
        }

        private final void tryTerminateWorker() {
            CoroutineScheduler coroutineScheduler = CoroutineScheduler.this;
            ResizableAtomicArray<Worker> resizableAtomicArray = coroutineScheduler.workers;
            synchronized (resizableAtomicArray) {
                if (coroutineScheduler._isTerminated != 0) {
                    return;
                }
                if (((int) (coroutineScheduler.controlState & 2097151)) <= coroutineScheduler.corePoolSize) {
                    return;
                }
                if (workerCtl$FU.compareAndSet(this, -1, 1)) {
                    int i = this.indexInArray;
                    setIndexInArray(0);
                    coroutineScheduler.parkedWorkersStackTopUpdate(this, i, 0);
                    int andDecrement = (int) (2097151 & CoroutineScheduler.controlState$FU.getAndDecrement(coroutineScheduler));
                    if (andDecrement != i) {
                        Worker worker = resizableAtomicArray.get(andDecrement);
                        Intrinsics.checkNotNull(worker);
                        Worker worker2 = worker;
                        resizableAtomicArray.setSynchronized(i, worker2);
                        worker2.setIndexInArray(i);
                        coroutineScheduler.parkedWorkersStackTopUpdate(worker2, andDecrement, i);
                    }
                    resizableAtomicArray.setSynchronized(andDecrement, null);
                    this.state = WorkerState.TERMINATED;
                }
            }
        }
    }

    public CoroutineScheduler(int i, int i2, long j, @NotNull String str) {
        this.corePoolSize = i;
        this.maxPoolSize = i2;
        this.idleWorkerKeepAliveNs = j;
        this.schedulerName = str;
        if (i >= 1) {
            if (i2 >= i) {
                if (i2 <= 2097150) {
                    if (j > 0) {
                        this.globalCpuQueue = new GlobalQueue();
                        this.globalBlockingQueue = new GlobalQueue();
                        this.parkedWorkersStack = 0L;
                        this.workers = new ResizableAtomicArray<>(this.corePoolSize + 1);
                        this.controlState = this.corePoolSize << 42;
                        this._isTerminated = 0;
                        return;
                    }
                    throw new IllegalArgumentException(("Idle worker keep alive time " + j + " must be positive").toString());
                }
                throw new IllegalArgumentException(("Max pool size " + i2 + " should not exceed maximal supported number of threads 2097150").toString());
            }
            throw new IllegalArgumentException(("Max pool size " + i2 + " should be greater than or equals to core pool size " + i).toString());
        }
        throw new IllegalArgumentException(("Core pool size " + i + " should be at least 1").toString());
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        shutdown(StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS);
    }

    private final int createNewWorker() {
        ResizableAtomicArray<Worker> resizableAtomicArray = this.workers;
        synchronized (resizableAtomicArray) {
            if (this._isTerminated != 0) {
                return -1;
            }
            long j = this.controlState;
            int i = (int) (j & 2097151);
            int i2 = i - ((int) ((j & 4398044413952L) >> 21));
            if (i2 < 0) {
                i2 = 0;
            }
            if (i2 >= this.corePoolSize) {
                return 0;
            }
            if (i >= this.maxPoolSize) {
                return 0;
            }
            int i3 = ((int) (this.controlState & 2097151)) + 1;
            if (i3 > 0 && resizableAtomicArray.get(i3) == null) {
                Worker worker = new Worker(i3);
                resizableAtomicArray.setSynchronized(i3, worker);
                if (i3 == ((int) (2097151 & controlState$FU.incrementAndGet(this)))) {
                    worker.start();
                    return i2 + 1;
                }
                throw new IllegalArgumentException("Failed requirement.".toString());
            }
            throw new IllegalArgumentException("Failed requirement.".toString());
        }
    }

    private final Worker currentWorker() {
        Thread currentThread = Thread.currentThread();
        Worker worker = currentThread instanceof Worker ? (Worker) currentThread : null;
        if (worker == null || !Intrinsics.areEqual(CoroutineScheduler.this, this)) {
            return null;
        }
        return worker;
    }

    public final void dispatch(@NotNull Runnable runnable, @NotNull TaskContextImpl taskContextImpl, boolean z) {
        Task taskImpl;
        Task add;
        boolean addLast;
        if (0 == 0) {
            long nanoTime = TasksKt.schedulerTimeSource.nanoTime();
            if (runnable instanceof Task) {
                taskImpl = (Task) runnable;
                taskImpl.submissionTime = nanoTime;
                taskImpl.taskContext = taskContextImpl;
            } else {
                taskImpl = new TaskImpl(runnable, nanoTime, taskContextImpl);
            }
            Worker currentWorker = currentWorker();
            if (currentWorker == null) {
                add = taskImpl;
            } else {
                WorkerState workerState = currentWorker.state;
                if (workerState == WorkerState.TERMINATED) {
                    add = taskImpl;
                } else if (taskImpl.taskContext.taskMode == 0 && workerState == WorkerState.BLOCKING) {
                    add = taskImpl;
                } else {
                    currentWorker.mayHaveLocalTasks = true;
                    add = currentWorker.localQueue.add(taskImpl, z);
                }
            }
            if (add != null) {
                if (add.taskContext.taskMode == 1) {
                    addLast = this.globalBlockingQueue.addLast(add);
                } else {
                    addLast = this.globalCpuQueue.addLast(add);
                }
                if (!addLast) {
                    throw new RejectedExecutionException(Intrinsics.stringPlus(this.schedulerName, " was terminated"));
                }
            }
            boolean z2 = z && currentWorker != null;
            if (taskImpl.taskContext.taskMode == 0) {
                if (z2) {
                    return;
                }
                signalCpuWork();
                return;
            } else {
                long addAndGet = controlState$FU.addAndGet(this, 2097152L);
                if (!z2 && !tryUnpark() && !tryCreateWorker(addAndGet)) {
                    tryUnpark();
                    return;
                }
                return;
            }
        }
        throw new NullPointerException("trackTask");
    }

    @Override // java.util.concurrent.Executor
    public void execute(@NotNull Runnable runnable) {
        dispatch(runnable, TasksKt.NonBlockingContext, false);
    }

    private final int parkedWorkersStackNextIndex(Worker worker) {
        Object obj = worker.nextParkedWorker;
        while (obj != NOT_IN_STACK) {
            if (obj == null) {
                return 0;
            }
            Worker worker2 = (Worker) obj;
            int i = worker2.indexInArray;
            if (i != 0) {
                return i;
            }
            obj = worker2.nextParkedWorker;
        }
        return -1;
    }

    public final boolean parkedWorkersStackPush(@NotNull Worker worker) {
        long j;
        long j2;
        int i;
        if (worker.nextParkedWorker != NOT_IN_STACK) {
            return false;
        }
        do {
            j = this.parkedWorkersStack;
            int i2 = (int) (2097151 & j);
            j2 = (2097152 + j) & (-2097152);
            i = worker.indexInArray;
            if (DebugKt.ASSERTIONS_ENABLED) {
                if (!(i != 0)) {
                    throw new AssertionError();
                }
            }
            worker.nextParkedWorker = this.workers.get(i2);
        } while (!parkedWorkersStack$FU.compareAndSet(this, j, i | j2));
        return true;
    }

    public final void parkedWorkersStackTopUpdate(@NotNull Worker worker, int i, int i2) {
        while (true) {
            long j = this.parkedWorkersStack;
            int i3 = (int) (2097151 & j);
            long j2 = (2097152 + j) & (-2097152);
            if (i3 == i) {
                if (i2 == 0) {
                    i3 = parkedWorkersStackNextIndex(worker);
                } else {
                    i3 = i2;
                }
            }
            if (i3 >= 0 && parkedWorkersStack$FU.compareAndSet(this, j, j2 | i3)) {
                return;
            }
        }
    }

    public final void runSafely(@NotNull Task task) {
        try {
            task.run();
            if (0 == 0) {
                return;
            }
        } catch (Throwable th) {
            try {
                Thread currentThread = Thread.currentThread();
                currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
                if (0 == 0) {
                    return;
                }
            } catch (Throwable th2) {
                if (0 != 0) {
                    throw new NullPointerException("unTrackTask");
                }
                throw th2;
            }
        }
        throw new NullPointerException("unTrackTask");
    }

    public final void shutdown(long j) {
        int i;
        boolean z;
        if (_isTerminated$FU.compareAndSet(this, 0, 1)) {
            Worker currentWorker = currentWorker();
            ResizableAtomicArray<Worker> resizableAtomicArray = this.workers;
            synchronized (resizableAtomicArray) {
                i = (int) (this.controlState & 2097151);
            }
            if (1 <= i) {
                int i2 = 1;
                while (true) {
                    int i3 = i2 + 1;
                    Worker worker = resizableAtomicArray.get(i2);
                    Intrinsics.checkNotNull(worker);
                    Worker worker2 = worker;
                    if (worker2 != currentWorker) {
                        while (worker2.isAlive()) {
                            LockSupport.unpark(worker2);
                            worker2.join(j);
                        }
                        WorkerState workerState = worker2.state;
                        if (DebugKt.ASSERTIONS_ENABLED) {
                            if (!(workerState == WorkerState.TERMINATED)) {
                                throw new AssertionError();
                            }
                        }
                        WorkQueue workQueue = worker2.localQueue;
                        GlobalQueue globalQueue = this.globalBlockingQueue;
                        Task task = (Task) WorkQueue.lastScheduledTask$FU.getAndSet(workQueue, null);
                        if (task != null) {
                            globalQueue.addLast(task);
                        }
                        do {
                            Task pollBuffer = WorkQueue.pollBuffer(workQueue);
                            if (pollBuffer == null) {
                                z = false;
                            } else {
                                globalQueue.addLast(pollBuffer);
                                z = true;
                            }
                        } while (z);
                    }
                    if (i2 == i) {
                        break;
                    } else {
                        i2 = i3;
                    }
                }
            }
            GlobalQueue globalQueue2 = this.globalBlockingQueue;
            globalQueue2.close();
            GlobalQueue globalQueue3 = this.globalCpuQueue;
            globalQueue3.close();
            while (true) {
                Task findTask = currentWorker == null ? null : currentWorker.findTask(true);
                if (findTask == null && (findTask = globalQueue3.removeFirstOrNull()) == null && (findTask = globalQueue2.removeFirstOrNull()) == null) {
                    break;
                } else {
                    runSafely(findTask);
                }
            }
            if (currentWorker != null) {
                currentWorker.tryReleaseCpu(WorkerState.TERMINATED);
            }
            if (DebugKt.ASSERTIONS_ENABLED) {
                if (!(((int) ((this.controlState & 9223367638808264704L) >> 42)) == this.corePoolSize)) {
                    throw new AssertionError();
                }
            }
            this.parkedWorkersStack = 0L;
            this.controlState = 0L;
        }
    }

    public final void signalCpuWork() {
        if (tryUnpark() || tryCreateWorker(this.controlState)) {
            return;
        }
        tryUnpark();
    }

    @NotNull
    public String toString() {
        ArrayList arrayList = new ArrayList();
        ResizableAtomicArray<Worker> resizableAtomicArray = this.workers;
        int length = resizableAtomicArray.array.length();
        int i = 1;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        int i5 = 0;
        int i6 = 0;
        while (i < length) {
            int i7 = i + 1;
            Worker worker = resizableAtomicArray.get(i);
            if (worker != null) {
                int size$kotlinx_coroutines_core = worker.localQueue.getSize$kotlinx_coroutines_core();
                int i8 = WhenMappings.$EnumSwitchMapping$0[worker.state.ordinal()];
                if (i8 == 1) {
                    i4++;
                } else if (i8 == 2) {
                    i3++;
                    StringBuilder sb = new StringBuilder();
                    sb.append(size$kotlinx_coroutines_core);
                    sb.append('b');
                    arrayList.add(sb.toString());
                } else if (i8 == 3) {
                    i2++;
                    StringBuilder sb2 = new StringBuilder();
                    sb2.append(size$kotlinx_coroutines_core);
                    sb2.append('c');
                    arrayList.add(sb2.toString());
                } else if (i8 == 4) {
                    i5++;
                    if (size$kotlinx_coroutines_core > 0) {
                        StringBuilder sb3 = new StringBuilder();
                        sb3.append(size$kotlinx_coroutines_core);
                        sb3.append('d');
                        arrayList.add(sb3.toString());
                    }
                } else if (i8 == 5) {
                    i6++;
                }
            }
            i = i7;
        }
        long j = this.controlState;
        StringBuilder sb4 = new StringBuilder();
        sb4.append(this.schedulerName);
        sb4.append('@');
        sb4.append(Integer.toHexString(System.identityHashCode(this)));
        sb4.append("[Pool Size {core = ");
        int i9 = this.corePoolSize;
        sb4.append(i9);
        sb4.append(", max = ");
        sb4.append(this.maxPoolSize);
        sb4.append("}, Worker States {CPU = ");
        sb4.append(i2);
        sb4.append(", blocking = ");
        sb4.append(i3);
        sb4.append(", parked = ");
        sb4.append(i4);
        sb4.append(", dormant = ");
        sb4.append(i5);
        sb4.append(", terminated = ");
        sb4.append(i6);
        sb4.append("}, running workers queues = ");
        sb4.append(arrayList);
        sb4.append(", global CPU queue size = ");
        sb4.append(this.globalCpuQueue.getSize());
        sb4.append(", global blocking queue size = ");
        sb4.append(this.globalBlockingQueue.getSize());
        sb4.append(", Control State {created workers= ");
        sb4.append((int) (2097151 & j));
        sb4.append(", blocking tasks = ");
        sb4.append((int) ((4398044413952L & j) >> 21));
        sb4.append(", CPUs acquired = ");
        sb4.append(i9 - ((int) ((j & 9223367638808264704L) >> 42)));
        sb4.append("}]");
        return sb4.toString();
    }

    private final boolean tryCreateWorker(long j) {
        int i = ((int) (2097151 & j)) - ((int) ((j & 4398044413952L) >> 21));
        if (i < 0) {
            i = 0;
        }
        int i2 = this.corePoolSize;
        if (i < i2) {
            int createNewWorker = createNewWorker();
            if (createNewWorker == 1 && i2 > 1) {
                createNewWorker();
            }
            if (createNewWorker > 0) {
                return true;
            }
        }
        return false;
    }

    private final boolean tryUnpark() {
        Worker worker;
        do {
            while (true) {
                long j = this.parkedWorkersStack;
                worker = this.workers.get((int) (2097151 & j));
                if (worker != null) {
                    long j2 = (2097152 + j) & (-2097152);
                    int parkedWorkersStackNextIndex = parkedWorkersStackNextIndex(worker);
                    if (parkedWorkersStackNextIndex >= 0 && parkedWorkersStack$FU.compareAndSet(this, j, parkedWorkersStackNextIndex | j2)) {
                        worker.nextParkedWorker = NOT_IN_STACK;
                        break;
                    }
                } else {
                    worker = null;
                    break;
                }
            }
            if (worker == null) {
                return false;
            }
        } while (!Worker.workerCtl$FU.compareAndSet(worker, -1, 0));
        LockSupport.unpark(worker);
        return true;
    }
}
