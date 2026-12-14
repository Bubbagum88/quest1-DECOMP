package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Delayed;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.01s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001201s extends C07I implements C0Hc {
    public final ListenableFuture A00;
    public final ScheduledFuture A01;

    @Override // X.AbstractC03780Yj
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A00;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Delayed delayed) {
        return this.A01.compareTo(delayed);
    }

    @Override // java.util.concurrent.Delayed
    public final long getDelay(TimeUnit timeUnit) {
        return this.A01.getDelay(timeUnit);
    }

    public C001201s(ListenableFuture listenableFuture, ScheduledFuture scheduledFuture) {
        this.A00 = listenableFuture;
        this.A01 = scheduledFuture;
    }

    @Override // X.C0Hf, java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        boolean cancel = super.cancel(z);
        if (cancel) {
            this.A01.cancel(z);
        }
        return cancel;
    }
}
