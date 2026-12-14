package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.0p, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0p<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final C4I<V> A00;
    public final ListenableFuture<? extends V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        C4I<V> c4i = this.A00;
        if (c4i.value == this) {
            if (C4I.ATOMIC_HELPER.A04(c4i, this, C4I.getFutureValue(this.A01))) {
                C4I.complete(c4i);
            }
        }
    }

    public C0p(C4I<V> c4i, ListenableFuture<? extends V> listenableFuture) {
        this.A00 = c4i;
        this.A01 = listenableFuture;
    }
}
