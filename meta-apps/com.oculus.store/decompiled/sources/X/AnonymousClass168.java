package X;

import java.util.concurrent.CountDownLatch;

/* renamed from: X.168, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass168 implements C16V, C16S, InterfaceC231916j {
    public final CountDownLatch A00 = new CountDownLatch(1);

    public /* synthetic */ AnonymousClass168(AbstractC231816i abstractC231816i) {
    }

    @Override // X.C16V
    public final void AEQ(Exception exc) {
        this.A00.countDown();
    }

    @Override // X.C16S
    public final void AHX(T t) {
        this.A00.countDown();
    }

    public AnonymousClass168() {
    }
}
