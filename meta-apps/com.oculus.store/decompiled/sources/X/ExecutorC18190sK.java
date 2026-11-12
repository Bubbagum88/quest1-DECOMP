package X;

import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;

/* renamed from: X.0sK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC18190sK implements Executor {
    public static final ScheduledExecutorService A01;
    public static final ExecutorC18190sK A00 = new ExecutorC18190sK();
    public static final InterfaceC16980pn<Executor> A02 = new C36021nD(new C16310oR(11));

    static {
        ScheduledExecutorService scheduledExecutorServiceNewSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor(new ThreadFactoryC30271cu(1));
        C12060fs.A0L(scheduledExecutorServiceNewSingleThreadScheduledExecutor);
        A01 = scheduledExecutorServiceNewSingleThreadScheduledExecutor;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        C12060fs.A0P(runnable, 0);
        A02.getValue().execute(runnable);
    }
}
