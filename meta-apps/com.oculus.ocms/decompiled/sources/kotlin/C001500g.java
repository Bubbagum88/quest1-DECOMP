package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Future;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* renamed from: X.00g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001500g<V> extends AbstractC003503l<V> {

    @NullableDecl
    public ListenableFuture<V> A00;

    @NullableDecl
    public Future<?> A01;

    @Override // kotlin.AnonymousClass072
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        Future<?> future = this.A01;
        if (future != null) {
            future.cancel(false);
        }
        this.A00 = null;
        this.A01 = null;
    }

    @Override // kotlin.AnonymousClass072
    public final String pendingToString() {
        ListenableFuture<V> listenableFuture = this.A00;
        if (listenableFuture != null) {
            return AnonymousClass000.A0Q("]", AnonymousClass000.A0W(listenableFuture, "inputFuture=["));
        }
        return null;
    }

    public C001500g(ListenableFuture<V> listenableFuture) {
        this.A00 = listenableFuture;
    }
}
