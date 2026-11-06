package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.1a0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1a0<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final AbstractC05831Zx<V> A00;
    public final ListenableFuture<? extends V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        AbstractC05831Zx<V> abstractC05831Zx = this.A00;
        if (abstractC05831Zx.value == this) {
            if (AbstractC05831Zx.A01.A02(abstractC05831Zx, this, AbstractC05831Zx.A00(this.A01))) {
                AbstractC05831Zx.A04(abstractC05831Zx);
            }
        }
    }

    public C1a0(AbstractC05831Zx<V> abstractC05831Zx, ListenableFuture<? extends V> listenableFuture) {
        this.A00 = abstractC05831Zx;
        this.A01 = listenableFuture;
    }
}
