package X;

/* renamed from: X.13E, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13E implements InterfaceC147113y {
    public final InterfaceC147113y A00;
    public final C13G A01;

    public C13E(InterfaceC147113y interfaceC147113y, C13G c13g) {
        C0U5.A04(interfaceC147113y, 1);
        this.A00 = interfaceC147113y;
        this.A01 = c13g;
    }

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        C06910gm.A1D(anonymousClass124, c13l);
        AnonymousClass148.A00();
        C13J c13j = c13l.A05;
        C0U5.A01(c13j);
        AnonymousClass130 anonymousClass130 = new AnonymousClass130(c13l, c13j, this) { // from class: X.13D
            public static final String __redex_internal_original_name = "ThreadHandoffProducer$produceResults$1$statefulRunnable$1";
            public final /* synthetic */ C13L A01;
            public final /* synthetic */ C13J A02;
            public final /* synthetic */ C13E A03;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(AnonymousClass124.this, c13l, c13j, "BackgroundThreadHandoffProducer");
                this.A02 = c13j;
                this.A01 = c13l;
                this.A03 = this;
            }

            @Override // X.AnonymousClass130, X.AbstractRunnableC145113c
            public final void A05(Object obj) {
                C13J c13j2 = this.A02;
                C13L c13l2 = this.A01;
                c13j2.A5x(c13l2, "BackgroundThreadHandoffProducer", null);
                this.A03.A00.A6l(AnonymousClass124.this, c13l2);
            }
        };
        C13L.A00(c13l, this, anonymousClass130, 8);
        C13G c13g = this.A01;
        synchronized (c13g) {
            c13g.A01.execute(anonymousClass130);
        }
    }
}
