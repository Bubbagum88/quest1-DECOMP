package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.0AN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AN<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final C06T<V> A00;
    public final ListenableFuture<? extends V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        C06T<V> c06t = this.A00;
        if (c06t.value == this) {
            if (C06T.ATOMIC_HELPER.A04(c06t, this, C06T.getFutureValue(this.A01))) {
                C06T.complete(c06t);
            }
        }
    }

    public C0AN(C06T<V> c06t, ListenableFuture<? extends V> listenableFuture) {
        this.A00 = c06t;
        this.A01 = listenableFuture;
    }
}
