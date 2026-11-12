package kotlin;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ON, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ON extends PhantomReference<Object> {
    public C0ON A00;
    public C0ON A01;

    public abstract void destruct();

    public C0ON(Object obj) {
        AtomicReference<C0ON> atomicReference;
        C0ON c0on;
        super(obj, C0OQ.A02);
        C0OP c0op = C0OQ.A01;
        do {
            atomicReference = c0op.A00;
            c0on = atomicReference.get();
            this.A00 = c0on;
        } while (!atomicReference.compareAndSet(c0on, this));
    }

    public C0ON() {
        super(null, C0OQ.A02);
    }
}
