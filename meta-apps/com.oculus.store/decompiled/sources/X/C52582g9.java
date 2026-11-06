package X;

/* renamed from: X.2g9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52582g9 implements C0WK {
    public final int $t = 0;
    public final int A00;
    public final Object A01;

    public C52582g9(C0LI c0li, int i) {
        this.A01 = c0li;
        this.A00 = i;
    }

    @Override // X.C0WK
    public final void ABI(Object obj) {
        if (this.$t != 0) {
            ((InterfaceC07960Wt) obj).AE9(this.A00);
        } else {
            C0LI c0li = (C0LI) this.A01;
            int i = this.A00;
            C07280Ub c07280Ub = C07280Ub.$redex_init_class;
            ((InterfaceC07670Vq) obj).AFK(c0li, i);
        }
    }

    public C52582g9(C0P5 c0p5, int i) {
        this.A01 = c0p5;
        this.A00 = i;
    }
}
