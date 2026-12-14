package X;

/* renamed from: X.1Lg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15641Lg {
    public long A00 = 0;
    public C15641Lg A01;

    private void A00() {
        if (this.A01 == null) {
            this.A01 = new C15641Lg();
        }
    }

    public final int A01(int i) {
        long j;
        C15641Lg c15641Lg = this.A01;
        if (c15641Lg == null) {
            if (i >= 64) {
                j = this.A00;
                return Long.bitCount(j);
            }
        } else if (i >= 64) {
            return c15641Lg.A01(i - 64) + Long.bitCount(this.A00);
        }
        j = this.A00 & ((1 << i) - 1);
        return Long.bitCount(j);
    }

    public final void A02() {
        this.A00 = 0L;
        C15641Lg c15641Lg = this.A01;
        if (c15641Lg != null) {
            c15641Lg.A02();
        }
    }

    public final void A03(int i) {
        if (i < 64) {
            this.A00 &= (1 << i) ^ (-1);
            return;
        }
        C15641Lg c15641Lg = this.A01;
        if (c15641Lg != null) {
            c15641Lg.A03(i - 64);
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
        boolean A0g = AnonymousClass000.A0g(((Long.MIN_VALUE & j) > 0L ? 1 : ((Long.MIN_VALUE & j) == 0L ? 0 : -1)));
        long j2 = (1 << i) - 1;
        this.A00 = ((j & (j2 ^ (-1))) << 1) | (j & j2);
        if (z) {
            A04(i);
        } else {
            A03(i);
        }
        if (A0g || this.A01 != null) {
            A00();
            this.A01.A05(0, A0g);
        }
    }

    public final boolean A06(int i) {
        if (i < 64) {
            return AnonymousClass000.A0g(((this.A00 & (1 << i)) > 0L ? 1 : ((this.A00 & (1 << i)) == 0L ? 0 : -1)));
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
        boolean A0g = AnonymousClass000.A0g(((j2 & j) > 0L ? 1 : ((j2 & j) == 0L ? 0 : -1)));
        long j3 = j2 & (j ^ (-1));
        this.A00 = j3;
        long j4 = j - 1;
        this.A00 = (j3 & j4) | Long.rotateRight((j4 ^ (-1)) & j3, 1);
        C15641Lg c15641Lg = this.A01;
        if (c15641Lg == null) {
            return A0g;
        }
        if (c15641Lg.A06(0)) {
            A04(63);
        }
        this.A01.A07(0);
        return A0g;
    }

    public final String toString() {
        C15641Lg c15641Lg = this.A01;
        return c15641Lg == null ? Long.toBinaryString(this.A00) : AnonymousClass002.A07(c15641Lg.toString(), "xx", Long.toBinaryString(this.A00));
    }
}
