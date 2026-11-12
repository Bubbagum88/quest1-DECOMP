package X;

/* renamed from: X.0Zf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08570Zf {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final long A07;
    public final C0SA A08;
    public final C09050aY A09;

    public C08570Zf(byte[] bArr) {
        C0YE c0ye = new C0YE(bArr);
        c0ye.A0A(136);
        this.A04 = c0ye.A07(16);
        this.A02 = c0ye.A07(16);
        this.A05 = c0ye.A07(24);
        this.A03 = c0ye.A07(24);
        this.A06 = c0ye.A07(20);
        this.A01 = C0YE.A00(c0ye, 3);
        this.A00 = C0YE.A00(c0ye, 5);
        this.A07 = (c0ye.A07(32) & 4294967295L) | ((c0ye.A07(4) & 4294967295L) << 32);
        this.A09 = null;
        this.A08 = null;
    }

    public C08570Zf(C0SA c0sa, C09050aY c09050aY, int i, int i2, int i3, int i4, int i5, int i6, int i7, long j) {
        this.A04 = i;
        this.A02 = i2;
        this.A05 = i3;
        this.A03 = i4;
        this.A06 = i5;
        this.A01 = i6;
        this.A00 = i7;
        this.A07 = j;
        this.A09 = c09050aY;
        this.A08 = c0sa;
    }
}
