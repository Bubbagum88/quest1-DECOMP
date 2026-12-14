package X;

import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.01K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01K implements Executor {
    public boolean A00 = true;
    public final /* synthetic */ AbstractC003502h A01;
    public final /* synthetic */ Executor A02;

    public C01K(AbstractC003502h abstractC003502h, Executor executor) {
        this.A02 = executor;
        this.A01 = abstractC003502h;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        try {
            this.A02.execute(new Runnable() { // from class: X.01A
                public static final String __redex_internal_original_name = "MoreExecutors$5$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C01K.this.A00 = false;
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
