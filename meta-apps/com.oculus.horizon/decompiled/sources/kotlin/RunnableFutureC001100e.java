package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

@GwtCompatible
/* renamed from: X.00e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableFutureC001100e<V> extends C03K<V> implements RunnableFuture<V> {
    public volatile C0LR<?> A00;

    @Override // kotlin.C05C
    public final String pendingToString() {
        C0LR<?> c0lr = this.A00;
        return c0lr != null ? AnonymousClass000.A0U("]", AnonymousClass000.A0d(c0lr, "task=[")) : super.pendingToString();
    }

    @Override // java.util.concurrent.RunnableFuture, java.lang.Runnable
    public final void run() {
        C0LR<?> c0lr = this.A00;
        if (c0lr != null) {
            c0lr.run();
        }
        this.A00 = null;
    }

    public RunnableFutureC001100e(Callable<V> callable) {
        this.A00 = new C0KY(this, callable);
    }

    @Override // kotlin.C05C
    public final void afterDone() {
        C0LR<?> c0lr;
        if (wasInterrupted() && (c0lr = this.A00) != null) {
            Runnable runnable = c0lr.get();
            if ((runnable instanceof Thread) && c0lr.compareAndSet(runnable, C0LR.A01)) {
                ((Thread) runnable).interrupt();
                c0lr.set(C0LR.A00);
            }
        }
        this.A00 = null;
    }
}
