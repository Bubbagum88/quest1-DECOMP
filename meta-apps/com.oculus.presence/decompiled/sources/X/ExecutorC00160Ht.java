package X;

import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.0Ht, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC00160Ht implements Executor {
    public boolean A00 = true;
    public final /* synthetic */ C0TJ A01;
    public final /* synthetic */ Executor A02;

    public ExecutorC00160Ht(C0TJ c0tj, Executor executor) {
        this.A02 = executor;
        this.A01 = c0tj;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        try {
            this.A02.execute(new Runnable() { // from class: X.0Hq
                public static final String __redex_internal_original_name = "MoreExecutors$5$1";

                @Override // java.lang.Runnable
                public final void run() {
                    ExecutorC00160Ht.this.A00 = false;
                    runnable.run();
                }
            });
        } catch (RejectedExecutionException e) {
            if (this.A00) {
                this.A01.setException(e);
            }
        }
    }
}
