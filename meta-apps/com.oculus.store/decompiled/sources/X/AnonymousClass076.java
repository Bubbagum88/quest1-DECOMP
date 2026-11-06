package X;

import java.util.concurrent.Executor;

/* renamed from: X.076, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass076 implements Executor {
    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        C12060fs.A0P(runnable, 0);
        if (AnonymousClass075.A01()) {
            runnable.run();
        } else {
            AnonymousClass075.A00(runnable);
        }
    }
}
