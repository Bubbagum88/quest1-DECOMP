package kotlin;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\t\n\u0002\u0010\t\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0010\u0000\b\u0000\u0018\u00002\u00020*B\u0007¢\u0006\u0004\b\u0001\u0010\u0002J!\u0010\u0007\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u0005¢\u0006\u0004\b\u0007\u0010\bJ\u0019\u0010\t\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0003H\u0002¢\u0006\u0004\b\t\u0010\nJ\u0015\u0010\u000e\u001a\u00020\r2\u0006\u0010\f\u001a\u00020\u000b¢\u0006\u0004\b\u000e\u0010\u000fJ\u000f\u0010\u0010\u001a\u0004\u0018\u00010\u0003¢\u0006\u0004\b\u0010\u0010\u0011J\u0011\u0010\u0012\u001a\u0004\u0018\u00010\u0003H\u0002¢\u0006\u0004\b\u0012\u0010\u0011J\u0017\u0010\u0014\u001a\u00020\u00052\u0006\u0010\u0013\u001a\u00020\u000bH\u0002¢\u0006\u0004\b\u0014\u0010\u0015J\u0015\u0010\u0018\u001a\u00020\u00172\u0006\u0010\u0016\u001a\u00020\u0000¢\u0006\u0004\b\u0018\u0010\u0019J\u0015\u0010\u001a\u001a\u00020\u00172\u0006\u0010\u0016\u001a\u00020\u0000¢\u0006\u0004\b\u001a\u0010\u0019J\u001f\u0010\u001c\u001a\u00020\u00172\u0006\u0010\u0016\u001a\u00020\u00002\u0006\u0010\u001b\u001a\u00020\u0005H\u0002¢\u0006\u0004\b\u001c\u0010\u001dJ\u0015\u0010\u001e\u001a\u00020\r*\u0004\u0018\u00010\u0003H\u0002¢\u0006\u0004\b\u001e\u0010\u001fR\u001c\u0010!\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00030 8\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b!\u0010\"R\u0014\u0010&\u001a\u00020#8@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b$\u0010%R\u0014\u0010(\u001a\u00020#8@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b'\u0010%¨\u0006)"}, d2 = {"Lkotlinx/coroutines/scheduling/WorkQueue;", "<init>", "()V", "Lkotlinx/coroutines/scheduling/Task;", "task", "", "fair", "add", "(Lkotlinx/coroutines/scheduling/Task;Z)Lkotlinx/coroutines/scheduling/Task;", "addLast", "(Lkotlinx/coroutines/scheduling/Task;)Lkotlinx/coroutines/scheduling/Task;", "Lkotlinx/coroutines/scheduling/GlobalQueue;", "globalQueue", "", "offloadAllWorkTo", "(Lkotlinx/coroutines/scheduling/GlobalQueue;)V", "poll", "()Lkotlinx/coroutines/scheduling/Task;", "pollBuffer", "queue", "pollTo", "(Lkotlinx/coroutines/scheduling/GlobalQueue;)Z", "victim", "", "tryStealBlockingFrom", "(Lkotlinx/coroutines/scheduling/WorkQueue;)J", "tryStealFrom", "blockingOnly", "tryStealLastScheduled", "(Lkotlinx/coroutines/scheduling/WorkQueue;Z)J", "decrementIfBlocking", "(Lkotlinx/coroutines/scheduling/Task;)V", "Ljava/util/concurrent/atomic/AtomicReferenceArray;", "buffer", "Ljava/util/concurrent/atomic/AtomicReferenceArray;", "", "getBufferSize$kotlinx_coroutines_core", "()I", "bufferSize", "getSize$kotlinx_coroutines_core", "size", "kotlinx-coroutines-core", ""}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15392zX {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A03 = AtomicReferenceFieldUpdater.newUpdater(C15392zX.class, Object.class, "lastScheduledTask");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A02 = AtomicIntegerFieldUpdater.newUpdater(C15392zX.class, "producerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A04 = AtomicIntegerFieldUpdater.newUpdater(C15392zX.class, "consumerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C15392zX.class, "blockingTasksInBuffer");

    @NotNull
    public final AtomicReferenceArray<AbstractRunnableC15412zZ> A00 = new AtomicReferenceArray<>(128);

    @NotNull
    public volatile /* synthetic */ Object lastScheduledTask = null;

    @NotNull
    public volatile /* synthetic */ int producerIndex = 0;

    @NotNull
    public volatile /* synthetic */ int consumerIndex = 0;

    @NotNull
    public volatile /* synthetic */ int blockingTasksInBuffer = 0;

    public static final long A00(C15392zX c15392zX, C15392zX c15392zX2, boolean z) {
        AbstractRunnableC15412zZ abstractRunnableC15412zZ;
        do {
            abstractRunnableC15412zZ = (AbstractRunnableC15412zZ) c15392zX2.lastScheduledTask;
            if (abstractRunnableC15412zZ == null) {
                return -2L;
            }
            if (z && abstractRunnableC15412zZ.A01.A00 != 1) {
                return -2L;
            }
            long nanoTime = System.nanoTime() - abstractRunnableC15412zZ.A00;
            long j = C15152z9.A04;
            if (nanoTime < j) {
                return j - nanoTime;
            }
        } while (!A03.compareAndSet(c15392zX2, abstractRunnableC15412zZ, null));
        c15392zX.A02(abstractRunnableC15412zZ, false);
        return -1L;
    }

    public static final AbstractRunnableC15412zZ A01(C15392zX c15392zX) {
        AbstractRunnableC15412zZ andSet;
        while (true) {
            int i = c15392zX.consumerIndex;
            if (i - c15392zX.producerIndex == 0) {
                return null;
            }
            int i2 = i & 127;
            if (A04.compareAndSet(c15392zX, i, i + 1) && (andSet = c15392zX.A00.getAndSet(i2, null)) != null) {
                if (andSet.A01.A00 == 1) {
                    A01.decrementAndGet(c15392zX);
                }
                return andSet;
            }
        }
    }

    @Nullable
    public final AbstractRunnableC15412zZ A02(@NotNull AbstractRunnableC15412zZ abstractRunnableC15412zZ, boolean z) {
        AtomicReferenceArray<AbstractRunnableC15412zZ> atomicReferenceArray;
        if (z || (abstractRunnableC15412zZ = (AbstractRunnableC15412zZ) A03.getAndSet(this, abstractRunnableC15412zZ)) != null) {
            if (abstractRunnableC15412zZ.A01.A00 == 1) {
                A01.incrementAndGet(this);
            }
            if (this.producerIndex - this.consumerIndex == 127) {
                return abstractRunnableC15412zZ;
            }
            int i = this.producerIndex & 127;
            while (true) {
                atomicReferenceArray = this.A00;
                if (atomicReferenceArray.get(i) == null) {
                    break;
                }
                Thread.yield();
            }
            atomicReferenceArray.lazySet(i, abstractRunnableC15412zZ);
            A02.incrementAndGet(this);
        }
        return null;
    }
}
