package X;

import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1BW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BW {
    public final C15471Bj A00;
    public final InterfaceC05690dc A01 = new C15491Bl();

    public static boolean A00(C1BS c1bs, C1BP c1bp) {
        if (c1bp != null) {
            return c1bp.A0M || c1bs.A03(c1bp.getMarkerId(), c1bp.A01);
        }
        return false;
    }

    public final C1BP A01(int i) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            return (C1BP) this.A01.valueAt(i);
        } finally {
            reentrantLock.unlock();
        }
    }

    public final C1BP A02(long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            return (C1BP) this.A01.get(j);
        } finally {
            reentrantLock.unlock();
        }
    }

    public final C1BP A03(long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            InterfaceC05690dc interfaceC05690dc = this.A01;
            C1BP c1bp = (C1BP) interfaceC05690dc.get(j);
            if (c1bp != null) {
                interfaceC05690dc.remove(j);
            }
            return c1bp;
        } finally {
            reentrantLock.unlock();
        }
    }

    public final void A04(C1BP c1bp, long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            this.A01.put(j, c1bp);
        } finally {
            reentrantLock.unlock();
        }
    }

    public final boolean A05(C1BS c1bs, long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            return A00(c1bs, (C1BP) this.A01.get(j));
        } finally {
            reentrantLock.unlock();
        }
    }

    public C1BW(C15471Bj c15471Bj) {
        this.A00 = c15471Bj;
    }
}
