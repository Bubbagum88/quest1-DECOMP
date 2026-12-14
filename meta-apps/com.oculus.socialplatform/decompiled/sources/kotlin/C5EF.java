package kotlin;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.5EF, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C5EF extends PhantomReference<Object> {
    public C5EF A00;
    public C5EF A01;

    public abstract void destruct();

    public C5EF(Object obj) {
        super(obj, C5ED.A02);
        AtomicReference<C5EF> atomicReference;
        C5EF c5ef;
        C5EH c5eh = C5ED.A01;
        do {
            atomicReference = c5eh.A00;
            c5ef = atomicReference.get();
            this.A00 = c5ef;
        } while (!atomicReference.compareAndSet(c5ef, this));
    }

    public C5EF() {
        super(null, C5ED.A02);
    }
}
