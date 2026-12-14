package X;

import java.util.concurrent.Executor;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.19p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ExecutorC024519p extends C19O implements Executor {
    public static final C18O A00;
    public static final ExecutorC024519p A01 = new ExecutorC024519p();

    @Override // X.C18O
    public final String toString() {
        return "Dispatchers.IO";
    }

    static {
        A00 = C024619q.A00.A02((int) C025419y.A00(64 < C02561Ac.A00 ? r0 : 64, 1, IntCompanionObject.MAX_VALUE, "kotlinx.coroutines.io.parallelism"));
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A00.A03(runnable, EmptyCoroutineContext.INSTANCE);
    }
}
