package X;

import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0zL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0zL {
    public final C12710zZ A00;
    public final InterfaceC12670zV A01 = new C12720za();

    public static boolean A00(C12490z7 c12490z7, RunnableC12570zH runnableC12570zH) {
        if (runnableC12570zH != null) {
            return runnableC12570zH.A0K || c12490z7.A01(runnableC12570zH.getMarkerId(), runnableC12570zH.A01);
        }
        return false;
    }

    public final RunnableC12570zH A01(int i) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            return (RunnableC12570zH) this.A01.valueAt(i);
        } finally {
            reentrantLock.unlock();
        }
    }

    public final RunnableC12570zH A02(long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            return (RunnableC12570zH) this.A01.get(j);
        } finally {
            reentrantLock.unlock();
        }
    }

    public final RunnableC12570zH A03(long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            InterfaceC12670zV interfaceC12670zV = this.A01;
            RunnableC12570zH runnableC12570zH = (RunnableC12570zH) interfaceC12670zV.get(j);
            if (runnableC12570zH != null) {
                interfaceC12670zV.remove(j);
            }
            return runnableC12570zH;
        } finally {
            reentrantLock.unlock();
        }
    }

    public final void A04(RunnableC12570zH runnableC12570zH, long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            this.A01.put(j, runnableC12570zH);
        } finally {
            reentrantLock.unlock();
        }
    }

    public final boolean A05(C12490z7 c12490z7, long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            return A00(c12490z7, (RunnableC12570zH) this.A01.get(j));
        } finally {
            reentrantLock.unlock();
        }
    }

    public C0zL(C12710zZ c12710zZ) {
        this.A00 = c12710zZ;
    }
}
