package X;

import java.util.concurrent.Executor;

/* renamed from: X.1gV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC32231gV implements Executor {
    public final AbstractC32091gH A00;

    public ExecutorC32231gV(AbstractC32091gH abstractC32091gH) {
        this.A00 = abstractC32091gH;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) throws C17040px {
        AbstractC32091gH abstractC32091gH = this.A00;
        C31781fj c31781fj = C31781fj.A00;
        if (AbstractC32001g6.A02(c31781fj, abstractC32091gH)) {
            AbstractC32001g6.A01(runnable, c31781fj, abstractC32091gH);
        } else {
            runnable.run();
        }
    }

    public final String toString() {
        return this.A00.toString();
    }
}
