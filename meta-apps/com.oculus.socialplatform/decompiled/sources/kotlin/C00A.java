package kotlin;

import java.util.concurrent.Executor;

/* renamed from: X.00A, reason: invalid class name */
/* loaded from: classes.dex */
public enum C00A implements Executor {
    INSTANCE;

    @Override // java.lang.Enum
    public String toString() {
        return "MoreExecutors.directExecutor()";
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        runnable.run();
    }
}
