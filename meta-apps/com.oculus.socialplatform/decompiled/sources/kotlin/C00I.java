package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Future;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* renamed from: X.00I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00I<V> extends AnonymousClass011<V> {

    @NullableDecl
    public ListenableFuture<V> A00;

    @NullableDecl
    public Future<?> A01;

    @Override // kotlin.C06T
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        Future<?> future = this.A01;
        if (future != null) {
            future.cancel(false);
        }
        this.A00 = null;
        this.A01 = null;
    }

    @Override // kotlin.C06T
    public final String pendingToString() {
        ListenableFuture<V> listenableFuture = this.A00;
        if (listenableFuture != null) {
            return AnonymousClass001.A0Z("]", AnonymousClass001.A0h(listenableFuture, "inputFuture=["));
        }
        return null;
    }

    public C00I(ListenableFuture<V> listenableFuture) {
        this.A00 = listenableFuture;
    }
}
