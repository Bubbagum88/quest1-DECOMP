package kotlin;

import androidx.annotation.NonNull;
import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.1fA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fA implements Executor {
    public final Executor A02;
    public volatile Runnable A03;
    public final ArrayDeque<C1jk> A01 = new ArrayDeque<>();
    public final Object A00 = C04790l0.A0i();

    public final void A00() {
        synchronized (this.A00) {
            C1jk c1jkPoll = this.A01.poll();
            this.A03 = c1jkPoll;
            if (c1jkPoll != null) {
                this.A02.execute(this.A03);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.concurrent.Executor
    public final void execute(@NonNull final Runnable runnable) {
        synchronized (this.A00) {
            this.A01.add(new Runnable(this, runnable) { // from class: X.1jk
                public static final String __redex_internal_original_name = "SerialExecutor$Task";
                public final C1fA A00;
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
                    this.A01 = runnable;
                }
            });
            if (this.A03 == null) {
                A00();
            }
        }
    }

    public C1fA(@NonNull Executor executor) {
        this.A02 = executor;
    }
}
