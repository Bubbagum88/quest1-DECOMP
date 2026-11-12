package X;

/* renamed from: X.2b7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50372b7 {
    public final byte[] A06;
    public int A05 = 0;
    public int A04 = 0;
    public int A00 = 0;
    public int A01 = 0;
    public int A03 = 0;
    public int A02 = 0;

    public C50372b7(int i) {
        this.A06 = new byte[i];
    }

    public final void A00(int i, int i2) throws C38511ri {
        int i3;
        if (i < 0 || i >= (i3 = this.A00)) {
            throw new C38511ri();
        }
        int i4 = this.A01;
        int i5 = this.A04;
        int iMin = Math.min(i4 - i5, i2);
        this.A03 = i2 - iMin;
        this.A02 = i;
        int length = (i5 - i) - 1;
        if (i >= i5) {
            length += this.A06.length;
        }
        do {
            byte[] bArr = this.A06;
            int i6 = i5;
            i5++;
            this.A04 = i5;
            int i7 = length + 1;
            bArr[i6] = bArr[length];
            length = i7;
            if (i7 == bArr.length) {
                length = 0;
            }
            iMin--;
        } while (iMin > 0);
        if (i3 < i5) {
            this.A00 = i5;
        }
    }
}
