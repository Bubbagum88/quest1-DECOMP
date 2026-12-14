package X;

import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0zF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13390zF extends AbstractC13330z9 {
    public final ReentrantLock A01 = new ReentrantLock();
    public Object A00 = C13560zW.A00;

    @Override // X.AbstractC13340zA
    public final Object A01(Object obj) {
        ReentrantLock reentrantLock = this.A01;
        reentrantLock.lock();
        try {
            InterfaceC13610zb A03 = A03();
            if (A03 == null) {
                if (this.A00 == C13560zW.A00) {
                    do {
                        A03 = A04();
                        if (A03 != null) {
                            if (!(A03 instanceof C13410zH)) {
                            }
                        }
                    } while (A03.A8A(obj, null) == null);
                    reentrantLock.unlock();
                    A03.A1k(obj);
                    return A03.A3O();
                }
                this.A00 = obj;
                return C13560zW.A04;
            }
            return A03;
        } finally {
            reentrantLock.unlock();
        }
    }

    @Override // X.AbstractC13330z9
    public final void A08(boolean z) {
        ReentrantLock reentrantLock = this.A01;
        reentrantLock.lock();
        try {
            this.A00 = C13560zW.A00;
            reentrantLock.unlock();
            super.A08(z);
        } catch (Throwable th) {
            reentrantLock.unlock();
            throw th;
        }
    }

    @Override // X.AbstractC13330z9
    public final boolean A0B(AbstractC13500zQ abstractC13500zQ) {
        ReentrantLock reentrantLock = this.A01;
        reentrantLock.lock();
        try {
            return super.A0B(abstractC13500zQ);
        } finally {
            reentrantLock.unlock();
        }
    }
}
