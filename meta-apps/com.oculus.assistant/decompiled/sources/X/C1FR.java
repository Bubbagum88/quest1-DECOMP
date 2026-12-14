package X;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1FR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1FR extends PhantomReference {
    public C1FR A00;
    public C1FR A01;

    public abstract void destruct();

    public C1FR() {
        super(null, C1FT.A02);
    }

    public C1FR(Object obj) {
        super(obj, C1FT.A02);
        AtomicReference atomicReference;
        C1FR c1fr;
        C1FQ c1fq = C1FT.A01;
        do {
            atomicReference = c1fq.A00;
            c1fr = (C1FR) atomicReference.get();
            this.A00 = c1fr;
        } while (!atomicReference.compareAndSet(c1fr, this));
    }
}
