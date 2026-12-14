package X;

import java.util.concurrent.Executor;

/* renamed from: X.0y8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ExecutorC12830y8 extends C0yB implements Executor {
    public static final AbstractC12810y6 A00;
    public static final ExecutorC12830y8 A01 = new ExecutorC12830y8();

    @Override // X.AbstractC12810y6
    public final String toString() {
        return "Dispatchers.IO";
    }

    static {
        A00 = C12970yS.A00.A01((int) C0vg.A00("kotlinx.coroutines.io.parallelism", 64 < AnonymousClass112.A00 ? r0 : 64, 1, Integer.MAX_VALUE));
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A00.A02(runnable, C12340ws.A00);
    }
}
