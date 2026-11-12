package X;

import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.1aY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC28901aY implements Executor {
    public Runnable A00;
    public final C1IG A01;
    public final ArrayDeque<Runnable> A02 = new ArrayDeque<>();
    public final Executor A03;

    public ExecutorC28901aY(C1IG c1ig, Executor executor) {
        this.A03 = executor;
        this.A01 = c1ig;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.1aY) */
    public static final synchronized void A00(ExecutorC28901aY executorC28901aY) {
        synchronized (executorC28901aY) {
            Runnable runnablePoll = executorC28901aY.A02.poll();
            executorC28901aY.A00 = runnablePoll;
            if (runnablePoll != null) {
                executorC28901aY.A03.execute(runnablePoll);
            }
        }
    }

    @Override // java.util.concurrent.Executor
    public final synchronized void execute(final Runnable runnable) {
        this.A02.offer(new Runnable() { // from class: X.1aZ
            public static final String __redex_internal_original_name = "SerialExecutor$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                ExecutorC28901aY executorC28901aY = this.A00;
                try {
                    try {
                        runnable.run();
                    } catch (RuntimeException e) {
                        executorC28901aY.A01.AAf(e);
                    }
                } finally {
                    ExecutorC28901aY.A00(executorC28901aY);
                }
            }
        });
        if (this.A00 == null) {
            A00(this);
        }
    }
}
