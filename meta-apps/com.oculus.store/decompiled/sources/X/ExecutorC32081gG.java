package X;

import java.util.concurrent.Executor;

/* renamed from: X.1gG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC32081gG extends AbstractC32271gZ implements Executor {
    public static final AbstractC32091gH A00;
    public static final ExecutorC32081gG A01 = new ExecutorC32081gG();

    static {
        A00 = C32291gb.A00.A04(null, (int) AbstractC12420gq.A00("kotlinx.coroutines.io.parallelism", 64 < AbstractC32391gl.A00 ? r2 : 64, 2147483647L));
    }

    @Override // X.AbstractC32091gH
    public final AbstractC32091gH A04(String str, int i) {
        return C32291gb.A00.A04(str, i);
    }

    @Override // X.AbstractC32091gH
    public final void A05(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        A00.A05(runnable, interfaceC31911fw);
    }

    @Override // X.AbstractC32091gH
    public final void A06(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        A00.A06(runnable, interfaceC31911fw);
    }

    @Override // X.AbstractC32271gZ
    public final Executor A07() {
        return this;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A00.A06(runnable, C31781fj.A00);
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        return "Dispatchers.IO";
    }
}
