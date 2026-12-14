package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Future;

/* renamed from: X.00G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00G extends AbstractC001501v {
    public ListenableFuture A00;
    public Future A01;

    @Override // X.AnonymousClass045
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        Future future = this.A01;
        if (future != null) {
            future.cancel(false);
        }
        this.A00 = null;
        this.A01 = null;
    }

    @Override // X.AnonymousClass045
    public final String pendingToString() {
        ListenableFuture listenableFuture = this.A00;
        if (listenableFuture != null) {
            return AnonymousClass000.A0P("]", AnonymousClass000.A0f(listenableFuture, "inputFuture=["));
        }
        return null;
    }

    public C00G(ListenableFuture listenableFuture) {
        this.A00 = listenableFuture;
    }
}
