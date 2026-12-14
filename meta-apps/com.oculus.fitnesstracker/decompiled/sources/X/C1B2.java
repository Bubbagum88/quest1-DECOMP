package X;

import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.1B2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1B2 implements Executor {
    public Runnable A00;
    public final ArrayDeque A01 = new ArrayDeque();
    public final Executor A02;

    public final synchronized void A00() {
        Runnable runnable = (Runnable) this.A01.poll();
        this.A00 = runnable;
        if (runnable != null) {
            this.A02.execute(runnable);
        }
    }

    @Override // java.util.concurrent.Executor
    public final synchronized void execute(final Runnable command) {
        this.A01.offer(new Runnable() { // from class: X.1B3
            public static final String __redex_internal_original_name = "TransactionExecutor$1";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    command.run();
                } finally {
                    C1B2.this.A00();
                }
            }
        });
        if (this.A00 == null) {
            A00();
        }
    }

    public C1B2(Executor executor) {
        this.A02 = executor;
    }
}
