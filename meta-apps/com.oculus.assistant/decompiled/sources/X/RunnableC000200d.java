package X;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.00d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC000200d implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final AbstractC003502h A00;
    public final ListenableFuture A01;

    @Override // java.lang.Runnable
    public final void run() {
        AbstractC003502h abstractC003502h = this.A00;
        if (abstractC003502h.value == this) {
            if (AbstractC003502h.ATOMIC_HELPER.A04(abstractC003502h, this, AbstractC003502h.getFutureValue(this.A01))) {
                AbstractC003502h.complete(abstractC003502h);
            }
        }
    }

    public RunnableC000200d(AbstractC003502h abstractC003502h, ListenableFuture listenableFuture) {
        this.A00 = abstractC003502h;
        this.A01 = listenableFuture;
    }
}
