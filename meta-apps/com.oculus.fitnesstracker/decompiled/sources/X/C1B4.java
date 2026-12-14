package X;

import java.util.concurrent.Executor;

/* renamed from: X.1B4, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1B4 implements Executor {
    INSTANCE;

    @Override // java.lang.Enum
    public String toString() {
        return "DirectExecutor";
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable command) {
        command.run();
    }
}
