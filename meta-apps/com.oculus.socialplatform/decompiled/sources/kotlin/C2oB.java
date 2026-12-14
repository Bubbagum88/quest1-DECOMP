package kotlin;

import androidx.annotation.NonNull;
import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.2oB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2oB implements Executor {
    public Runnable A00;
    public final ArrayDeque<Runnable> A01 = new ArrayDeque<>();
    public final Executor A02;

    public final synchronized void A00() {
        Runnable poll = this.A01.poll();
        this.A00 = poll;
        if (poll != null) {
            this.A02.execute(poll);
        }
    }

    @Override // java.util.concurrent.Executor
    public final synchronized void execute(final Runnable command) {
        this.A01.offer(new Runnable() { // from class: X.2on
            public static final String __redex_internal_original_name = "TransactionExecutor$1";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    command.run();
                } finally {
                    C2oB.this.A00();
                }
            }
        });
        if (this.A00 == null) {
            A00();
        }
    }

    public C2oB(@NonNull Executor executor) {
        this.A02 = executor;
    }
}
