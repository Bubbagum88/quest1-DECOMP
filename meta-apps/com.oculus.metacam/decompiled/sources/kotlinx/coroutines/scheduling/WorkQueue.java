package kotlinx.coroutines.scheduling;

import com.facebook.proxygen.HTTPTransportCallback;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlinx.coroutines.DebugKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class WorkQueue {
    public static final /* synthetic */ AtomicReferenceFieldUpdater lastScheduledTask$FU = AtomicReferenceFieldUpdater.newUpdater(WorkQueue.class, Object.class, "lastScheduledTask");
    public static final /* synthetic */ AtomicIntegerFieldUpdater producerIndex$FU = AtomicIntegerFieldUpdater.newUpdater(WorkQueue.class, "producerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater consumerIndex$FU = AtomicIntegerFieldUpdater.newUpdater(WorkQueue.class, "consumerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater blockingTasksInBuffer$FU = AtomicIntegerFieldUpdater.newUpdater(WorkQueue.class, "blockingTasksInBuffer");

    @NotNull
    public final AtomicReferenceArray<Task> buffer = new AtomicReferenceArray<>(HTTPTransportCallback.BODY_BYTES_RECEIVED);

    @NotNull
    public volatile /* synthetic */ Object lastScheduledTask = null;

    @NotNull
    public volatile /* synthetic */ int producerIndex = 0;

    @NotNull
    public volatile /* synthetic */ int consumerIndex = 0;

    @NotNull
    public volatile /* synthetic */ int blockingTasksInBuffer = 0;

    @Nullable
    public final Task add(@NotNull Task task, boolean z) {
        if (z) {
            return addLast(task);
        }
        Task task2 = (Task) lastScheduledTask$FU.getAndSet(this, task);
        if (task2 == null) {
            return null;
        }
        return addLast(task2);
    }

    private final Task addLast(Task task) {
        if (task.taskContext.taskMode == 1) {
            blockingTasksInBuffer$FU.incrementAndGet(this);
        }
        if (this.producerIndex - this.consumerIndex == 127) {
            return task;
        }
        int i = this.producerIndex & 127;
        while (true) {
            AtomicReferenceArray<Task> atomicReferenceArray = this.buffer;
            if (atomicReferenceArray.get(i) != null) {
                Thread.yield();
            } else {
                atomicReferenceArray.lazySet(i, task);
                producerIndex$FU.incrementAndGet(this);
                return null;
            }
        }
    }

    private final void decrementIfBlocking(Task task) {
        if (task != null) {
            if (task.taskContext.taskMode == 1) {
                int decrementAndGet = blockingTasksInBuffer$FU.decrementAndGet(this);
                if (DebugKt.ASSERTIONS_ENABLED) {
                    if (!(decrementAndGet >= 0)) {
                        throw new AssertionError();
                    }
                }
            }
        }
    }

    public final int getSize$kotlinx_coroutines_core() {
        if (this.lastScheduledTask != null) {
            return (this.producerIndex - this.consumerIndex) + 1;
        }
        return this.producerIndex - this.consumerIndex;
    }

    @Nullable
    public final Task poll() {
        Task task = (Task) lastScheduledTask$FU.getAndSet(this, null);
        return task == null ? pollBuffer(this) : task;
    }

    public static final Task pollBuffer(WorkQueue workQueue) {
        Task andSet;
        while (true) {
            int i = workQueue.consumerIndex;
            if (i - workQueue.producerIndex == 0) {
                return null;
            }
            int i2 = i & 127;
            if (consumerIndex$FU.compareAndSet(workQueue, i, i + 1) && (andSet = workQueue.buffer.getAndSet(i2, null)) != null) {
                workQueue.decrementIfBlocking(andSet);
                return andSet;
            }
        }
    }

    public final long tryStealBlockingFrom(@NotNull WorkQueue workQueue) {
        if (DebugKt.ASSERTIONS_ENABLED) {
            if (!(this.producerIndex - this.consumerIndex == 0)) {
                throw new AssertionError();
            }
        }
        int i = workQueue.producerIndex;
        AtomicReferenceArray<Task> atomicReferenceArray = workQueue.buffer;
        for (int i2 = workQueue.consumerIndex; i2 != i; i2++) {
            int i3 = i2 & 127;
            if (workQueue.blockingTasksInBuffer == 0) {
                break;
            }
            Task task = atomicReferenceArray.get(i3);
            if (task != null) {
                if ((task.taskContext.taskMode == 1) && atomicReferenceArray.compareAndSet(i3, task, null)) {
                    blockingTasksInBuffer$FU.decrementAndGet(workQueue);
                    add(task, false);
                    return -1L;
                }
            }
        }
        return tryStealLastScheduled(workQueue, true);
    }

    public final long tryStealFrom(@NotNull WorkQueue workQueue) {
        boolean z = DebugKt.ASSERTIONS_ENABLED;
        if (z) {
            if (!(this.producerIndex - this.consumerIndex == 0)) {
                throw new AssertionError();
            }
        }
        Task pollBuffer = pollBuffer(workQueue);
        if (pollBuffer != null) {
            Task add = add(pollBuffer, false);
            if (!z) {
                return -1L;
            }
            if (add == null) {
                return -1L;
            }
            throw new AssertionError();
        }
        return tryStealLastScheduled(workQueue, false);
    }

    private final long tryStealLastScheduled(WorkQueue workQueue, boolean z) {
        Task task;
        do {
            task = (Task) workQueue.lastScheduledTask;
            if (task == null) {
                return -2L;
            }
            if (z) {
                if (!(task.taskContext.taskMode == 1)) {
                    return -2L;
                }
            }
            long nanoTime = TasksKt.schedulerTimeSource.nanoTime() - task.submissionTime;
            long j = TasksKt.WORK_STEALING_TIME_RESOLUTION_NS;
            if (nanoTime < j) {
                return j - nanoTime;
            }
        } while (!lastScheduledTask$FU.compareAndSet(workQueue, task, null));
        add(task, false);
        return -1L;
    }
}
