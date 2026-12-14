package kotlin;

import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* loaded from: classes.dex */
public class FO implements Executor {
    public boolean A00 = true;
    public final /* synthetic */ C4I A01;
    public final /* synthetic */ Executor A02;

    public FO(C4I c4i, Executor executor) {
        this.A02 = executor;
        this.A01 = c4i;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        try {
            this.A02.execute(new BL(this, runnable));
        } catch (RejectedExecutionException e) {
            if (this.A00) {
                this.A01.setException(e);
            }
        }
    }
}
