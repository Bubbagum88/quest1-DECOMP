package X;

/* renamed from: X.05L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05L implements C05K {
    public final C05K A00;
    public final long A01;

    public C05L(C05K c05k, long j) {
        this.A00 = c05k;
        this.A01 = j;
    }

    @Override // X.C05K
    public final boolean ABt() {
        return this.A00.ABt();
    }

    @Override // X.C05K
    public final void ACb() {
        this.A00.ACb();
    }

    @Override // X.C05K
    public final int AJb(C06600Rj c06600Rj, C06430Qq c06430Qq, int i) {
        int iAJb = this.A00.AJb(c06600Rj, c06430Qq, i);
        if (iAJb == -4) {
            c06600Rj.A00 = AnonymousClass002.A0P(c06600Rj.A00 + this.A01);
        }
        return iAJb;
    }

    @Override // X.C05K
    public final int AMr(long j) {
        return this.A00.AMr(j - this.A01);
    }
}
