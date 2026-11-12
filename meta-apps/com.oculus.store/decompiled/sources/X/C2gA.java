package X;

/* renamed from: X.2gA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2gA implements C0WK {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C2gA(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A00 = obj2;
        this.A01 = obj;
    }

    @Override // X.C0WK
    public final void ABI(Object obj) {
        switch (this.$t) {
            case 9:
                ((InterfaceC07960Wt) obj).ADy((C0P5) this.A00, (C05740Ny) this.A01);
                break;
            case 10:
                ((InterfaceC07960Wt) obj).AFt((C01V) this.A01);
                break;
            case 12:
                ((InterfaceC07960Wt) obj).AE6((Exception) this.A01);
                break;
            case 13:
                ((InterfaceC07960Wt) obj).AI2((C012605r) this.A01);
                break;
            case 15:
                ((InterfaceC07960Wt) obj).AIB((C012305n) this.A01);
                break;
        }
    }
}
