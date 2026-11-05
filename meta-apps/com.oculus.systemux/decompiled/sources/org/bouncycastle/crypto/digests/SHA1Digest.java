package org.bouncycastle.crypto.digests;

import org.bouncycastle.util.Pack;

/* loaded from: classes.dex */
public class SHA1Digest extends GeneralDigest {
    private int H1;
    private int H2;
    private int H3;
    private int H4;
    private int H5;
    private int[] X = new int[80];
    private int xOff;

    public SHA1Digest() {
        reset();
    }

    private int f(int i, int i2, int i3) {
        return ((i ^ (-1)) & i3) | (i2 & i);
    }

    private int g(int i, int i2, int i3) {
        return (i & i3) | (i & i2) | (i2 & i3);
    }

    private int h(int i, int i2, int i3) {
        return (i ^ i2) ^ i3;
    }

    @Override // org.bouncycastle.crypto.Digest
    public int doFinal(byte[] bArr, int i) {
        finish();
        Pack.intToBigEndian(this.H1, bArr, i);
        Pack.intToBigEndian(this.H2, bArr, i + 4);
        Pack.intToBigEndian(this.H3, bArr, i + 8);
        Pack.intToBigEndian(this.H4, bArr, i + 12);
        Pack.intToBigEndian(this.H5, bArr, i + 16);
        reset();
        return 20;
    }

    @Override // org.bouncycastle.crypto.Digest
    public String getAlgorithmName() {
        return "SHA-1";
    }

    @Override // org.bouncycastle.crypto.Digest
    public int getDigestSize() {
        return 20;
    }

