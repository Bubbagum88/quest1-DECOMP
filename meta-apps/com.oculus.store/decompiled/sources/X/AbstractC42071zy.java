package X;

import java.lang.ref.PhantomReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1zy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC42071zy extends PhantomReference<Object> {
    public AbstractC42071zy next;
    public AbstractC42071zy previous;

    public AbstractC42071zy(Object obj) {
        AtomicReference<AbstractC42071zy> atomicReference;
        AbstractC42071zy abstractC42071zy;
        super(obj, AnonymousClass200.A02);
        C20G c20g = AnonymousClass200.A01;
        do {
            atomicReference = c20g.A00;
            abstractC42071zy = atomicReference.get();
            this.next = abstractC42071zy;
        } while (!C04G.A00(abstractC42071zy, this, atomicReference));
    }

    public abstract void destruct();

    public AbstractC42071zy() {
        super(null, AnonymousClass200.A02);
    }
}
