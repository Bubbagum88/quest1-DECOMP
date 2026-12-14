package kotlin;

import androidx.annotation.NonNull;
import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.2o7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2o7 implements Executor {
    public final Executor A02;
    public volatile Runnable A03;
    public final ArrayDeque<RunnableC11462ow> A01 = new ArrayDeque<>();
    public final Object A00 = C1Gd.A0e();

    public final void A00() {
        synchronized (this.A00) {
            RunnableC11462ow poll = this.A01.poll();
            this.A03 = poll;
            if (poll != null) {
                this.A02.execute(this.A03);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.concurrent.Executor
    public final void execute(@NonNull final Runnable command) {
        synchronized (this.A00) {
            this.A01.add(new Runnable(this, command) { // from class: X.2ow
                public static final String __redex_internal_original_name = "SerialExecutor$Task";
                public final C2o7 A00;
                public final Runnable A01;

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        this.A01.run();
                    } finally {
                        this.A00.A00();
                    }
                }

                {
                    this.A00 = this;
                    this.A01 = command;
                }
            });
            if (this.A03 == null) {
                A00();
            }
        }
    }

    public C2o7(@NonNull Executor executor) {
        this.A02 = executor;
    }
}
