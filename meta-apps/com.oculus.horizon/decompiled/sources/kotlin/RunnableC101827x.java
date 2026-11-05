package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.27x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC101827x<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final AbstractC099626t<V> A00;
    public final ListenableFuture<? extends V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        AbstractC099626t<V> abstractC099626t = this.A00;
        if (abstractC099626t.value == this) {
            if (AbstractC099626t.A01.A02(abstractC099626t, this, AbstractC099626t.A00(this.A01))) {
                AbstractC099626t.A03(abstractC099626t);
            }
        }
    }

    public RunnableC101827x(AbstractC099626t<V> abstractC099626t, ListenableFuture<? extends V> listenableFuture) {
        this.A00 = abstractC099626t;
        this.A01 = listenableFuture;
    }
}