    @Override // org.bouncycastle.crypto.digests.GeneralDigest
    protected void processBlock() {
        for (int i = 16; i < 80; i++) {
            int[] iArr = this.X;
            int i2 = ((iArr[i - 3] ^ iArr[i - 8]) ^ iArr[i - 14]) ^ iArr[i - 16];
            iArr[i] = (i2 >>> 31) | (i2 << 1);
        }
        int i3 = this.H1;
        int i4 = this.H2;
        int i5 = this.H3;
        int i6 = this.H4;
        int i7 = this.H5;
        int i8 = i6;
        int i9 = 0;
        int i10 = i5;
        int iH = i4;
        int iH2 = i3;
        int i11 = 0;
        while (i11 < 4) {
            int i12 = i9 + 1;
            int iF = i7 + ((iH2 << 5) | (iH2 >>> 27)) + f(iH, i10, i8) + this.X[i9] + 1518500249;
            int i13 = (iH >>> 2) | (iH << 30);
            int i14 = i12 + 1;
            int iF2 = i8 + ((iF << 5) | (iF >>> 27)) + f(iH2, i13, i10) + this.X[i12] + 1518500249;
            int i15 = (iH2 >>> 2) | (iH2 << 30);
            int i16 = i14 + 1;
            int iF3 = i10 + ((iF2 << 5) | (iF2 >>> 27)) + f(iF, i15, i13) + this.X[i14] + 1518500249;
            i7 = (iF >>> 2) | (iF << 30);
            int i17 = i16 + 1;
            iH = i13 + ((iF3 << 5) | (iF3 >>> 27)) + f(iF2, i7, i15) + this.X[i16] + 1518500249;
            i8 = (iF2 >>> 2) | (iF2 << 30);
            iH2 = i15 + ((iH << 5) | (iH >>> 27)) + f(iF3, i8, i7) + this.X[i17] + 1518500249;
            i10 = (iF3 >>> 2) | (iF3 << 30);
            i11++;
            i9 = i17 + 1;
        }
        int i18 = 0;
        while (i18 < 4) {
            int i19 = i9 + 1;
            int iH3 = i7 + ((iH2 << 5) | (iH2 >>> 27)) + h(iH, i10, i8) + this.X[i9] + 1859775393;
            int i20 = (iH >>> 2) | (iH << 30);
            int i21 = i19 + 1;
            int iH4 = i8 + ((iH3 << 5) | (iH3 >>> 27)) + h(iH2, i20, i10) + this.X[i19] + 1859775393;
            int i22 = (iH2 >>> 2) | (iH2 << 30);
            int i23 = i21 + 1;
            int iH5 = i10 + ((iH4 << 5) | (iH4 >>> 27)) + h(iH3, i22, i20) + this.X[i21] + 1859775393;
            i7 = (iH3 >>> 2) | (iH3 << 30);
            int i24 = i23 + 1;
            iH = i20 + ((iH5 << 5) | (iH5 >>> 27)) + h(iH4, i7, i22) + this.X[i23] + 1859775393;
            i8 = (iH4 >>> 2) | (iH4 << 30);
            iH2 = i22 + ((iH << 5) | (iH >>> 27)) + h(iH5, i8, i7) + this.X[i24] + 1859775393;
            i10 = (iH5 >>> 2) | (iH5 << 30);
            i18++;
            i9 = i24 + 1;
        }
        int i25 = 0;
        while (i25 < 4) {
            int iG = i7 + (((((iH2 << 5) | (iH2 >>> 27)) + g(iH, i10, i8)) + this.X[i9]) - 1894007588);
            int iG2 = i8 + (((((iG << 5) | (iG >>> 27)) + g(iH2, r3, i10)) + this.X[r12]) - 1894007588);
            int iG3 = i10 + (((((iG2 << 5) | (iG2 >>> 27)) + g(iG, r2, r3)) + this.X[r13]) - 1894007588);
            i7 = (iG >>> 2) | (iG << 30);
            iH = ((iH >>> 2) | (iH << 30)) + (((((iG3 << 5) | (iG3 >>> 27)) + g(iG2, i7, r2)) + this.X[r12]) - 1894007588);
            i8 = (iG2 >>> 2) | (iG2 << 30);
            iH2 = ((iH2 >>> 2) | (iH2 << 30)) + (((((iH << 5) | (iH >>> 27)) + g(iG3, i8, i7)) + this.X[r13]) - 1894007588);
            i10 = (iG3 >>> 2) | (iG3 << 30);
            i25++;
            i9 = i9 + 1 + 1 + 1 + 1 + 1;
        }
        int i26 = 0;
        while (i26 <= 3) {
            int iH6 = i7 + (((((iH2 << 5) | (iH2 >>> 27)) + h(iH, i10, i8)) + this.X[i9]) - 899497514);
            int iH7 = i8 + (((((iH6 << 5) | (iH6 >>> 27)) + h(iH2, r3, i10)) + this.X[r11]) - 899497514);
            int iH8 = i10 + (((((iH7 << 5) | (iH7 >>> 27)) + h(iH6, r2, r3)) + this.X[r12]) - 899497514);
            i7 = (iH6 >>> 2) | (iH6 << 30);
            iH = ((iH >>> 2) | (iH << 30)) + (((((iH8 << 5) | (iH8 >>> 27)) + h(iH7, i7, r2)) + this.X[r11]) - 899497514);
            i8 = (iH7 >>> 2) | (iH7 << 30);
            iH2 = ((iH2 >>> 2) | (iH2 << 30)) + (((((iH << 5) | (iH >>> 27)) + h(iH8, i8, i7)) + this.X[r12]) - 899497514);
            i10 = (iH8 >>> 2) | (iH8 << 30);
            i26++;
            i9 = i9 + 1 + 1 + 1 + 1 + 1;
        }
        this.H1 += iH2;
        this.H2 += iH;
        this.H3 += i10;
        this.H4 += i8;
        this.H5 += i7;
        this.xOff = 0;
        for (int i27 = 0; i27 < 16; i27++) {
            this.X[i27] = 0;
        }
    }

    @Override // org.bouncycastle.crypto.digests.GeneralDigest
    protected void processLength(long j) {
        if (this.xOff > 14) {
            processBlock();
        }
        int[] iArr = this.X;
        iArr[14] = (int) (j >>> 32);
        iArr[15] = (int) j;
    }

    @Override // org.bouncycastle.crypto.digests.GeneralDigest
    protected void processWord(byte[] bArr, int i) {
        int i2 = bArr[i] << 24;
        int i3 = i + 1;
        int i4 = i2 | ((bArr[i3] & 255) << 16);
        int i5 = i3 + 1;
        int i6 = (bArr[i5 + 1] & 255) | i4 | ((bArr[i5] & 255) << 8);
        int[] iArr = this.X;
        int i7 = this.xOff;
        iArr[i7] = i6;
        int i8 = i7 + 1;
        this.xOff = i8;
        if (i8 == 16) {
            processBlock();
        }
    }

    @Override // org.bouncycastle.crypto.digests.GeneralDigest
    public void reset() {
        super.reset();
        this.H1 = 1732584193;
        this.H2 = -271733879;
        this.H3 = -1732584194;
        this.H4 = 271733878;
        this.H5 = -1009589776;
        this.xOff = 0;
        int i = 0;
        while (true) {
            int[] iArr = this.X;
            if (i == iArr.length) {
                return;
            }
            iArr[i] = 0;
            i++;
        }
    }
}
