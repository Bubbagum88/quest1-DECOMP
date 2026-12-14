package X;

import java.util.Set;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.00e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC001000e {
    public static final AbstractC000900d A00;
    public static final Logger A01 = AnonymousClass003.A0b(AbstractC001000e.class);
    public volatile int remaining;
    public volatile Set seenExceptions = null;

    static {
        AbstractC000900d abstractC000900d;
        Throwable th = null;
        try {
            final AtomicReferenceFieldUpdater newUpdater = AtomicReferenceFieldUpdater.newUpdater(AbstractC001000e.class, Set.class, "seenExceptions");
            final AtomicIntegerFieldUpdater newUpdater2 = AtomicIntegerFieldUpdater.newUpdater(AbstractC001000e.class, "remaining");
            abstractC000900d = new AbstractC000900d(newUpdater2, newUpdater) { // from class: X.0dO
                public final AtomicIntegerFieldUpdater A00;
                public final AtomicReferenceFieldUpdater A01;

                @Override // X.AbstractC000900d
                public final int A00(AbstractC001000e abstractC001000e) {
                    return this.A00.decrementAndGet(abstractC001000e);
                }

                @Override // X.AbstractC000900d
                public final void A01(AbstractC001000e abstractC001000e, Set set, Set set2) {
                    this.A01.compareAndSet(abstractC001000e, set, set2);
                }

                {
                    this.A01 = newUpdater;
                    this.A00 = newUpdater2;
                }
            };
        } catch (Throwable th2) {
            th = th2;
            abstractC000900d = new AbstractC000900d() { // from class: X.0dN
                @Override // X.AbstractC000900d
                public final int A00(AbstractC001000e abstractC001000e) {
                    int i;
                    synchronized (abstractC001000e) {
                        abstractC001000e.remaining--;
                        i = abstractC001000e.remaining;
                    }
                    return i;
                }

                @Override // X.AbstractC000900d
                public final void A01(AbstractC001000e abstractC001000e, Set set, Set set2) {
                    synchronized (abstractC001000e) {
                        if (abstractC001000e.seenExceptions == set) {
                            abstractC001000e.seenExceptions = set2;
                        }
                    }
                }
            };
        }
        A00 = abstractC000900d;
        if (th != null) {
            A01.log(Level.SEVERE, "SafeAtomicHelper is broken!", th);
        }
    }

    public AbstractC001000e(int i) {
        this.remaining = i;
    }
}
