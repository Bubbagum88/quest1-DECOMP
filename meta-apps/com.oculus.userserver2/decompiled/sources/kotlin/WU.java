package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* loaded from: classes.dex */
public final class WU<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final C5v<V> A00;
    public final ListenableFuture<? extends V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        C5v<V> c5v = this.A00;
        if (c5v.value == this) {
            if (C5v.ATOMIC_HELPER.A04(c5v, this, C5v.getFutureValue(this.A01))) {
                C5v.complete(c5v);
            }
        }
    }

    public WU(C5v<V> c5v, ListenableFuture<? extends V> listenableFuture) {
        this.A00 = c5v;
        this.A01 = listenableFuture;
    }
}
