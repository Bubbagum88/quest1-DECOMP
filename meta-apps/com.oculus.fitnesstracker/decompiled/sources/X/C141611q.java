package X;

import java.util.concurrent.Executor;

/* renamed from: X.11q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C141611q implements InterfaceC147113y {
    public final C0GA A00;
    public final C11380sO A01;
    public final C11x A02;
    public final Executor A03;
    public final boolean A04;
    public final C0GH A05;
    public final AnonymousClass145 A06;
    public final InterfaceC147113y A07;

    @Override // X.InterfaceC147113y
    public final void A6l(final AnonymousClass124 anonymousClass124, final C13L c13l) {
        C06910gm.A1D(anonymousClass124, c13l);
        AnonymousClass148.A00();
        C143512l c143512l = c13l.A07;
        C0U5.A01(c143512l);
        this.A07.A6l(!C145913m.A00(c143512l.A03) ? new AbstractC142311z(anonymousClass124, c13l, this) { // from class: X.11l
            public final /* synthetic */ C141611q A00;

            {
                this.A00 = this;
            }
        } : new C141111j(new C11p(this.A05), this.A06, anonymousClass124, c13l, this), c13l);
    }

    public C141611q(C0GA c0ga, C0GH c0gh, C11380sO c11380sO, C11x c11x, AnonymousClass145 anonymousClass145, InterfaceC147113y interfaceC147113y, Executor executor, boolean z) {
        this.A05 = c0gh;
        this.A03 = executor;
        this.A02 = c11x;
        this.A06 = anonymousClass145;
        this.A04 = z;
        this.A07 = interfaceC147113y;
        this.A01 = c11380sO;
        this.A00 = c0ga;
    }
}
