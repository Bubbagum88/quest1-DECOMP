package kotlin;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.5EE, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C5EE extends PhantomReference<Object> {
    public C5EE A00;
    public C5EE A01;

    public abstract void destruct();

    public C5EE(Object obj) {
        super(obj, C5EA.A02);
        AtomicReference<C5EE> atomicReference;
        C5EE c5ee;
        C5EG c5eg = C5EA.A01;
        do {
            atomicReference = c5eg.A00;
            c5ee = atomicReference.get();
            this.A00 = c5ee;
        } while (!atomicReference.compareAndSet(c5ee, this));
    }

    public C5EE() {
        super(null, C5EA.A02);
    }
}
