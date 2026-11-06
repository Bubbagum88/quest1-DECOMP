package X;

import java.util.concurrent.Executor;

/* renamed from: X.06e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC013906e implements Executor {
    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        C12060fs.A0P(runnable, 0);
        runnable.run();
    }
}
