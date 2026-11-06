package X;

import java.util.concurrent.Executor;

/* renamed from: X.2gC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC52602gC implements Executor {
    public final int $t;

    public ExecutorC52602gC(int i) {
        this.$t = i;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        switch (this.$t) {
            case 0:
                runnable.run();
                break;
            case 1:
                C33781jI.A00().A01(runnable);
                break;
        }
    }
}
