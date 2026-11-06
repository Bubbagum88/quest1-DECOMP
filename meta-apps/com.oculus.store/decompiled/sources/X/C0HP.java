package X;

import java.util.Locale;

/* renamed from: X.0HP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HP {
    public long A00;
    public long A01;
    public C0HY A02;
    public AbstractC04250Hz A03;
    public final long A04;
    public final C0KS A05;
    public final C0KQ A06;
    public final C04690Ju A07;
    public final boolean A08;

    public C0HP(C0KS c0ks, C0KQ c0kq, C0HY c0hy, C04690Ju c04690Ju, AbstractC04250Hz abstractC04250Hz, long j, long j2, long j3, boolean z) {
        this.A04 = j;
        this.A00 = j2;
        this.A03 = abstractC04250Hz;
        this.A07 = c04690Ju;
        this.A01 = j3;
        this.A05 = c0ks;
        this.A02 = c0hy;
        this.A08 = z;
        this.A06 = c0kq == null ? new C0KQ(true) : c0kq;
    }

    public static long A00(C0HY c0hy, int i, long j, long j2) {
        long jA9U = c0hy.A9U(j2);
        if (i <= 0 || jA9U == -1 || jA9U <= 0) {
            return j;
        }
        long jA0Q = AnonymousClass002.A0Q(jA9U, j);
        return Math.max(j, Math.min(c0hy.A9V((c0hy.AA5(jA0Q) + c0hy.A6p(jA0Q, j2)) - (i * 1000), j2), jA0Q));
    }

    public static long A01(C0HP c0hp, long j) {
        return c0hp.A02.AA5(j - c0hp.A01);
    }

    public final long A02() {
        if (this.A02.A9U(this.A00) == -1) {
            return -1L;
        }
        C0HY c0hy = this.A02;
        return AnonymousClass002.A0Q(c0hy.A7G() + this.A01, c0hy.A9U(this.A00));
    }

    public final long A03(long j) {
        return AnonymousClass002.A0Q(this.A02.A7F(this.A00, j) + this.A01, this.A02.A5g(this.A00, j));
    }

    public final long A04(long j) throws C0HC {
        C0HY c0hy = this.A02;
        long j2 = this.A01;
        long j3 = j - j2;
        long jA7G = c0hy.A7G();
        if (j3 >= jA7G) {
            return c0hy.A6p(j3, this.A00);
        }
        throw new C0HC(String.format(Locale.US, "Segment number without shift number is behind, segmentNum=%d ,segmentNumShift=%d ,firstSegmentNum=%d", Long.valueOf(j), Long.valueOf(j2), Long.valueOf(jA7G)));
    }

    public final long A05(long j) {
        return A01(this, j) + this.A02.A6p(j - this.A01, this.A00);
    }

    public final boolean A06(long j, boolean z) {
        C0HY c0hy = this.A02;
        if (!z) {
            long jA0Q = AnonymousClass002.A0Q(c0hy.A7G(), c0hy.A9U(this.A00));
            return j < (this.A04 + this.A02.AA5(jA0Q)) + this.A02.A6p(jA0Q, this.A00);
        }
        long jA9U = c0hy.A9U(this.A00);
        if (jA9U != -1) {
            if (jA9U <= 0) {
                return false;
            }
            C0HY c0hy2 = this.A02;
            long jA0Q2 = AnonymousClass002.A0Q(c0hy2.A7G(), jA9U);
            if (j >= this.A04 + c0hy2.AA5(jA0Q2) + this.A02.A6p(jA0Q2, this.A00)) {
                return false;
            }
        }
        return true;
    }
}
