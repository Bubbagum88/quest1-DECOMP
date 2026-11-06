package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.1fm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC31811fm {
    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> T A00(InterfaceC31911fw interfaceC31911fw, C2O2<? super InterfaceC11790fN, ? super InterfaceC17170qF<? super T>, ? extends Object> c2o2) {
        AbstractC32061gE abstractC32061gEA00;
        C17550r0 c17550r0;
        long jA07;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater;
        if (interfaceC31911fw.A5E(InterfaceC32511gx.A00) == null) {
            abstractC32061gEA00 = AbstractC32211gT.A00();
            c17550r0 = C17550r0.A00;
            interfaceC31911fw = interfaceC31911fw.AIe(abstractC32061gEA00);
        } else {
            abstractC32061gEA00 = AbstractC32211gT.A00.get();
            c17550r0 = C17550r0.A00;
        }
        InterfaceC31911fw interfaceC31911fwA01 = AbstractC30941e5.A01(interfaceC31911fw, c17550r0);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2 = AbstractC31711fc.A00;
        C31821fn c31821fn = new C31821fn(Thread.currentThread(), interfaceC31911fwA01, abstractC32061gEA00);
        AbstractC30761dm.A00(c31821fn, c31821fn, c2o2);
        AbstractC32061gE abstractC32061gE = c31821fn.A00;
        if (abstractC32061gE != null) {
            abstractC32061gE.A00++;
            abstractC32061gE.A02 = true;
        }
        while (true) {
            if (abstractC32061gE != null) {
                try {
                    jA07 = abstractC32061gE.A07();
                } finally {
                    if (abstractC32061gE != null) {
                        abstractC32061gE.A0A(false);
                    }
                }
            } else {
                jA07 = Long.MAX_VALUE;
            }
            atomicReferenceFieldUpdater = AbstractC31711fc.A01;
            if (!(atomicReferenceFieldUpdater.get(c31821fn) instanceof InterfaceC32451gr)) {
                break;
            }
            LockSupport.parkNanos(c31821fn, jA07);
            if (Thread.interrupted()) {
                c31821fn.A0O(new InterruptedException());
            }
        }
        T t = (T) AbstractC31801fl.A00(atomicReferenceFieldUpdater.get(c31821fn));
        C30951e6 c30951e6 = t instanceof C30951e6 ? (C30951e6) t : null;
        if (c30951e6 == null) {
            return t;
        }
        throw c30951e6.A00;
    }
}
