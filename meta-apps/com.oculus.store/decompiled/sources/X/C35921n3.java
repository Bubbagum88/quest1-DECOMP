package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1n3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35921n3 {
    public final AtomicReferenceArray<AbstractRunnableC36321nh> A00 = new AtomicReferenceArray<>(128);
    public volatile /* synthetic */ int blockingTasksInBuffer$volatile;
    public volatile /* synthetic */ int consumerIndex$volatile;
    public volatile /* synthetic */ Object lastScheduledTask$volatile;
    public volatile /* synthetic */ int producerIndex$volatile;
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C35921n3.class, Object.class, "lastScheduledTask$volatile");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A03 = AtomicIntegerFieldUpdater.newUpdater(C35921n3.class, "producerIndex$volatile");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A02 = AtomicIntegerFieldUpdater.newUpdater(C35921n3.class, "consumerIndex$volatile");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C35921n3.class, "blockingTasksInBuffer$volatile");

    public static final AbstractRunnableC36321nh A00(C35921n3 c35921n3) {
        AbstractRunnableC36321nh andSet;
        while (true) {
            AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A02;
            int i = atomicIntegerFieldUpdater.get(c35921n3);
            if (i - A03.get(c35921n3) == 0) {
                return null;
            }
            int i2 = i & StringTreeSet.OFFSET_BASE_ENCODING;
            if (atomicIntegerFieldUpdater.compareAndSet(c35921n3, i, i + 1) && (andSet = c35921n3.A00.getAndSet(i2, null)) != null) {
                if (andSet.A01) {
                    A01.decrementAndGet(c35921n3);
                }
                return andSet;
            }
        }
    }
}
