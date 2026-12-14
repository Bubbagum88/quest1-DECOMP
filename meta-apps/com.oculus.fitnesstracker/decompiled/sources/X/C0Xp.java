package X;

import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.0Xp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Xp implements Executor {
    public boolean A00 = true;
    public final /* synthetic */ AnonymousClass045 A01;
    public final /* synthetic */ Executor A02;

    public C0Xp(AnonymousClass045 anonymousClass045, Executor executor) {
        this.A02 = executor;
        this.A01 = anonymousClass045;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        try {
            this.A02.execute(new Runnable() { // from class: X.0Xq
                public static final String __redex_internal_original_name = "MoreExecutors$5$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C0Xp.this.A00 = false;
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
