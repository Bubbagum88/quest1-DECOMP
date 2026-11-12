package X;

/* renamed from: X.0LH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LH implements C05K, InterfaceC05080Lh {
    public final int A00;
    public final /* synthetic */ C0L9 A01;

    public C0LH(C0L9 c0l9, int i) {
        this.A01 = c0l9;
        this.A00 = i;
    }

    @Override // X.C05K
    public final boolean ABt() {
        C0L9 c0l9 = this.A01;
        return (c0l9.A0C || C0L9.A06(c0l9) || !c0l9.A0H[this.A00].A0K(c0l9.A0B)) ? false : true;
    }

    @Override // X.C05K
    public final void ACb() {
        C0L9 c0l9 = this.A01;
        c0l9.A0H[this.A00].A0B();
        C0L9.A03(c0l9);
    }

    @Override // X.C05K
    public final int AJb(C06600Rj c06600Rj, C06430Qq c06430Qq, int i) {
        C0L9 c0l9 = this.A01;
        int i2 = this.A00;
        if (c0l9.A0C || C0L9.A06(c0l9)) {
            return -3;
        }
        C0L9.A04(c0l9, i2);
        int iA06 = c0l9.A0H[i2].A06(c06600Rj, c06430Qq, i, c0l9.A0B);
        if (iA06 == -3) {
            C0L9.A05(c0l9, i2);
        }
        return iA06;
    }

    @Override // X.C05K
    public final int AMr(long j) {
        C0L9 c0l9 = this.A01;
        int i = this.A00;
        if (c0l9.A0C || C0L9.A06(c0l9)) {
            return 0;
        }
        C0L9.A04(c0l9, i);
        C06260Pz c06260Pz = c0l9.A0H[i];
        int iA05 = c06260Pz.A05(j, c0l9.A0B);
        c06260Pz.A0F(iA05);
        if (iA05 == 0) {
            C0L9.A05(c0l9, i);
        }
        return iA05;
    }
}
