package X;

/* renamed from: X.2Ki, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Ki implements C2RR, InterfaceC35281m1 {
    public C2RR A00;
    public final AbstractC46342Kn A01;
    public final AbstractC35291m2 A02;
    public final /* synthetic */ C46322Kj A03;

    /* JADX WARN: Multi-variable type inference failed */
    public C2Ki(AbstractC46342Kn abstractC46342Kn, AbstractC35291m2 abstractC35291m2, AbstractC46342Kn abstractC46342Kn2) {
        this.A03 = abstractC35291m2;
        this.A02 = abstractC46342Kn2;
        this.A01 = abstractC46342Kn;
        abstractC46342Kn2.A04(this);
    }

    @Override // X.InterfaceC35281m1
    public final void AHK(EnumC35161lp enumC35161lp, C1JD c1jd) {
        C12060fs.A0P(enumC35161lp, 1);
        if (enumC35161lp == EnumC35161lp.ON_START) {
            final C46322Kj c46322Kj = this.A03;
            final AbstractC46342Kn abstractC46342Kn = this.A01;
            c46322Kj.A05.add(abstractC46342Kn);
            C2RR c2rr = new C2RR(abstractC46342Kn, c46322Kj) { // from class: X.2Kl
                public final AbstractC46342Kn A00;
                public final /* synthetic */ C46322Kj A01;

                /* JADX WARN: Multi-variable type inference failed */
                {
                    this.A01 = c46322Kj;
                    this.A00 = abstractC46342Kn;
                }

                @Override // X.C2RR
                public final void cancel() {
                    C46322Kj c46322Kj2 = this.A01;
                    C12940hh<AbstractC46342Kn> c12940hh = c46322Kj2.A05;
                    AbstractC46342Kn abstractC46342Kn2 = this.A00;
                    c12940hh.remove(abstractC46342Kn2);
                    if (C12060fs.areEqual(c46322Kj2.A00, abstractC46342Kn2)) {
                        abstractC46342Kn2.A00();
                        c46322Kj2.A00 = null;
                    }
                    abstractC46342Kn2.A02.remove(this);
                    C1Hd<C2RN> c1Hd = abstractC46342Kn2.A00;
                    if (c1Hd != null) {
                        c1Hd.ABD();
                    }
                    abstractC46342Kn2.A00 = null;
                }
            };
            abstractC46342Kn.A02.add(c2rr);
            C46322Kj.A01(c46322Kj);
            abstractC46342Kn.A00 = new C18750ti(c46322Kj, 1);
            this.A00 = c2rr;
            return;
        }
        if (enumC35161lp != EnumC35161lp.ON_STOP) {
            if (enumC35161lp == EnumC35161lp.ON_DESTROY) {
                cancel();
            }
        } else {
            C2RR c2rr2 = this.A00;
            if (c2rr2 != null) {
                c2rr2.cancel();
            }
        }
    }

    @Override // X.C2RR
    public final void cancel() {
        this.A02.A05(this);
        this.A01.A02.remove(this);
        C2RR c2rr = this.A00;
        if (c2rr != null) {
            c2rr.cancel();
        }
        this.A00 = null;
    }
}
