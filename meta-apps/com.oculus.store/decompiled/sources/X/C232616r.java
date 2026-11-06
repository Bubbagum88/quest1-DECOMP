package X;

/* renamed from: X.16r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C232616r implements C15L {
    public static C232616r A04;
    public int A00;
    public Integer A01;
    public String A02;
    public boolean A03;

    public final synchronized String A00() {
        StringBuilder sb;
        sb = new StringBuilder("UFS-");
        sb.append(this.A02);
        sb.append("-");
        sb.append(1 - this.A01.intValue() != 0 ? "fg" : "bg");
        sb.append("-");
        sb.append(this.A00);
        return sb.toString();
    }

    @Override // X.C15L
    public final synchronized void ADU() {
        this.A00++;
        this.A01 = C1VU.A01;
    }

    @Override // X.C15L
    public final synchronized void AEd() {
        this.A00++;
        this.A01 = C1VU.A00;
    }

    @Override // X.C15L
    public final synchronized void AO8(C015506x c015506x) {
        if (this.A03) {
            this.A00++;
        }
    }

    @Override // X.C15L
    public final void AO9() {
    }
}
