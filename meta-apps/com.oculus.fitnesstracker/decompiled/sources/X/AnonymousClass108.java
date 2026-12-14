package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.108, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass108 {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A03 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass108.class, Object.class, "lastScheduledTask");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A02 = AtomicIntegerFieldUpdater.newUpdater(AnonymousClass108.class, "producerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A04 = AtomicIntegerFieldUpdater.newUpdater(AnonymousClass108.class, "consumerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(AnonymousClass108.class, "blockingTasksInBuffer");
    public final AtomicReferenceArray A00 = new AtomicReferenceArray(128);
    public volatile /* synthetic */ Object lastScheduledTask = null;
    public volatile /* synthetic */ int producerIndex = 0;
    public volatile /* synthetic */ int consumerIndex = 0;
    public volatile /* synthetic */ int blockingTasksInBuffer = 0;

    public static final AbstractRunnableC13640ze A00(AnonymousClass108 anonymousClass108) {
        AbstractRunnableC13640ze abstractRunnableC13640ze;
        while (true) {
            int i = anonymousClass108.consumerIndex;
            if (i - anonymousClass108.producerIndex == 0) {
                return null;
            }
            int i2 = i & 127;
            if (A04.compareAndSet(anonymousClass108, i, i + 1) && (abstractRunnableC13640ze = (AbstractRunnableC13640ze) anonymousClass108.A00.getAndSet(i2, null)) != null) {
                if (abstractRunnableC13640ze.A01.A00 == 1) {
                    A01.decrementAndGet(anonymousClass108);
                }
                return abstractRunnableC13640ze;
            }
        }
    }

    public final AbstractRunnableC13640ze A01(AbstractRunnableC13640ze abstractRunnableC13640ze) {
        AtomicReferenceArray atomicReferenceArray;
        AbstractRunnableC13640ze abstractRunnableC13640ze2 = (AbstractRunnableC13640ze) A03.getAndSet(this, abstractRunnableC13640ze);
        if (abstractRunnableC13640ze2 != null) {
            if (abstractRunnableC13640ze2.A01.A00 == 1) {
                A01.incrementAndGet(this);
            }
            if (this.producerIndex - this.consumerIndex == 127) {
                return abstractRunnableC13640ze2;
            }
            int i = this.producerIndex & 127;
            while (true) {
                atomicReferenceArray = this.A00;
                if (atomicReferenceArray.get(i) == null) {
                    break;
                }
                Thread.yield();
            }
            atomicReferenceArray.lazySet(i, abstractRunnableC13640ze2);
            A02.incrementAndGet(this);
        }
        return null;
    }
}
