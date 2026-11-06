package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.1gJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32111gJ extends AbstractC32091gH implements InterfaceC17390qh {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A06 = AtomicIntegerFieldUpdater.newUpdater(C32111gJ.class, "runningWorkers$volatile");
    public final Object A00;
    public final AbstractC32091gH A01;
    public final int A02;
    public final String A03;
    public final C32141gM<Runnable> A04;
    public final /* synthetic */ InterfaceC17390qh A05;
    public volatile /* synthetic */ int runningWorkers$volatile;

    /* JADX WARN: Multi-variable type inference failed */
    public C32111gJ(String str, AbstractC32091gH abstractC32091gH, int i) {
        InterfaceC17390qh interfaceC17390qh;
        this.A05 = (!(abstractC32091gH instanceof InterfaceC17390qh) || (interfaceC17390qh = (InterfaceC17390qh) abstractC32091gH) == null) ? AbstractC17380qg.A00 : interfaceC17390qh;
        this.A01 = abstractC32091gH;
        this.A02 = i;
        this.A03 = str;
        C32141gM<Runnable> c32141gM = new C32141gM<>();
        c32141gM._cur$volatile = new C32151gN(8, false);
        this.A04 = c32141gM;
        this.A00 = new Object();
    }

    public static final Runnable A00(C32111gJ c32111gJ) {
        while (true) {
            C32141gM<Runnable> c32141gM = c32111gJ.A04;
            Runnable runnableA01 = c32141gM.A01();
            if (runnableA01 != null) {
                return runnableA01;
            }
            synchronized (c32111gJ.A00) {
                AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A06;
                atomicIntegerFieldUpdater.decrementAndGet(c32111gJ);
                if (c32141gM.A00() == 0) {
                    return null;
                }
                atomicIntegerFieldUpdater.incrementAndGet(c32111gJ);
            }
        }
    }

    private final boolean A01() {
        synchronized (this.A00) {
            AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A06;
            if (atomicIntegerFieldUpdater.get(this) >= this.A02) {
                return false;
            }
            atomicIntegerFieldUpdater.incrementAndGet(this);
            return true;
        }
    }

    @Override // X.AbstractC32091gH
    public final AbstractC32091gH A04(String str, int i) {
        AbstractC32321ge.A00(i);
        return i >= this.A02 ? str != null ? new C32071gF(str, this) : this : super.A04(str, i);
    }

    @Override // X.AbstractC32091gH
    public final void A05(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        Runnable runnableA00;
        this.A04.A02(runnable);
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A06;
        if (atomicIntegerFieldUpdater.get(this) >= this.A02 || !A01() || (runnableA00 = A00(this)) == null) {
            return;
        }
        try {
            this.A01.A05(new RunnableC32101gI(runnableA00, this), this);
        } catch (Throwable th) {
            atomicIntegerFieldUpdater.decrementAndGet(this);
            throw th;
        }
    }

    @Override // X.AbstractC32091gH
    public final void A06(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        Runnable runnableA00;
        this.A04.A02(runnable);
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A06;
        if (atomicIntegerFieldUpdater.get(this) >= this.A02 || !A01() || (runnableA00 = A00(this)) == null) {
            return;
        }
        try {
            AbstractC32001g6.A01(new RunnableC32101gI(runnableA00, this), this, this.A01);
        } catch (Throwable th) {
            atomicIntegerFieldUpdater.decrementAndGet(this);
            throw th;
        }
    }

    @Override // X.InterfaceC17390qh
    public final InterfaceC17360qe ABR(Runnable runnable, InterfaceC31911fw interfaceC31911fw, long j) {
        return this.A05.ABR(runnable, interfaceC31911fw, j);
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/1db<-LX/2RN;>;)V */
    @Override // X.InterfaceC17390qh
    public final void ALB(InterfaceC30651db interfaceC30651db, long j) {
        this.A05.ALB(interfaceC30651db, j);
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        String str = this.A03;
        if (str != null) {
            return str;
        }
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A01);
        sbA0l.append(".limitedParallelism(");
        sbA0l.append(this.A02);
        return AnonymousClass001.A0j(sbA0l, ')');
    }
}
