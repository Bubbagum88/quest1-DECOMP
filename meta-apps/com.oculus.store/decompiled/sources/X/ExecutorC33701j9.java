package X;

import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.1j9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC33701j9 implements Executor {
    public Runnable A00;
    public final Executor A03;
    public final ArrayDeque<Runnable> A02 = new ArrayDeque<>();
    public final Object A01 = new Object();

    public ExecutorC33701j9(Executor executor) {
        this.A03 = executor;
    }

    public static final void A00(ExecutorC33701j9 executorC33701j9) {
        synchronized (executorC33701j9.A01) {
            Runnable runnablePoll = executorC33701j9.A02.poll();
            Runnable runnable = runnablePoll;
            executorC33701j9.A00 = runnable;
            if (runnablePoll != null) {
                executorC33701j9.A03.execute(runnable);
            }
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        C12060fs.A0P(runnable, 0);
        synchronized (this.A01) {
            this.A02.offer(new Runnable(this) { // from class: X.1kn
                public static final String __redex_internal_original_name = "TransactionExecutor$$ExternalSyntheticLambda0";
                public final /* synthetic */ ExecutorC33701j9 A00;

                {
                    this.A00 = this;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    Runnable runnable2 = runnable;
                    ExecutorC33701j9 executorC33701j9 = this.A00;
                    try {
                        runnable2.run();
                    } finally {
                        ExecutorC33701j9.A00(executorC33701j9);
                    }
                }
            });
            if (this.A00 == null) {
                A00(this);
            }
        }
    }
}
