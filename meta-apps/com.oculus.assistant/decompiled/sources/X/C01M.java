package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Delayed;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.01M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01M extends AbstractC006604k implements ListenableFuture, ScheduledFuture {
    public final ListenableFuture A00;
    public final ScheduledFuture A01;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Delayed delayed) {
        return this.A01.compareTo(delayed);
    }

    @Override // java.util.concurrent.Delayed
    public final long getDelay(TimeUnit timeUnit) {
        return this.A01.getDelay(timeUnit);
    }

    public C01M(ListenableFuture listenableFuture, ScheduledFuture scheduledFuture) {
        this.A00 = listenableFuture;
        this.A01 = scheduledFuture;
    }

    @Override // X.C06E
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A00;
    }

    @Override // X.AbstractFutureC01420Ad, java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        boolean cancel = super.cancel(z);
        if (cancel) {
            this.A01.cancel(z);
        }
        return cancel;
    }
}
