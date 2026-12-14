package X;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Nf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02340Nf extends PhantomReference {
    public AbstractC02340Nf A00;
    public AbstractC02340Nf A01;

    public abstract void destruct();

    public AbstractC02340Nf(Object obj) {
        super(obj, C0Ni.A02);
        AtomicReference atomicReference;
        AbstractC02340Nf abstractC02340Nf;
        C0Nh c0Nh = C0Ni.A01;
        do {
            atomicReference = c0Nh.A00;
            abstractC02340Nf = (AbstractC02340Nf) atomicReference.get();
            this.A00 = abstractC02340Nf;
        } while (!atomicReference.compareAndSet(abstractC02340Nf, this));
    }

    public AbstractC02340Nf() {
        super(null, C0Ni.A02);
    }
}
