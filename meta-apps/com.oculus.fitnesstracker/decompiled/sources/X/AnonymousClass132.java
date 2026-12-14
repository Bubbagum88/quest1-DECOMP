package X;

import java.util.concurrent.Executor;

/* renamed from: X.132, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass132 implements InterfaceC147113y {
    public final AbstractC11140rx A00;
    public final Executor A01;
    public final InterfaceC147113y A02;

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        final C12L c12l = new C12L(anonymousClass124, c13l, this, c13l.A05, c13l.A07.A0A);
        this.A02.A6l(new AnonymousClass126(c12l) { // from class: X.13U
        }, c13l);
    }

    public AnonymousClass132(AbstractC11140rx abstractC11140rx, InterfaceC147113y interfaceC147113y, Executor executor) {
        this.A02 = interfaceC147113y;
        this.A00 = abstractC11140rx;
        this.A01 = executor;
    }
}
