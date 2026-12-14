package X;

import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

/* renamed from: X.0I6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I6 extends C0JG implements RunnableFuture {
    public volatile C0dH A00;

    @Override // X.C0TJ
    public final String pendingToString() {
        C0dH c0dH = this.A00;
        return c0dH != null ? AnonymousClass000.A0k("]", AnonymousClass000.A0m(c0dH, "task=[")) : super.pendingToString();
    }

    @Override // java.util.concurrent.RunnableFuture, java.lang.Runnable
    public final void run() {
        C0dH c0dH = this.A00;
        if (c0dH != null) {
            c0dH.run();
        }
        this.A00 = null;
    }

    public C0I6(Callable callable) {
        this.A00 = new C0dH(this, callable);
    }

    @Override // X.C0TJ
    public final void afterDone() {
        C0dH c0dH;
        if (wasInterrupted() && (c0dH = this.A00) != null) {
            Runnable runnable = (Runnable) c0dH.get();
            if ((runnable instanceof Thread) && c0dH.compareAndSet(runnable, C0dH.A01)) {
                ((Thread) runnable).interrupt();
                c0dH.set(C0dH.A00);
            }
        }
        this.A00 = null;
    }
}
