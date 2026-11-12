package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1gM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C32141gM<E> {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C32141gM.class, Object.class, "_cur$volatile");
    public volatile /* synthetic */ Object _cur$volatile;

    public final int A00() {
        long j = C32151gN.A05.get(A00.get(this));
        return 1073741823 & (((int) ((j & 1152921503533105152L) >> 30)) - ((int) (1073741823 & j)));
    }

    public final E A01() {
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
        while (true) {
            C32151gN c32151gN = (C32151gN) atomicReferenceFieldUpdater.get(this);
            E e = (E) c32151gN.A03();
            if (e != C32151gN.A04) {
                return e;
            }
            AbstractC31961g2.A00(this, c32151gN, C32151gN.A01(c32151gN, C32151gN.A00(c32151gN)), atomicReferenceFieldUpdater);
        }
    }

    public final boolean A02(E e) {
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
        while (true) {
            C32151gN c32151gN = (C32151gN) atomicReferenceFieldUpdater.get(this);
            int iA02 = c32151gN.A02(e);
            if (iA02 == 0) {
                return true;
            }
            if (iA02 != 1) {
                return false;
            }
            AbstractC31961g2.A00(this, c32151gN, C32151gN.A01(c32151gN, C32151gN.A00(c32151gN)), atomicReferenceFieldUpdater);
        }
    }
}
