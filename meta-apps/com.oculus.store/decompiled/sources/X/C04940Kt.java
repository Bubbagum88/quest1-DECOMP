package X;

/* renamed from: X.0Kt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04940Kt implements C05K {
    public int A00;
    public boolean A01;
    public final /* synthetic */ C04910Kq A02;

    public C04940Kt(C04910Kq c04910Kq) {
        this.A02 = c04910Kq;
    }

    private void A00() {
        if (this.A01) {
            return;
        }
        C04910Kq c04910Kq = this.A02;
        C05700Nu c05700Nu = c04910Kq.A05;
        C0SU c0su = c04910Kq.A04;
        c05700Nu.A05(c0su, null, C0S4.A01(c0su.A0b), 0, 0L);
        this.A01 = true;
    }

    @Override // X.C05K
    public final boolean ABt() {
        return this.A02.A01;
    }

    @Override // X.C05K
    public final void ACb() {
    }

    @Override // X.C05K
    public final int AJb(C06600Rj c06600Rj, C06430Qq c06430Qq, int i) {
        A00();
        C04910Kq c04910Kq = this.A02;
        boolean z = c04910Kq.A01;
        if (z && c04910Kq.A02 == null) {
            this.A00 = 2;
        }
        int i2 = this.A00;
        if (i2 == 2) {
            ((AbstractC04830Ki) c06600Rj).A00 |= 4;
        } else {
            if ((i & 2) != 0 || i2 == 0) {
                c06430Qq.A00 = c04910Kq.A04;
                this.A00 = 1;
                return -5;
            }
            if (!z) {
                return -3;
            }
            c04910Kq.A02.getClass();
            ((AbstractC04830Ki) c06600Rj).A00 |= 1;
            c06600Rj.A00 = 0L;
            if ((i & 4) == 0) {
                c06600Rj.A04(c04910Kq.A00);
                c06600Rj.A01.put(c04910Kq.A02, 0, c04910Kq.A00);
            }
            if ((i & 1) == 0) {
                this.A00 = 2;
                return -4;
            }
        }
        return -4;
    }

    @Override // X.C05K
    public final int AMr(long j) {
        A00();
        if (j <= 0 || this.A00 == 2) {
            return 0;
        }
        this.A00 = 2;
        return 1;
    }
}
