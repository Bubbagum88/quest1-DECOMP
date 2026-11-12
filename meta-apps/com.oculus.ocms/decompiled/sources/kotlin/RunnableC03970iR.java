package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.0iR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03970iR<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final AnonymousClass072<V> A00;
    public final ListenableFuture<? extends V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        AnonymousClass072<V> anonymousClass072 = this.A00;
        if (anonymousClass072.value == this) {
            if (AnonymousClass072.ATOMIC_HELPER.A04(anonymousClass072, this, AnonymousClass072.getFutureValue(this.A01))) {
                AnonymousClass072.complete(anonymousClass072);
            }
        }
    }

    public RunnableC03970iR(AnonymousClass072<V> anonymousClass072, ListenableFuture<? extends V> listenableFuture) {
        this.A00 = anonymousClass072;
        this.A01 = listenableFuture;
    }
}
