package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

@GwtCompatible
/* renamed from: X.0M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0M<V> extends C1S<V> implements RunnableFuture<V> {
    public volatile WL<?> A00;

    @Override // kotlin.C5v
    public final String pendingToString() {
        WL<?> wl = this.A00;
        return wl != null ? AnonymousClass00.A0G("]", AnonymousClass00.A0L(wl, "task=[")) : super.pendingToString();
    }

    @Override // java.util.concurrent.RunnableFuture, java.lang.Runnable
    public final void run() {
        WL<?> wl = this.A00;
        if (wl != null) {
            wl.run();
        }
        this.A00 = null;
    }

    public C0M(Callable<V> callable) {
        this.A00 = new BX(this, callable);
    }

    @Override // kotlin.C5v
    public final void afterDone() {
        WL<?> wl;
        if (wasInterrupted() && (wl = this.A00) != null) {
            Runnable runnable = wl.get();
            if ((runnable instanceof Thread) && wl.compareAndSet(runnable, WL.A01)) {
                ((Thread) runnable).interrupt();
                wl.set(WL.A00);
            }
        }
        this.A00 = null;
    }
}
