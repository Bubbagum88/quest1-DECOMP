package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Future;

/* renamed from: X.0I8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I8 extends C0JG {
    public ListenableFuture A00;
    public Future A01;

    @Override // X.C0TJ
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        Future future = this.A01;
        if (future != null) {
            future.cancel(false);
        }
        this.A00 = null;
        this.A01 = null;
    }

    @Override // X.C0TJ
    public final String pendingToString() {
        ListenableFuture listenableFuture = this.A00;
        if (listenableFuture != null) {
            return AnonymousClass000.A0k("]", AnonymousClass000.A0m(listenableFuture, "inputFuture=["));
        }
        return null;
    }

    public C0I8(ListenableFuture listenableFuture) {
        this.A00 = listenableFuture;
    }
}
