package X;

import X.AbstractC35941n5;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.1n5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35941n5<S extends AbstractC35941n5<S>> extends AbstractC35951n6<S> implements InterfaceC31491f9 {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(AbstractC35941n5.class, "cleanedAndPointers$volatile");
    public final long A00;
    public volatile /* synthetic */ int cleanedAndPointers$volatile;

    /* JADX WARN: Incorrect types in method signature: (JTS;I)V */
    public AbstractC35941n5(AbstractC35941n5 abstractC35941n5, int i, long j) {
        this._prev$volatile = abstractC35941n5;
        this.A00 = j;
        this.cleanedAndPointers$volatile = i << 16;
    }

    public int A04() {
        return AbstractC36151nQ.A01;
    }

    public final void A05() {
        if (A01.incrementAndGet(this) == A04()) {
            A02();
        }
    }

    public void A06(int i) {
        C35881mz c35881mz = (C35881mz) this;
        c35881mz.A00.set(i, AbstractC36151nQ.A03);
        c35881mz.A05();
    }

    public final boolean A07() {
        return A01.addAndGet(this, -65536) == A04() && A00() != null;
    }

    public final boolean A08() {
        int i;
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A01;
        do {
            i = atomicIntegerFieldUpdater.get(this);
            if (i == A04() && A00() != null) {
                return false;
            }
        } while (!atomicIntegerFieldUpdater.compareAndSet(this, i, FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT + i));
        return true;
    }
}
