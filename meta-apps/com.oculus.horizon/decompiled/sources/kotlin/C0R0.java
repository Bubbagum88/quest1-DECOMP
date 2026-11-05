package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.0R0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R0<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final C05C<V> A00;
    public final ListenableFuture<? extends V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        C05C<V> c05c = this.A00;
        if (c05c.value == this) {
            if (C05C.ATOMIC_HELPER.A04(c05c, this, C05C.getFutureValue(this.A01))) {
                C05C.complete(c05c);
            }
        }
    }

    public C0R0(C05C<V> c05c, ListenableFuture<? extends V> listenableFuture) {
        this.A00 = c05c;
        this.A01 = listenableFuture;
    }
}
