package X;

import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

/* renamed from: X.00P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00P extends C01O implements RunnableFuture {
    public volatile C00y A00;

    @Override // X.AbstractC003502h
    public final String pendingToString() {
        C00y c00y = this.A00;
        return c00y != null ? AnonymousClass000.A0G("]", AnonymousClass000.A0M(c00y, "task=[")) : super.pendingToString();
    }

    @Override // java.util.concurrent.RunnableFuture, java.lang.Runnable
    public final void run() {
        C00y c00y = this.A00;
        if (c00y != null) {
            c00y.run();
        }
        this.A00 = null;
    }

    public C00P(Callable callable) {
        this.A00 = new C0AT(this, callable);
    }

    @Override // X.AbstractC003502h
    public final void afterDone() {
        C00y c00y;
        if (wasInterrupted() && (c00y = this.A00) != null) {
            Runnable runnable = (Runnable) c00y.get();
            if ((runnable instanceof Thread) && c00y.compareAndSet(runnable, C00y.A01)) {
                ((Thread) runnable).interrupt();
                c00y.set(C00y.A00);
            }
        }
        this.A00 = null;
    }
}
