package kotlin;

import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.0iC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class ExecutorC03830iC implements Executor {
    public boolean A00 = true;
    public final /* synthetic */ AnonymousClass072 A01;
    public final /* synthetic */ Executor A02;

    public ExecutorC03830iC(AnonymousClass072 anonymousClass072, Executor executor) {
        this.A02 = executor;
        this.A01 = anonymousClass072;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        try {
            this.A02.execute(new Runnable() { // from class: X.0iD
                public static final String __redex_internal_original_name = "MoreExecutors$5$1";

                @Override // java.lang.Runnable
                public final void run() {
                    this.A00.A00 = false;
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
