package X;

import java.util.concurrent.locks.LockSupport;

/* renamed from: X.1fn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31821fn<T> extends AbstractC30901e1<T> {
    public final AbstractC32061gE A00;
    public final Thread A01;

    public C31821fn(Thread thread, InterfaceC31911fw interfaceC31911fw, AbstractC32061gE abstractC32061gE) {
        super(interfaceC31911fw);
        this.A01 = thread;
        this.A00 = abstractC32061gE;
    }

    @Override // X.AbstractC31711fc
    public final void A0H(Object obj) {
        Thread threadCurrentThread = Thread.currentThread();
        Thread thread = this.A01;
        if (threadCurrentThread.equals(thread)) {
            return;
        }
        LockSupport.unpark(thread);
    }

    @Override // X.AbstractC31711fc
    public final boolean A0N() {
        return true;
    }
}
