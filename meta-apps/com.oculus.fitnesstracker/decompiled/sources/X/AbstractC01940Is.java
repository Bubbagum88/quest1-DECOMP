package X;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Is, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01940Is extends PhantomReference {
    public AbstractC01940Is A00;
    public AbstractC01940Is A01;

    public abstract void destruct();

    public AbstractC01940Is(Object obj) {
        super(obj, C01970Iv.A02);
        AtomicReference atomicReference;
        AbstractC01940Is abstractC01940Is;
        C01960Iu c01960Iu = C01970Iv.A01;
        do {
            atomicReference = c01960Iu.A00;
            abstractC01940Is = (AbstractC01940Is) atomicReference.get();
            this.A00 = abstractC01940Is;
        } while (!atomicReference.compareAndSet(abstractC01940Is, this));
    }

    public AbstractC01940Is() {
        super(null, C01970Iv.A02);
    }
}
