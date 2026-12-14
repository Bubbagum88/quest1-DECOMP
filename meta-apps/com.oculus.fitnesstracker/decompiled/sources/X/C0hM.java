package X;

/* renamed from: X.0hM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0hM {
    public long A00 = 0;
    public C0hM A01;

    private void A00() {
        if (this.A01 == null) {
            this.A01 = new C0hM();
        }
    }

    public final int A01(int i) {
        long j;
        C0hM c0hM = this.A01;
        if (c0hM == null) {
            if (i >= 64) {
                j = this.A00;
                return Long.bitCount(j);
            }
        } else if (i >= 64) {
            return c0hM.A01(i - 64) + Long.bitCount(this.A00);
        }
        j = this.A00 & ((1 << i) - 1);
        return Long.bitCount(j);
    }

    public final void A02() {
        this.A00 = 0L;
        C0hM c0hM = this.A01;
        if (c0hM != null) {
            c0hM.A02();
        }
    }

    public final void A03(int i) {
        if (i < 64) {
            this.A00 &= (1 << i) ^ (-1);
            return;
        }
        C0hM c0hM = this.A01;
        if (c0hM != null) {
            c0hM.A03(i - 64);
        }
    }

    public final void A04(int i) {
        if (i < 64) {
            this.A00 |= 1 << i;
        } else {
            A00();
            this.A01.A04(i - 64);
        }
    }

    public final void A05(int i, boolean z) {
        if (i >= 64) {
            A00();
            this.A01.A05(i - 64, z);
            return;
        }
        long j = this.A00;
        boolean A1P = AnonymousClass000.A1P(((Long.MIN_VALUE & j) > 0L ? 1 : ((Long.MIN_VALUE & j) == 0L ? 0 : -1)));
        long j2 = (1 << i) - 1;
        this.A00 = ((j & (j2 ^ (-1))) << 1) | (j & j2);
        if (z) {
            A04(i);
        } else {
            A03(i);
        }
        if (A1P || this.A01 != null) {
            A00();
            this.A01.A05(0, A1P);
        }
    }

    public final boolean A06(int i) {
        if (i < 64) {
            return AnonymousClass000.A1P(((this.A00 & (1 << i)) > 0L ? 1 : ((this.A00 & (1 << i)) == 0L ? 0 : -1)));
        }
        A00();
        return this.A01.A06(i - 64);
    }

    public final boolean A07(int i) {
        if (i >= 64) {
            A00();
            return this.A01.A07(i - 64);
        }
        long j = 1 << i;
        long j2 = this.A00;
        boolean A1P = AnonymousClass000.A1P(((j2 & j) > 0L ? 1 : ((j2 & j) == 0L ? 0 : -1)));
        long j3 = j2 & (j ^ (-1));
        this.A00 = j3;
        long j4 = j - 1;
        this.A00 = (j3 & j4) | Long.rotateRight((j4 ^ (-1)) & j3, 1);
        C0hM c0hM = this.A01;
        if (c0hM == null) {
            return A1P;
        }
        if (c0hM.A06(0)) {
            A04(63);
        }
        this.A01.A07(0);
        return A1P;
    }

    public final String toString() {
        C0hM c0hM = this.A01;
        return c0hM == null ? Long.toBinaryString(this.A00) : C000200j.A0H(c0hM.toString(), "xx", Long.toBinaryString(this.A00));
    }
}
