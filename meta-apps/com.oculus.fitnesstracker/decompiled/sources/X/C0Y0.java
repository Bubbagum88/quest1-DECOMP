package X;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.0Y0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Y0 implements Runnable {
    public static final String __redex_internal_original_name = "AbstractFuture$SetFuture";
    public final AnonymousClass045 A00;
    public final ListenableFuture A01;

    @Override // java.lang.Runnable
    public final void run() {
        AnonymousClass045 anonymousClass045 = this.A00;
        if (anonymousClass045.value == this) {
            if (AnonymousClass045.ATOMIC_HELPER.A04(anonymousClass045, this, AnonymousClass045.getFutureValue(this.A01))) {
                AnonymousClass045.complete(anonymousClass045);
            }
        }
    }

    public C0Y0(AnonymousClass045 anonymousClass045, ListenableFuture listenableFuture) {
        this.A00 = anonymousClass045;
        this.A01 = listenableFuture;
    }
}
