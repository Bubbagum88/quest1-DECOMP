package X;

/* renamed from: X.0Gy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03990Gy implements InterfaceC09170ak {
    public final int $t;
    public final Object A00;

    public C03990Gy(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.InterfaceC09170ak
    public final void A2u(C08430Yp c08430Yp, long j) {
        C0M7[] c0m7Arr;
        switch (this.$t) {
            case 0:
                c0m7Arr = ((C0Z1) this.A00).A0L;
                break;
            case 1:
                c0m7Arr = ((C0Z2) this.A00).A0I;
                break;
            case 2:
                c0m7Arr = ((C08450Yr) this.A00).A01;
                break;
            default:
                AbstractC08480Yu.A01(c08430Yp, ((C08460Ys) this.A00).A00, j);
                return;
        }
        AbstractC08480Yu.A00(c08430Yp, c0m7Arr, j);
    }
}
