package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

@GwtCompatible
/* renamed from: X.00d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableFutureC001300d<V> extends AbstractC003503l<V> implements RunnableFuture<V> {
    public volatile AbstractRunnableC03860iG<?> A00;

    @Override // kotlin.AnonymousClass072
    public final String pendingToString() {
        AbstractRunnableC03860iG<?> abstractRunnableC03860iG = this.A00;
        return abstractRunnableC03860iG != null ? AnonymousClass000.A0Q("]", AnonymousClass000.A0W(abstractRunnableC03860iG, "task=[")) : super.pendingToString();
    }

    @Override // java.util.concurrent.RunnableFuture, java.lang.Runnable
    public final void run() {
        AbstractRunnableC03860iG<?> abstractRunnableC03860iG = this.A00;
        if (abstractRunnableC03860iG != null) {
            abstractRunnableC03860iG.run();
        }
        this.A00 = null;
    }

    public RunnableFutureC001300d(Callable<V> callable) {
        this.A00 = new C01920Qa(this, callable);
    }

    @Override // kotlin.AnonymousClass072
    public final void afterDone() {
        AbstractRunnableC03860iG<?> abstractRunnableC03860iG;
        if (wasInterrupted() && (abstractRunnableC03860iG = this.A00) != null) {
            Runnable runnable = abstractRunnableC03860iG.get();
            if ((runnable instanceof Thread) && abstractRunnableC03860iG.compareAndSet(runnable, AbstractRunnableC03860iG.A01)) {
                ((Thread) runnable).interrupt();
                abstractRunnableC03860iG.set(AbstractRunnableC03860iG.A00);
            }
        }
        this.A00 = null;
    }
}
