package X;

import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1iP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33271iP {
    public final C1Hd<C2RN> A02;
    public final AtomicInteger A01 = new AtomicInteger(0);
    public final AtomicBoolean A00 = new AtomicBoolean(false);

    public C33271iP(C1Hd<C2RN> c1Hd) {
        this.A02 = c1Hd;
    }

    public final void A00() {
        synchronized (this) {
            AtomicInteger atomicInteger = this.A01;
            atomicInteger.decrementAndGet();
            if (atomicInteger.get() < 0) {
                throw new IllegalStateException("Unbalanced call to unblock() detected.");
            }
        }
    }
}
