package X;

/* renamed from: X.0Zn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08630Zn {
    public int A00;
    public boolean A01;
    public int A02;
    public int A03;
    public int A04;
    public long A05;
    public final byte[] A06 = new byte[10];

    public final void A00(InterfaceC08860aF interfaceC08860aF) {
        if (this.A01) {
            return;
        }
        byte[] bArr = this.A06;
        interfaceC08860aF.AIY(bArr, 0, 10);
        ((C0QG) interfaceC08860aF).A01 = 0;
        if (bArr[4] == -8 && bArr[5] == 114 && bArr[6] == 111) {
            byte b = bArr[7];
            if ((b & 254) == 186) {
                if ((40 << ((bArr[(b & 255) == 187 ? '\t' : '\b'] >> 4) & 7)) != 0) {
                    this.A01 = true;
                }
            }
        }
    }

    public final void A01(C0QQ c0qq, C0M7 c0m7) {
        if (this.A00 > 0) {
            c0m7.AL3(c0qq, this.A02, this.A04, this.A03, this.A05);
            this.A00 = 0;
        }
    }

    public final void A02(C0QQ c0qq, C0M7 c0m7, int i, int i2, int i3, long j) {
        C0PR.A06(AnonymousClass002.A1R(this.A03, i2 + i3), "TrueHD chunk samples must be contiguous in the sample queue.");
        if (this.A01) {
            int i4 = this.A00;
            int i5 = i4 + 1;
            this.A00 = i5;
            if (i4 == 0) {
                this.A05 = j;
                this.A02 = i;
                this.A04 = 0;
            }
            this.A04 += i2;
            this.A03 = i3;
            if (i5 >= 16) {
                A01(c0qq, c0m7);
            }
        }
    }
}
