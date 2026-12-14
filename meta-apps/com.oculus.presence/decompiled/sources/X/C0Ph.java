package X;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Ph, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Ph extends PhantomReference {
    public C0Ph A00;
    public C0Ph A01;

    public abstract void destruct();

    public C0Ph(Object obj) {
        super(obj, C0Pk.A02);
        AtomicReference atomicReference;
        C0Ph c0Ph;
        C0Pj c0Pj = C0Pk.A01;
        do {
            atomicReference = c0Pj.A00;
            c0Ph = (C0Ph) atomicReference.get();
            this.A00 = c0Ph;
        } while (!atomicReference.compareAndSet(c0Ph, this));
    }

    public C0Ph() {
        super(null, C0Pk.A02);
    }
}
