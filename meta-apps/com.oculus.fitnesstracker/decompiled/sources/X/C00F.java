package X;

import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

/* renamed from: X.00F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00F extends AbstractC001501v implements RunnableFuture {
    public volatile C0Ha A00;

    @Override // X.AnonymousClass045
    public final String pendingToString() {
        C0Ha c0Ha = this.A00;
        return c0Ha != null ? AnonymousClass000.A0P("]", AnonymousClass000.A0f(c0Ha, "task=[")) : super.pendingToString();
    }

    @Override // java.util.concurrent.RunnableFuture, java.lang.Runnable
    public final void run() {
        C0Ha c0Ha = this.A00;
        if (c0Ha != null) {
            c0Ha.run();
        }
        this.A00 = null;
    }

    public C00F(Callable callable) {
        this.A00 = new C0Ha(this, callable);
    }

    @Override // X.AnonymousClass045
    public final void afterDone() {
        C0Ha c0Ha;
        if (wasInterrupted() && (c0Ha = this.A00) != null) {
            Runnable runnable = (Runnable) c0Ha.get();
            if ((runnable instanceof Thread) && c0Ha.compareAndSet(runnable, C0Ha.A01)) {
                ((Thread) runnable).interrupt();
                c0Ha.set(C0Ha.A00);
            }
        }
        this.A00 = null;
    }
}
