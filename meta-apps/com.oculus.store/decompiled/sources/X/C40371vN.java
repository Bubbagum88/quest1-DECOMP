package X;

/* renamed from: X.1vN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40371vN<T> implements InterfaceC39771uH<T> {
    public final InterfaceC39771uH<T> A00;
    public final C36431ns A01;

    public C40371vN(InterfaceC39771uH interfaceC39771uH, C36431ns c36431ns) {
        this.A00 = interfaceC39771uH;
        this.A01 = c36431ns;
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(final InterfaceC40921wI<T> interfaceC40921wI, final InterfaceC40391vP interfaceC40391vP) {
        C27n c27nA7W;
        C12060fs.A0P(interfaceC40921wI, 0);
        C12060fs.A0P(interfaceC40391vP, 1);
        C2DL.A00();
        C437827v c437827v = (C437827v) interfaceC40391vP;
        final C1vE c1vE = c437827v.A05;
        if (interfaceC40391vP instanceof C437827v) {
            c27nA7W = c437827v.A04;
        } else {
            try {
                c27nA7W = interfaceC40391vP.A7W();
            } catch (UnsupportedOperationException unused) {
            }
        }
        if (c27nA7W != null && (!c27nA7W.A0E.A04.ABD().booleanValue())) {
            c1vE.AGN(interfaceC40391vP, "BackgroundThreadHandoffProducer");
            c1vE.AGL(interfaceC40391vP, "BackgroundThreadHandoffProducer", null);
            this.A00.AIw(interfaceC40921wI, interfaceC40391vP);
            return;
        }
        AbstractC40221v7<T> abstractC40221v7 = new AbstractC40221v7<T>(interfaceC40391vP, c1vE, this) { // from class: X.1vM
            public static final String __redex_internal_original_name = "ThreadHandoffProducer$produceResults$1$statefulRunnable$1";
            public final /* synthetic */ InterfaceC40391vP A01;
            public final /* synthetic */ C1vE A02;
            public final /* synthetic */ C40371vN<T> A03;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Incorrect types in method signature: (LX/1wI<TT;>;LX/1vE;LX/1vP;LX/1vN<TT;>;)V */
            {
                super(this.A00, interfaceC40391vP, c1vE, "BackgroundThreadHandoffProducer");
                this.A02 = c1vE;
                this.A01 = interfaceC40391vP;
                this.A03 = this;
            }

            @Override // X.AbstractRunnableC39721uC
            public final T A01() {
                return null;
            }

            @Override // X.AbstractRunnableC39721uC
            public final void A04(T t) {
            }

            @Override // X.AbstractC40221v7, X.AbstractRunnableC39721uC
            public final void A05(T t) {
                C1vE c1vE2 = this.A02;
                InterfaceC40391vP interfaceC40391vP2 = this.A01;
                c1vE2.AGL(interfaceC40391vP2, "BackgroundThreadHandoffProducer", null);
                this.A03.A00.AIw(this.A00, interfaceC40391vP2);
            }
        };
        interfaceC40391vP.A1b(new C52172fO(this, 8, abstractC40221v7));
        C36431ns c36431ns = this.A01;
        synchronized (c36431ns) {
            c36431ns.A01.execute(abstractC40221v7);
        }
    }
}
