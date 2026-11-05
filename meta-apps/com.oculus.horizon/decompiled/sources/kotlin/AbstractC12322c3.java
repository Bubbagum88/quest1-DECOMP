package kotlin;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.2c3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12322c3 extends PhantomReference<Object> {
    public AbstractC12322c3 A00;
    public AbstractC12322c3 A01;

    public abstract void destruct();

    public AbstractC12322c3(Object obj) {
        AtomicReference<AbstractC12322c3> atomicReference;
        AbstractC12322c3 abstractC12322c3;
        super(obj, C12342c5.A02);
        C12362c7 c12362c7 = C12342c5.A01;
        do {
            atomicReference = c12362c7.A00;
            abstractC12322c3 = atomicReference.get();
            this.A00 = abstractC12322c3;
        } while (!atomicReference.compareAndSet(abstractC12322c3, this));
    }

    public AbstractC12322c3() {
        super(null, C12342c5.A02);
    }
}
