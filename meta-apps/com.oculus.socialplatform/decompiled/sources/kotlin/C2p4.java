package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.2p4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2p4<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final C2p3<V> A00;
    public final ListenableFuture<? extends V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        C2p3<V> c2p3 = this.A00;
        if (c2p3.value == this) {
            if (C2p3.A01.A02(c2p3, this, C2p3.A00(this.A01))) {
                C2p3.A03(c2p3);
            }
        }
    }

    public C2p4(C2p3<V> owner, ListenableFuture<? extends V> future) {
        this.A00 = owner;
        this.A01 = future;
    }
}
