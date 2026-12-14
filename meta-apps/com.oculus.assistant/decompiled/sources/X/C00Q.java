package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Future;

/* renamed from: X.00Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00Q extends C01O {
    public ListenableFuture A00;
    public Future A01;

    @Override // X.AbstractC003502h
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        Future future = this.A01;
        if (future != null) {
            future.cancel(false);
        }
        this.A00 = null;
        this.A01 = null;
    }

    @Override // X.AbstractC003502h
    public final String pendingToString() {
        ListenableFuture listenableFuture = this.A00;
        if (listenableFuture != null) {
            return AnonymousClass000.A0G("]", AnonymousClass000.A0M(listenableFuture, "inputFuture=["));
        }
        return null;
    }

    public C00Q(ListenableFuture listenableFuture) {
        this.A00 = listenableFuture;
    }
}
