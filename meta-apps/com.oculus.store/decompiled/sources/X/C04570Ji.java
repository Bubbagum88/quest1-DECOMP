package X;

import java.util.concurrent.Executor;

/* renamed from: X.0Ji, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04570Ji implements InterfaceExecutorC04880Kn {
    public final /* synthetic */ C0KZ A00;
    public final /* synthetic */ Executor A01;

    public C04570Ji(C0KZ c0kz, Executor executor) {
        this.A01 = executor;
        this.A00 = c0kz;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        this.A01.execute(runnable);
    }
}
