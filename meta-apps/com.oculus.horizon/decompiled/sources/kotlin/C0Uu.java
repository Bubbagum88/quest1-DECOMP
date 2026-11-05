package kotlin;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Uu, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Uu extends PhantomReference<Object> {
    public C0Uu A00;
    public C0Uu A01;

    public abstract void destruct();

    public C0Uu(Object obj) {
        AtomicReference<C0Uu> atomicReference;
        C0Uu c0Uu;
        super(obj, C0Ux.A02);
        C0Uw c0Uw = C0Ux.A01;
        do {
            atomicReference = c0Uw.A00;
            c0Uu = atomicReference.get();
            this.A00 = c0Uu;
        } while (!atomicReference.compareAndSet(c0Uu, this));
    }

    public C0Uu() {
        super(null, C0Ux.A02);
    }
}
