package kotlin;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public abstract class MB extends PhantomReference<Object> {
    public MB A00;
    public MB A01;

    public abstract void destruct();

    public MB(Object obj) {
        super(obj, ME.A02);
        AtomicReference<MB> atomicReference;
        MB mb;
        MD md = ME.A01;
        do {
            atomicReference = md.A00;
            mb = atomicReference.get();
            this.A00 = mb;
        } while (!atomicReference.compareAndSet(mb, this));
    }

    public MB() {
        super(null, ME.A02);
    }
}
