package X;

/* renamed from: X.0NZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NZ implements C05K {
    public boolean A00;
    public final C05K A01;
    public final /* synthetic */ C0NW A02;

    public C0NZ(C0NW c0nw, C05K c05k) {
        this.A02 = c0nw;
        this.A01 = c05k;
    }

    @Override // X.C05K
    public final boolean ABt() {
        return !AnonymousClass002.A1I((this.A02.A01 > (-9223372036854775807L) ? 1 : (this.A02.A01 == (-9223372036854775807L) ? 0 : -1))) && this.A01.ABt();
    }

    @Override // X.C05K
    public final void ACb() {
        this.A01.ACb();
    }

    @Override // X.C05K
    public final int AJb(C06600Rj c06600Rj, C06430Qq c06430Qq, int i) {
        C0NW c0nw = this.A02;
        if (AnonymousClass002.A1I((c0nw.A01 > (-9223372036854775807L) ? 1 : (c0nw.A01 == (-9223372036854775807L) ? 0 : -1)))) {
            return -3;
        }
        if (this.A00) {
            ((AbstractC04830Ki) c06600Rj).A00 = 4;
            return -4;
        }
        long jA5u = c0nw.A5u();
        int iAJb = this.A01.AJb(c06600Rj, c06430Qq, i);
        if (iAJb != -5) {
            long j = c0nw.A00;
            if (j == Long.MIN_VALUE || (iAJb != -4 ? !(iAJb == -3 && jA5u == Long.MIN_VALUE && !c06600Rj.A03) : c06600Rj.A00 < j)) {
                return iAJb;
            }
            c06600Rj.A02();
            ((AbstractC04830Ki) c06600Rj).A00 = 4;
            this.A00 = true;
            return -4;
        }
        C0SU c0su = c06430Qq.A00;
        c0su.getClass();
        int i2 = c0su.A0B;
        if (i2 != 0 || c0su.A0C != 0) {
            if (c0nw.A02 != 0) {
                i2 = 0;
            }
            int i3 = c0nw.A00 == Long.MIN_VALUE ? c0su.A0C : 0;
            C06750Sa c06750Sa = new C06750Sa(c0su);
            c06750Sa.A09 = i2;
            c06750Sa.A0A = i3;
            c06430Qq.A00 = new C0SU(c06750Sa);
        }
        return -5;
    }

    @Override // X.C05K
    public final int AMr(long j) {
        if (AnonymousClass002.A1I((this.A02.A01 > (-9223372036854775807L) ? 1 : (this.A02.A01 == (-9223372036854775807L) ? 0 : -1)))) {
            return -3;
        }
        return this.A01.AMr(j);
    }
}
