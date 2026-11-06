package X;

import java.util.concurrent.Semaphore;

/* renamed from: X.211, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass211 implements C2D5 {
    public final AnonymousClass212<byte[]> A00;
    public final Semaphore A01;
    public final InterfaceC28971af<byte[]> A02;

    public AnonymousClass211(InterfaceC40001uf interfaceC40001uf) {
        interfaceC40001uf.getClass();
        this.A00 = new AnonymousClass212<>();
        this.A01 = new Semaphore(1);
        this.A02 = new AnonymousClass253(this, 1);
        interfaceC40001uf.AJw(this);
    }

    @Override // X.C2D5
    public final void ANX(C28b c28b) {
        Semaphore semaphore = this.A01;
        if (semaphore.tryAcquire()) {
            semaphore.release();
        }
    }
}
