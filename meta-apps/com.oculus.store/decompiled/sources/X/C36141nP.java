package X;

import java.util.concurrent.Executor;

/* renamed from: X.1nP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36141nP {
    public static final C36141nP A03 = new C36141nP();
    public C36141nP A00;
    public final Runnable A01;
    public final Executor A02;

    public C36141nP(Runnable task, Executor executor) {
        this.A01 = task;
        this.A02 = executor;
    }

    public C36141nP() {
        this.A01 = null;
        this.A02 = null;
    }
}
