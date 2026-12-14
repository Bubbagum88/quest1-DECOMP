package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Future;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* renamed from: X.0L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L<V> extends AbstractC00203h<V> {

    @NullableDecl
    public ListenableFuture<V> A00;

    @NullableDecl
    public Future<?> A01;

    @Override // kotlin.C4I
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        Future<?> future = this.A01;
        if (future != null) {
            future.cancel(false);
        }
        this.A00 = null;
        this.A01 = null;
    }

    @Override // kotlin.C4I
    public final String pendingToString() {
        ListenableFuture<V> listenableFuture = this.A00;
        if (listenableFuture == null) {
            return null;
        }
        StringBuilder A0C = AnonymousClass00.A0C("inputFuture=[");
        A0C.append(listenableFuture);
        return AnonymousClass00.A08("]", A0C);
    }

    public C0L(ListenableFuture<V> listenableFuture) {
        this.A00 = listenableFuture;
    }
}
