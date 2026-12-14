package kotlin;

import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* loaded from: classes.dex */
public class WH implements Executor {
    public boolean A00 = true;
    public final /* synthetic */ C5v A01;
    public final /* synthetic */ Executor A02;

    public WH(C5v c5v, Executor executor) {
        this.A02 = executor;
        this.A01 = c5v;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        try {
            this.A02.execute(new WI(this, runnable));
        } catch (RejectedExecutionException e) {
            if (this.A00) {
                this.A01.setException(e);
            }
        }
    }
}
