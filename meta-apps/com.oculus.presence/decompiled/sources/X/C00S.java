package X;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.00S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00S implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final C0TJ A00;
    public final ListenableFuture A01;

    @Override // java.lang.Runnable
    public final void run() {
        C0TJ c0tj = this.A00;
        if (c0tj.value == this) {
            if (C0TJ.ATOMIC_HELPER.A04(c0tj, this, C0TJ.getFutureValue(this.A01))) {
                C0TJ.complete(c0tj);
            }
        }
    }

    public C00S(C0TJ c0tj, ListenableFuture listenableFuture) {
        this.A00 = c0tj;
        this.A01 = listenableFuture;
    }
}
