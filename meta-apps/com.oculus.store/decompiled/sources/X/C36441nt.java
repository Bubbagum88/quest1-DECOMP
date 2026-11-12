package X;

/* renamed from: X.1nt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36441nt implements AutoCloseable, InterfaceC35281m1 {
    public boolean A00;
    public final C1IY A01;
    public final String A02;

    public C36441nt(C1IY c1iy, String str) {
        this.A02 = str;
        this.A01 = c1iy;
    }

    public final void A00(AbstractC35291m2 abstractC35291m2, C2HD c2hd) {
        if (this.A00) {
            throw AnonymousClass000.A0Y("Already attached to lifecycleOwner");
        }
        this.A00 = true;
        abstractC35291m2.A04(this);
        c2hd.A03(this.A01.A00.A00, this.A02);
    }

    @Override // X.InterfaceC35281m1
    public final void AHK(EnumC35161lp enumC35161lp, C1JD c1jd) {
        boolean zA0c = C12060fs.A0c(c1jd, enumC35161lp);
        if (enumC35161lp == EnumC35161lp.ON_DESTROY) {
            this.A00 = zA0c;
            c1jd.A7y().A05(this);
        }
    }

    @Override // java.lang.AutoCloseable
    public final void close() {
    }
}
