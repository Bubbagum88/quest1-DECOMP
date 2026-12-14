package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0lm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08180lm {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A03 = AtomicReferenceFieldUpdater.newUpdater(C08180lm.class, Object.class, "lastScheduledTask");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A02 = AtomicIntegerFieldUpdater.newUpdater(C08180lm.class, "producerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A04 = AtomicIntegerFieldUpdater.newUpdater(C08180lm.class, "consumerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C08180lm.class, "blockingTasksInBuffer");
    public final AtomicReferenceArray A00 = new AtomicReferenceArray(128);
    public volatile /* synthetic */ Object lastScheduledTask = null;
    public volatile /* synthetic */ int producerIndex = 0;
    public volatile /* synthetic */ int consumerIndex = 0;
    public volatile /* synthetic */ int blockingTasksInBuffer = 0;

    public static final long A00(C08180lm c08180lm, C08180lm c08180lm2, boolean z) {
        AbstractRunnableC08150lj abstractRunnableC08150lj;
        do {
            abstractRunnableC08150lj = (AbstractRunnableC08150lj) c08180lm2.lastScheduledTask;
            if (abstractRunnableC08150lj == null) {
                return -2L;
            }
            if (z && abstractRunnableC08150lj.A01.A00 != 1) {
                return -2L;
            }
            long nanoTime = System.nanoTime() - abstractRunnableC08150lj.A00;
            long j = C08060la.A04;
            if (nanoTime < j) {
                return j - nanoTime;
            }
        } while (!A03.compareAndSet(c08180lm2, abstractRunnableC08150lj, null));
        c08180lm.A02(abstractRunnableC08150lj, false);
        return -1L;
    }

    public static final AbstractRunnableC08150lj A01(C08180lm c08180lm) {
        AbstractRunnableC08150lj abstractRunnableC08150lj;
        while (true) {
            int i = c08180lm.consumerIndex;
            if (i - c08180lm.producerIndex == 0) {
                return null;
            }
            int i2 = i & 127;
            if (A04.compareAndSet(c08180lm, i, i + 1) && (abstractRunnableC08150lj = (AbstractRunnableC08150lj) c08180lm.A00.getAndSet(i2, null)) != null) {
                if (abstractRunnableC08150lj.A01.A00 == 1) {
                    A01.decrementAndGet(c08180lm);
                }
                return abstractRunnableC08150lj;
            }
        }
    }

    public final AbstractRunnableC08150lj A02(AbstractRunnableC08150lj abstractRunnableC08150lj, boolean z) {
        AtomicReferenceArray atomicReferenceArray;
        if (z || (abstractRunnableC08150lj = (AbstractRunnableC08150lj) A03.getAndSet(this, abstractRunnableC08150lj)) != null) {
            if (abstractRunnableC08150lj.A01.A00 == 1) {
                A01.incrementAndGet(this);
            }
            if (this.producerIndex - this.consumerIndex == 127) {
                return abstractRunnableC08150lj;
            }
            int i = this.producerIndex & 127;
            while (true) {
                atomicReferenceArray = this.A00;
                if (atomicReferenceArray.get(i) == null) {
                    break;
                }
                Thread.yield();
            }
            atomicReferenceArray.lazySet(i, abstractRunnableC08150lj);
            A02.incrementAndGet(this);
        }
        return null;
    }
}
