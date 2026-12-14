package X;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0sq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01480sq extends PhantomReference {
    public AbstractC01480sq next;
    public AbstractC01480sq previous;

    public abstract void destruct();

    public AbstractC01480sq(Object obj) {
        super(obj, C01510st.A02);
        AtomicReference atomicReference;
        AbstractC01480sq abstractC01480sq;
        C01500ss c01500ss = C01510st.A01;
        do {
            atomicReference = c01500ss.A00;
            abstractC01480sq = (AbstractC01480sq) atomicReference.get();
            this.next = abstractC01480sq;
        } while (!atomicReference.compareAndSet(abstractC01480sq, this));
    }

    public AbstractC01480sq() {
        super(null, C01510st.A02);
    }
}
