package X;

/* renamed from: X.0NW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NW implements C0MI, C0K9 {
    public long A00;
    public long A01;
    public long A02;
    public C0NV A03;
    public C0K9 A04;
    public C0NZ[] A05 = new C0NZ[0];
    public final C0MI A06;

    public C0NW(C0MI c0mi, long j, long j2, boolean z) {
        this.A06 = c0mi;
        this.A01 = z ? j : -9223372036854775807L;
        this.A02 = j;
        this.A00 = j2;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        return this.A06.A2z(c0mj);
    }

    @Override // X.C0MI
    public final void A40(long j, boolean z) {
        this.A06.A40(j, z);
    }

    @Override // X.C0MI
    public final long A5P(C04V c04v, long j) {
        C04V c04v2 = c04v;
        long j2 = this.A02;
        if (j == j2) {
            return j2;
        }
        long j3 = c04v2.A01;
        long jMax = Math.max(0L, Math.min(j3, j - j2));
        long j4 = c04v2.A00;
        long j5 = this.A00;
        long jMax2 = Math.max(0L, Math.min(j4, j5 == Long.MIN_VALUE ? Long.MAX_VALUE : j5 - j));
        if (jMax != j3 || jMax2 != j4) {
            c04v2 = new C04V(jMax, jMax2);
        }
        return this.A06.A5P(c04v2, j);
    }

    @Override // X.InterfaceC04560Jh
    public final long A5s(long j) {
        return this.A06.A5s(j);
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A5u() {
        long jA5u = this.A06.A5u();
        if (jA5u != Long.MIN_VALUE) {
            long j = this.A00;
            if (j == Long.MIN_VALUE || jA5u < j) {
                return jA5u;
            }
        }
        return Long.MIN_VALUE;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A8T() {
        long jA8T = this.A06.A8T();
        if (jA8T != Long.MIN_VALUE) {
            long j = this.A00;
            if (j == Long.MIN_VALUE || jA8T < j) {
                return jA8T;
            }
        }
        return Long.MIN_VALUE;
    }

    @Override // X.C0MI
    public final C05030Lc AAC() {
        return this.A06.AAC();
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean ABg() {
        return this.A06.ABg();
    }

    @Override // X.C0MI
    public final void ACc() throws C0NV {
        C0NV c0nv = this.A03;
        if (c0nv != null) {
            throw c0nv;
        }
        this.A06.ACc();
    }

    @Override // X.InterfaceC04620Jn
    public final /* bridge */ /* synthetic */ void ADo(InterfaceC04560Jh interfaceC04560Jh) {
        C0K9 c0k9 = this.A04;
        c0k9.getClass();
        c0k9.ADo(this);
    }

    @Override // X.C0K9
    public final void AGA(C0MI c0mi) {
        if (this.A03 == null) {
            C0K9 c0k9 = this.A04;
            c0k9.getClass();
            c0k9.AGA(this);
        }
    }

    @Override // X.C0MI
    public final void AIo(C0K9 c0k9, long j) {
        this.A04 = c0k9;
        this.A06.AIo(this, j);
    }

    @Override // X.C0MI
    public final long AJd() {
        if (AnonymousClass002.A1I((this.A01 > (-9223372036854775807L) ? 1 : (this.A01 == (-9223372036854775807L) ? 0 : -1)))) {
            long j = this.A01;
            this.A01 = -9223372036854775807L;
            long jAJd = AJd();
            return jAJd != -9223372036854775807L ? jAJd : j;
        }
        long jAJd2 = this.A06.AJd();
        if (jAJd2 == -9223372036854775807L) {
            return -9223372036854775807L;
        }
        long j2 = this.A02;
        long j3 = this.A00;
        long jMax = Math.max(jAJd2, j2);
        return j3 != Long.MIN_VALUE ? Math.min(jMax, j3) : jMax;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final void AJq(long j) {
        this.A06.AJq(j);
    }

    @Override // X.C0MI
    public final long ALK(long j) {
        this.A01 = -9223372036854775807L;
        for (C0NZ c0nz : this.A05) {
            if (c0nz != null) {
                c0nz.A00 = false;
            }
        }
        long jALK = this.A06.ALK(j);
        long j2 = this.A02;
        long j3 = this.A00;
        long jMax = Math.max(jALK, j2);
        return j3 != Long.MIN_VALUE ? Math.min(jMax, j3) : jMax;
    }

    @Override // X.C0MI
    public final long ALM(C05K[] c05kArr, C0JN[] c0jnArr, boolean[] zArr, boolean[] zArr2, long j) {
        long j2;
        int length = c05kArr.length;
        C0NZ[] c0nzArr = new C0NZ[length];
        this.A05 = c0nzArr;
        C05K[] c05kArr2 = new C05K[length];
        int i = 0;
        while (true) {
            C05K c05k = null;
            if (i >= length) {
                break;
            }
            C0NZ c0nz = (C0NZ) c05kArr[i];
            c0nzArr[i] = c0nz;
            if (c0nz != null) {
                c05k = c0nz.A01;
            }
            c05kArr2[i] = c05k;
            i++;
        }
        long jALM = this.A06.ALM(c05kArr2, c0jnArr, zArr, zArr2, j);
        long j3 = this.A00;
        long jMax = Math.max(jALM, j);
        if (j3 != Long.MIN_VALUE) {
            jMax = Math.min(jMax, j3);
        }
        if (AnonymousClass002.A1I((this.A01 > (-9223372036854775807L) ? 1 : (this.A01 == (-9223372036854775807L) ? 0 : -1)))) {
            if (jALM >= j) {
                if (jALM != 0) {
                    for (C0JN c0jn : c0jnArr) {
                        if (c0jn != null) {
                            C0SU c0suA9Y = c0jn.A9Y();
                            if (!C0S4.A0B(c0suA9Y.A0b, c0suA9Y.A0W)) {
                            }
                        }
                    }
                }
                j2 = -9223372036854775807L;
            }
            j2 = jMax;
            break;
        } else {
            j2 = -9223372036854775807L;
        }
        this.A01 = j2;
        for (int i2 = 0; i2 < length; i2++) {
            C05K c05k2 = c05kArr2[i2];
            C0NZ[] c0nzArr2 = this.A05;
            if (c05k2 == null) {
                c0nzArr2[i2] = null;
            } else {
                C0NZ c0nz2 = c0nzArr2[i2];
                if (c0nz2 == null || c0nz2.A01 != c05kArr2[i2]) {
                    c0nzArr2[i2] = new C0NZ(this, c05kArr2[i2]);
                }
            }
            c05kArr[i2] = c0nzArr2[i2];
        }
        return jMax;
    }
}
