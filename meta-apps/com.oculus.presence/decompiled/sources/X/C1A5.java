package X;

import com.facebook.soloader.Api18TraceUtils;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1A5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A5 {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A03 = AtomicReferenceFieldUpdater.newUpdater(C1A5.class, Object.class, "lastScheduledTask");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A02 = AtomicIntegerFieldUpdater.newUpdater(C1A5.class, "producerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A04 = AtomicIntegerFieldUpdater.newUpdater(C1A5.class, "consumerIndex");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C1A5.class, "blockingTasksInBuffer");
    public final AtomicReferenceArray A00 = new AtomicReferenceArray(128);
    public volatile /* synthetic */ Object lastScheduledTask = null;
    public volatile /* synthetic */ int producerIndex = 0;
    public volatile /* synthetic */ int consumerIndex = 0;
    public volatile /* synthetic */ int blockingTasksInBuffer = 0;

    public static final C1A1 A00(C1A5 c1a5) {
        C1A1 c1a1;
        while (true) {
            int i = c1a5.consumerIndex;
            if (i - c1a5.producerIndex == 0) {
                return null;
            }
            int i2 = i & Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
            if (A04.compareAndSet(c1a5, i, i + 1) && (c1a1 = (C1A1) c1a5.A00.getAndSet(i2, null)) != null) {
                if (c1a1.A01.A00 == 1) {
                    A01.decrementAndGet(c1a5);
                }
                return c1a1;
            }
        }
    }

    public final C1A1 A01(C1A1 c1a1) {
        AtomicReferenceArray atomicReferenceArray;
        C1A1 c1a12 = (C1A1) A03.getAndSet(this, c1a1);
        if (c1a12 != null) {
            if (c1a12.A01.A00 == 1) {
                A01.incrementAndGet(this);
            }
            if (this.producerIndex - this.consumerIndex == 127) {
                return c1a12;
            }
            int i = this.producerIndex & Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
            while (true) {
                atomicReferenceArray = this.A00;
                if (atomicReferenceArray.get(i) == null) {
                    break;
                }
                Thread.yield();
            }
            atomicReferenceArray.lazySet(i, c1a12);
            A02.incrementAndGet(this);
        }
        return null;
    }
}
