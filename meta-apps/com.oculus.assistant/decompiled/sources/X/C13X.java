package X;

/* renamed from: X.13X, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13X {
    public int A00;
    public int A01;
    public C13X A02;
    public C13X A03;
    public boolean A04;
    public boolean A05;
    public final byte[] A06;

    public C13X(byte[] bArr, int i, int i2) {
        this.A06 = bArr;
        this.A01 = i;
        this.A00 = i2;
        this.A05 = true;
        this.A04 = false;
    }

    public final C13X A01() {
        this.A05 = true;
        return new C13X(this.A06, this.A01, this.A00);
    }

    public static void A00(C13a c13a, C13X c13x) {
        C13X c13x2 = c13x.A02;
        C13X c13x3 = null;
        if (c13x2 != c13x) {
            c13x3 = c13x2;
        }
        C13X c13x4 = c13x.A03;
        c13x4.A02 = c13x2;
        c13x.A02.A03 = c13x4;
        c13x.A02 = null;
        c13x.A03 = null;
        c13a.A01 = c13x3;
        C13Y.A01(c13x);
    }

    public final void A02(C13X c13x) {
        c13x.A03 = this;
        c13x.A02 = this.A02;
        this.A02.A03 = c13x;
        this.A02 = c13x;
    }

    public final void A03(C13X c13x, int i) {
        if (!c13x.A04) {
            throw new IllegalArgumentException();
        }
        int i2 = c13x.A00;
        int i3 = i2 + i;
        if (i3 > 8192) {
            if (c13x.A05) {
                throw new IllegalArgumentException();
            }
            int i4 = c13x.A01;
            if (i3 - i4 > 8192) {
                throw new IllegalArgumentException();
            }
            byte[] bArr = c13x.A06;
            System.arraycopy(bArr, i4, bArr, 0, i2 - i4);
            i2 = c13x.A00 - c13x.A01;
            c13x.A00 = i2;
            c13x.A01 = 0;
        }
        System.arraycopy(this.A06, this.A01, c13x.A06, i2, i);
        c13x.A00 += i;
        this.A01 += i;
    }

    public C13X() {
        this.A06 = new byte[C1L6.FLAG_BOUNCED_FROM_HIDDEN_LIST];
        this.A04 = true;
        this.A05 = false;
    }
}
