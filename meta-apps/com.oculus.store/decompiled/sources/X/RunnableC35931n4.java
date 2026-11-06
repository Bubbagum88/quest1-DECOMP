package X;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.1n4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC35931n4<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final AbstractC35701mh<V> A00;
    public final ListenableFuture<? extends V> A01;

    public RunnableC35931n4(AbstractC35701mh<V> owner, ListenableFuture<? extends V> future) {
        this.A00 = owner;
        this.A01 = future;
    }

    @Override // java.lang.Runnable
    public final void run() {
        AbstractC35701mh<V> abstractC35701mh = this.A00;
        boolean z = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
        if (abstractC35701mh.value == this) {
            if (AbstractC35701mh.ATOMIC_HELPER.A06(abstractC35701mh, this, AbstractC35701mh.getFutureValue(this.A01))) {
                AbstractC35701mh.complete(abstractC35701mh, false);
            }
        }
    }
}
