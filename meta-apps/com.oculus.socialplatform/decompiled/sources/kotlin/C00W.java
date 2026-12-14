package kotlin;

import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.00W, reason: invalid class name */
/* loaded from: classes.dex */
public class C00W implements Executor {
    public boolean A00 = true;
    public final /* synthetic */ C06T A01;
    public final /* synthetic */ Executor A02;

    public C00W(C06T c06t, Executor executor) {
        this.A02 = executor;
        this.A01 = c06t;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        try {
            this.A02.execute(new Runnable() { // from class: X.00d
                public static final String __redex_internal_original_name = "MoreExecutors$5$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C00W.this.A00 = false;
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
