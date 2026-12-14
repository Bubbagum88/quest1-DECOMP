package X;

import java.util.concurrent.Executor;

/* renamed from: X.127, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass127 implements InterfaceC147113y {
    public final C11A A00;
    public final Executor A01;
    public final InterfaceC147113y A02;
    public final C11Y A03;
    public final boolean A04;

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        this.A02.A6l(new AnonymousClass121(anonymousClass124, c13l, this, this.A03, this.A04), c13l);
    }

    public AnonymousClass127(C11A c11a, InterfaceC147113y interfaceC147113y, C11Y c11y, Executor executor, boolean z) {
        this.A01 = executor;
        this.A00 = c11a;
        this.A02 = interfaceC147113y;
        this.A03 = c11y;
        this.A04 = z;
    }
}
