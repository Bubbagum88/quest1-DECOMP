package X;

/* renamed from: X.0MH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MH implements C0MI, C0K9 {
    public C0K9 A00;
    public final C0MI A01;
    public final long A02;

    public C0MH(C0MI c0mi, long j) {
        this.A01 = c0mi;
        this.A02 = j;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        return this.A01.A2z(new C0MJ(c0mj.A00, c0mj.A01, c0mj.A02 - this.A02));
    }

    @Override // X.C0MI
    public final void A40(long j, boolean z) {
        this.A01.A40(j - this.A02, z);
    }

    @Override // X.C0MI
    public final long A5P(C04V c04v, long j) {
        C0MI c0mi = this.A01;
        long j2 = this.A02;
        return c0mi.A5P(c04v, j - j2) + j2;
    }

    @Override // X.InterfaceC04560Jh
    public final long A5s(long j) {
        return this.A01.A5s(j);
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A5u() {
        long jA5u = this.A01.A5u();
        if (jA5u != Long.MIN_VALUE) {
            return jA5u + this.A02;
        }
        return Long.MIN_VALUE;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A8T() {
        long jA8T = this.A01.A8T();
        if (jA8T != Long.MIN_VALUE) {
            return jA8T + this.A02;
        }
        return Long.MIN_VALUE;
    }

    @Override // X.C0MI
    public final C05030Lc AAC() {
        return this.A01.AAC();
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean ABg() {
        return this.A01.ABg();
    }

    @Override // X.C0MI
    public final void ACc() {
        this.A01.ACc();
    }

    @Override // X.InterfaceC04620Jn
    public final /* bridge */ /* synthetic */ void ADo(InterfaceC04560Jh interfaceC04560Jh) {
        C0K9 c0k9 = this.A00;
        c0k9.getClass();
        c0k9.ADo(this);
    }

    @Override // X.C0K9
    public final void AGA(C0MI c0mi) {
        C0K9 c0k9 = this.A00;
        c0k9.getClass();
        c0k9.AGA(this);
    }

    @Override // X.C0MI
    public final void AIo(C0K9 c0k9, long j) {
        this.A00 = c0k9;
        this.A01.AIo(this, j - this.A02);
    }

    @Override // X.C0MI
    public final long AJd() {
        long jAJd = this.A01.AJd();
        if (jAJd != -9223372036854775807L) {
            return jAJd + this.A02;
        }
        return -9223372036854775807L;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final void AJq(long j) {
        this.A01.AJq(j - this.A02);
    }

    @Override // X.C0MI
    public final long ALK(long j) {
        C0MI c0mi = this.A01;
        long j2 = this.A02;
        return c0mi.ALK(j - j2) + j2;
    }

    @Override // X.C0MI
    public final long ALM(C05K[] c05kArr, C0JN[] c0jnArr, boolean[] zArr, boolean[] zArr2, long j) {
        int length = c05kArr.length;
        C05K[] c05kArr2 = new C05K[length];
        int i = 0;
        while (true) {
            C05K c05k = null;
            if (i >= length) {
                break;
            }
            C05L c05l = (C05L) c05kArr[i];
            if (c05l != null) {
                c05k = c05l.A00;
            }
            c05kArr2[i] = c05k;
            i++;
        }
        C0MI c0mi = this.A01;
        long j2 = this.A02;
        long jALM = c0mi.ALM(c05kArr2, c0jnArr, zArr, zArr2, j - j2);
        for (int i2 = 0; i2 < length; i2++) {
            C05K c05k2 = c05kArr2[i2];
            if (c05k2 == null) {
                c05kArr[i2] = null;
            } else {
                C05K c05k3 = c05kArr[i2];
                if (c05k3 == null || ((C05L) c05k3).A00 != c05k2) {
                    c05kArr[i2] = new C05L(c05k2, j2);
                }
            }
        }
        return jALM + j2;
    }
}
