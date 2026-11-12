package kotlin;

import androidx.annotation.NonNull;
import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.1fB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ExecutorC06551fB implements Executor {
    public Runnable A00;
    public final ArrayDeque<Runnable> A01 = new ArrayDeque<>();
    public final Executor A02;

    public final synchronized void A00() {
        Runnable runnablePoll = this.A01.poll();
        this.A00 = runnablePoll;
        if (runnablePoll != null) {
            this.A02.execute(runnablePoll);
        }
    }

    @Override // java.util.concurrent.Executor
    public final synchronized void execute(final Runnable runnable) {
        this.A01.offer(new Runnable() { // from class: X.1jg
            public static final String __redex_internal_original_name = "TransactionExecutor$1";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    runnable.run();
                } finally {
                    this.A00.A00();
                }
            }
        });
        if (this.A00 == null) {
            A00();
        }
    }

    public ExecutorC06551fB(@NonNull Executor executor) {
        this.A02 = executor;
    }
}
