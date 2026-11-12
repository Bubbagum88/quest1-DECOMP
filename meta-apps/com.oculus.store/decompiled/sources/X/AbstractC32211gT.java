package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1gT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32211gT {
    public static final ThreadLocal<AbstractC32061gE> A00 = new ThreadLocal<>();

    public static final AbstractC32061gE A00() {
        ThreadLocal<AbstractC32061gE> threadLocal = A00;
        AbstractC32061gE abstractC32061gE = threadLocal.get();
        if (abstractC32061gE != null) {
            return abstractC32061gE;
        }
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = AbstractC32121gK.A01;
        final Thread threadCurrentThread = Thread.currentThread();
        AbstractC32121gK abstractC32121gK = new AbstractC32121gK(threadCurrentThread) { // from class: X.1gk
            public final Thread A00;

            {
                this.A00 = threadCurrentThread;
            }

            @Override // X.AbstractC32201gS
            public final Thread A0C() {
                return this.A00;
            }
        };
        threadLocal.set(abstractC32121gK);
        return abstractC32121gK;
    }
}
