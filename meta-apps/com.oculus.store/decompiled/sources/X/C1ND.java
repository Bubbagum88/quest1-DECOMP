package X;

/* renamed from: X.1ND, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1ND {
    public int A00;
    public int A01;
    public C1ND A02;
    public C1ND A03;
    public boolean A04;
    public boolean A05;
    public final byte[] A06;

    public C1ND(byte[] bArr, int i, int i2, boolean z, boolean z2) {
        C12060fs.A0P(bArr, 0);
        this.A06 = bArr;
        this.A01 = i;
        this.A00 = i2;
        this.A05 = z;
        this.A04 = z2;
    }

    public final C1ND A00() {
        C1ND c1nd = this.A02;
        if (c1nd == this) {
            c1nd = null;
        }
        C1ND c1nd2 = this.A03;
        C12060fs.A0O(c1nd2);
        c1nd2.A02 = this.A02;
        C1ND c1nd3 = this.A02;
        C12060fs.A0O(c1nd3);
        c1nd3.A03 = this.A03;
        this.A02 = null;
        this.A03 = null;
        return c1nd;
    }

    public final C1ND A01() {
        this.A05 = true;
        return new C1ND(this.A06, this.A01, this.A00, true, false);
    }

    public final void A02(C1ND c1nd) {
        c1nd.A03 = this;
        c1nd.A02 = this.A02;
        C1ND c1nd2 = this.A02;
        C12060fs.A0O(c1nd2);
        c1nd2.A03 = c1nd;
        this.A02 = c1nd;
    }

    public final void A03(C1ND c1nd, int i) {
        if (!c1nd.A04) {
            throw new IllegalStateException("only owner can write");
        }
        int i2 = c1nd.A00;
        int i3 = i2 + i;
        if (i3 > 8192) {
            if (c1nd.A05) {
                throw new IllegalArgumentException();
            }
            int i4 = c1nd.A01;
            if (i3 - i4 > 8192) {
                throw new IllegalArgumentException();
            }
            byte[] bArr = c1nd.A06;
            System.arraycopy(bArr, i4, bArr, 0, i2 - i4);
            i2 = c1nd.A00 - c1nd.A01;
            c1nd.A00 = i2;
            c1nd.A01 = 0;
        }
        byte[] bArr2 = this.A06;
        byte[] bArr3 = c1nd.A06;
        int i5 = this.A01;
        System.arraycopy(bArr2, i5, bArr3, i2, (i5 + i) - i5);
        c1nd.A00 += i;
        this.A01 += i;
    }

    public C1ND() {
        this.A06 = new byte[8192];
        this.A04 = true;
        this.A05 = false;
    }
}
