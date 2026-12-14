package kotlin;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.Pf, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC0118Pf extends PhantomReference<Object> {
    public AbstractC0118Pf A00;
    public AbstractC0118Pf A01;

    public abstract void destruct();

    public AbstractC0118Pf(Object obj) {
        super(obj, Pi.A02);
        AtomicReference<AbstractC0118Pf> atomicReference;
        AbstractC0118Pf abstractC0118Pf;
        C0120Ph c0120Ph = Pi.A01;
        do {
            atomicReference = c0120Ph.A00;
            abstractC0118Pf = atomicReference.get();
            this.A00 = abstractC0118Pf;
        } while (!atomicReference.compareAndSet(abstractC0118Pf, this));
    }

    public AbstractC0118Pf() {
        super(null, Pi.A02);
    }
}
