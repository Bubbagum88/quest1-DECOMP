package X;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.1B7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1B7 implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final C1B6 A00;
    public final ListenableFuture A01;

    @Override // java.lang.Runnable
    public final void run() {
        C1B6 c1b6 = this.A00;
        if (c1b6.value == this) {
            if (C1B6.A01.A02(c1b6, this, C1B6.A00(this.A01))) {
                C1B6.A03(c1b6);
            }
        }
    }

    public C1B7(C1B6 owner, ListenableFuture future) {
        this.A00 = owner;
        this.A01 = future;
    }
}
