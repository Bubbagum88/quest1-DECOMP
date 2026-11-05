package kotlin;

import java.util.concurrent.Executor;

/* renamed from: X.0KD, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0KD implements Executor {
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
