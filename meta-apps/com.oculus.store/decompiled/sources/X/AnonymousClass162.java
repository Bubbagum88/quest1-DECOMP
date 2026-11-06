package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.162, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass162<V> extends C16T implements C16M {
    public ListenableFuture<V> A00;
    public ScheduledFuture<?> A01;

    @Override // X.AbstractC35701mh
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        ScheduledFuture<?> scheduledFuture = this.A01;
        if (scheduledFuture != null) {
            scheduledFuture.cancel(false);
        }
        this.A00 = null;
        this.A01 = null;
    }

    @Override // X.AbstractC35701mh
    public final String pendingToString() {
        ListenableFuture<V> listenableFuture = this.A00;
        ScheduledFuture<?> scheduledFuture = this.A01;
        if (listenableFuture == null) {
            return null;
        }
        String strA0s = AnonymousClass002.A0s(AnonymousClass000.A0n(listenableFuture, "inputFuture=["));
        if (scheduledFuture == null) {
            return strA0s;
        }
        long delay = scheduledFuture.getDelay(TimeUnit.MILLISECONDS);
        if (delay <= 0) {
            return strA0s;
        }
        StringBuilder sbA0u = AnonymousClass002.A0u(strA0s);
        sbA0u.append(", remaining delay=[");
        sbA0u.append(delay);
        return AnonymousClass000.A0i(" ms]", sbA0u);
    }
}
