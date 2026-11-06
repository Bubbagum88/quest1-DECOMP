package X;

import java.util.concurrent.Executor;

/* renamed from: X.16K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C16K {
    public final C234017i A00;
    public final Executor A01;

    public /* synthetic */ C16K(Executor executor) {
        C234017i c234017i;
        synchronized (C234017i.class) {
            c234017i = C234017i.A01;
            if (c234017i == null) {
                c234017i = new C234017i();
                C234017i.A01 = c234017i;
            }
        }
        this.A01 = executor;
        this.A00 = c234017i;
    }
}
