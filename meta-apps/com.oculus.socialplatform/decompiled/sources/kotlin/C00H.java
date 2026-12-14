package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

@GwtCompatible
/* renamed from: X.00H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00H<V> extends AnonymousClass011<V> implements RunnableFuture<V> {
    public volatile C03s<?> A00;

    @Override // kotlin.C06T
    public final String pendingToString() {
        C03s<?> c03s = this.A00;
        return c03s != null ? AnonymousClass001.A0Z("]", AnonymousClass001.A0h(c03s, "task=[")) : super.pendingToString();
    }

    @Override // java.util.concurrent.RunnableFuture, java.lang.Runnable
    public final void run() {
        C03s<?> c03s = this.A00;
        if (c03s != null) {
            c03s.run();
        }
        this.A00 = null;
    }

    public C00H(Callable<V> callable) {
        this.A00 = new C04810nu(this, callable);
    }

    @Override // kotlin.C06T
    public final void afterDone() {
        C03s<?> c03s;
        if (wasInterrupted() && (c03s = this.A00) != null) {
            Runnable runnable = c03s.get();
            if ((runnable instanceof Thread) && c03s.compareAndSet(runnable, C03s.A01)) {
                ((Thread) runnable).interrupt();
                c03s.set(C03s.A00);
            }
        }
        this.A00 = null;
    }
}
