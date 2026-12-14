package X;

import java.util.concurrent.Executor;

/* renamed from: X.0km, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ExecutorC07730km extends C0lR implements Executor {
    public static final AbstractC07560kS A00;
    public static final ExecutorC07730km A01 = new ExecutorC07730km();

    @Override // X.AbstractC07560kS
    public final String toString() {
        return "Dispatchers.IO";
    }

    static {
        A00 = C0lS.A00.A02((int) C07720kl.A00("kotlinx.coroutines.io.parallelism", 64 < C08380m9.A00 ? r0 : 64, 1, Integer.MAX_VALUE));
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A00.A03(runnable, C09N.A00);
    }
}
