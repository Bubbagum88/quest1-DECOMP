package kotlin;

import androidx.annotation.NonNull;
import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.2Cf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ExecutorC10572Cf implements Executor {
    public final Executor A02;
    public volatile Runnable A03;
    public final ArrayDeque<C2Dp> A01 = new ArrayDeque<>();
    public final Object A00 = AnonymousClass001.A00();

    public final void A00() {
        synchronized (this.A00) {
            C2Dp c2DpPoll = this.A01.poll();
            this.A03 = c2DpPoll;
            if (c2DpPoll != null) {
                this.A02.execute(this.A03);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.concurrent.Executor
    public final void execute(@NonNull final Runnable runnable) {
        synchronized (this.A00) {
            this.A01.add(new Runnable(this, runnable) { // from class: X.2Dp
                public static final String __redex_internal_original_name = "SerialExecutor$Task";
                public final ExecutorC10572Cf A00;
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

    public ExecutorC10572Cf(@NonNull Executor executor) {
        this.A02 = executor;
    }
}
