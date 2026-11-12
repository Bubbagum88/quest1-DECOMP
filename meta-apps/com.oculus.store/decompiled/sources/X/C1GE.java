package X;

import java.util.ArrayDeque;
import java.util.Queue;
import java.util.concurrent.Executor;

/* renamed from: X.1GE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1GE implements Executor {
    public Runnable A00;
    public final Executor A02;
    public final Object A03 = new Object();
    public final Queue<Runnable> A01 = new ArrayDeque();

    public C1GE(Executor executor) {
        this.A02 = executor;
    }

    public static final void A00(C1GE c1ge) {
        synchronized (c1ge.A03) {
            Runnable runnablePoll = c1ge.A01.poll();
            c1ge.A00 = runnablePoll;
            if (runnablePoll != null) {
                c1ge.A02.execute(runnablePoll);
            }
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        synchronized (this.A03) {
            this.A01.add(new Runnable() { // from class: X.1GH
                public static final String __redex_internal_original_name = "AppCompatDelegate$SerialExecutor$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C1GE c1ge = this.A00;
                    try {
                        runnable.run();
                    } finally {
                        C1GE.A00(c1ge);
                    }
                }
            });
            if (this.A00 == null) {
                A00(this);
            }
        }
    }
}
