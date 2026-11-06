package X;

import java.util.Set;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.logging.Level;

/* renamed from: X.1mn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35761mn<OutputT> extends AbstractC35681mf<OutputT> {
    public static final AbstractC36251na A00;
    public static final C36161nR A01 = new C36161nR(AbstractC35761mn.class);
    public volatile int remaining;
    public volatile Set<Throwable> seenExceptions;

    static {
        AbstractC36251na c36221nX;
        Throwable th = null;
        try {
            final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater = AtomicReferenceFieldUpdater.newUpdater(AbstractC35761mn.class, Set.class, "seenExceptions");
            final AtomicIntegerFieldUpdater atomicIntegerFieldUpdaterNewUpdater = AtomicIntegerFieldUpdater.newUpdater(AbstractC35761mn.class, "remaining");
            c36221nX = new AbstractC36251na(atomicIntegerFieldUpdaterNewUpdater, atomicReferenceFieldUpdaterNewUpdater) { // from class: X.1nE
                public final AtomicIntegerFieldUpdater<? super AbstractC35761mn<?>> A00;
                public final AtomicReferenceFieldUpdater<? super AbstractC35761mn<?>, ? super Set<Throwable>> A01;

                /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/atomic/AtomicReferenceFieldUpdater<-LX/1mn<*>;-Ljava/util/Set<Ljava/lang/Throwable;>;>;Ljava/util/concurrent/atomic/AtomicIntegerFieldUpdater<-LX/1mn<*>;>;)V */
                {
                    this.A01 = atomicReferenceFieldUpdaterNewUpdater;
                    this.A00 = atomicIntegerFieldUpdaterNewUpdater;
                }

                @Override // X.AbstractC36251na
                public final int A00(AbstractC35761mn<?> state) {
                    return this.A00.decrementAndGet(state);
                }
            };
        } catch (Throwable th2) {
            th = th2;
            c36221nX = new C36221nX();
        }
        A00 = c36221nX;
        if (th != null) {
            A01.A00().log(Level.SEVERE, "SafeAtomicHelper is broken!", th);
        }
    }
}
