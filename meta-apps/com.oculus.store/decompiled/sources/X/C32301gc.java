package X;

import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;

/* renamed from: X.1gc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32301gc extends AbstractC32271gZ {
    public static final C32301gc A01 = new C32301gc();
    public ExecutorC35741ml A00 = new ExecutorC35741ml(AbstractC32311gd.A01, AbstractC32311gd.A02, AbstractC32311gd.A05, AbstractC32311gd.A03);

    @Override // X.AbstractC32091gH
    public final AbstractC32091gH A04(String str, int i) {
        AbstractC32321ge.A00(i);
        return i >= AbstractC32311gd.A01 ? str != null ? new C32071gF(str, this) : this : super.A04(str, i);
    }

    @Override // X.AbstractC32091gH
    public final void A05(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        ExecutorC35741ml executorC35741ml = this.A00;
        AtomicLongFieldUpdater atomicLongFieldUpdater = ExecutorC35741ml.A0A;
        executorC35741ml.A04(runnable, false, true);
    }

    @Override // X.AbstractC32091gH
    public final void A06(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        ExecutorC35741ml executorC35741ml = this.A00;
        AtomicLongFieldUpdater atomicLongFieldUpdater = ExecutorC35741ml.A0A;
        executorC35741ml.A04(runnable, false, false);
    }

    @Override // X.AbstractC32271gZ
    public final Executor A07() {
        return this.A00;
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        return "Dispatchers.Default";
    }
}
