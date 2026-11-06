package X;

import java.util.concurrent.Executor;

/* renamed from: X.062, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass062 implements Executor {
    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        AnonymousClass002.A0X().post(runnable);
    }
}
