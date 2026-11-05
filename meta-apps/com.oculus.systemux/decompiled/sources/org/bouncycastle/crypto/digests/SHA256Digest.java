package org.bouncycastle.crypto.digests;

import org.bouncycastle.util.Pack;

/* loaded from: classes.dex */
public class SHA256Digest extends GeneralDigest {
    static final int[] K = {1116352408, 1899447441, -1245643825, -373957723, 961987163, 1508970993, -1841331548, -1424204075, -670586216, 310598401, 607225278, 1426881987, 1925078388, -2132889090, -1680079193, -1046744716, -459576895, -272742522, 264347078, 604807628, 770255983, 1249150122, 1555081692, 1996064986, -1740746414, -1473132947, -1341970488, -1084653625, -958395405, -710438585, 113926993, 338241895, 666307205, 773529912, 1294757372, 1396182291, 1695183700, 1986661051, -2117940946, -1838011259, -1564481375, -1474664885, -1035236496, -949202525, -778901479, -694614492, -200395387, 275423344, 430227734, 506948616, 659060556, 883997877, 958139571, 1322822218, 1537002063, 1747873779, 1955562222, 2024104815, -2067236844, -1933114872, -1866530822, -1538233109, -1090935817, -965641998};
    private int H1;
    private int H2;
    private int H3;
    private int H4;
    private int H5;
    private int H6;
    private int H7;
    private int H8;
    private int[] X = new int[64];
    private int xOff;

    public SHA256Digest() {
        reset();
    }

    private static int Ch(int i, int i2, int i3) {
        return ((i ^ (-1)) & i3) ^ (i2 & i);
    }

    private static int Maj(int i, int i2, int i3) {
        return ((i ^ i2) & i3) | (i & i2);
    }

    private static int Sum0(int i) {
        return ((i << 10) | (i >>> 22)) ^ (((i >>> 2) | (i << 30)) ^ ((i >>> 13) | (i << 19)));
    }

    private static int Sum1(int i) {
        return ((i << 7) | (i >>> 25)) ^ (((i >>> 6) | (i << 26)) ^ ((i >>> 11) | (i << 21)));
    }

    private static int Theta0(int i) {
        return (i >>> 3) ^ (((i >>> 7) | (i << 25)) ^ ((i >>> 18) | (i << 14)));
    }

    private static int Theta1(int i) {
        return (i >>> 10) ^ (((i >>> 17) | (i << 15)) ^ ((i >>> 19) | (i << 13)));
    }

    @Override // org.bouncycastle.crypto.Digest
    public int doFinal(byte[] bArr, int i) {
        finish();
        Pack.intToBigEndian(this.H1, bArr, i);
        Pack.intToBigEndian(this.H2, bArr, i + 4);
        Pack.intToBigEndian(this.H3, bArr, i + 8);
        Pack.intToBigEndian(this.H4, bArr, i + 12);
        Pack.intToBigEndian(this.H5, bArr, i + 16);
        Pack.intToBigEndian(this.H6, bArr, i + 20);
        Pack.intToBigEndian(this.H7, bArr, i + 24);
        Pack.intToBigEndian(this.H8, bArr, i + 28);
        reset();
        return 32;
    }

    @Override // org.bouncycastle.crypto.Digest
    public String getAlgorithmName() {
        return "SHA-256";
    }

    @Override // org.bouncycastle.crypto.Digest
    public int getDigestSize() {
        return 32;
    }

    @Override // org.bouncycastle.crypto.digests.GeneralDigest
    protected void processBlock() {
        for (int i = 16; i <= 63; i++) {
            int[] iArr = this.X;
            int iTheta1 = Theta1(iArr[i - 2]);
            int[] iArr2 = this.X;
            iArr[i] = iTheta1 + iArr2[i - 7] + Theta0(iArr2[i - 15]) + this.X[i - 16];
        }
        int i2 = this.H1;
        int i3 = this.H2;
        int i4 = this.H3;
        int i5 = this.H4;
        int i6 = this.H5;
        int i7 = this.H6;
        int i8 = this.H7;
        int i9 = this.H8;
        int i10 = 0;
        int i11 = i8;
        int i12 = i7;
        int i13 = i6;
        int iSum0 = i5;
        int iSum02 = i4;
        int iSum03 = i3;
        int iSum04 = i2;
        for (int i14 = 0; i14 < 8; i14++) {
            int iSum1 = i9 + Sum1(i13) + Ch(i13, i12, i11) + K[i10] + this.X[i10];
            int i15 = iSum0 + iSum1;
            int iSum05 = iSum1 + Sum0(iSum04) + Maj(iSum04, iSum03, iSum02);
            int i16 = i10 + 1;
            int iSum12 = i11 + Sum1(i15) + Ch(i15, i13, i12) + K[i16] + this.X[i16];
            int i17 = iSum02 + iSum12;
            int iSum06 = iSum12 + Sum0(iSum05) + Maj(iSum05, iSum04, iSum03);
            int i18 = i16 + 1;
            int iSum13 = i12 + Sum1(i17) + Ch(i17, i15, i13) + K[i18] + this.X[i18];
            int i19 = iSum03 + iSum13;
            int iSum07 = iSum13 + Sum0(iSum06) + Maj(iSum06, iSum05, iSum04);
            int i20 = i18 + 1;
            int iSum14 = i13 + Sum1(i19) + Ch(i19, i17, i15) + K[i20] + this.X[i20];
            int i21 = iSum04 + iSum14;
            int iSum08 = iSum14 + Sum0(iSum07) + Maj(iSum07, iSum06, iSum05);
            int i22 = i20 + 1;
            int iSum15 = i15 + Sum1(i21) + Ch(i21, i19, i17) + K[i22] + this.X[i22];
            i9 = iSum05 + iSum15;
            iSum0 = iSum15 + Sum0(iSum08) + Maj(iSum08, iSum07, iSum06);
            int i23 = i22 + 1;
            int iSum16 = i17 + Sum1(i9) + Ch(i9, i21, i19) + K[i23] + this.X[i23];
            i11 = iSum06 + iSum16;
            iSum02 = iSum16 + Sum0(iSum0) + Maj(iSum0, iSum08, iSum07);
            int i24 = i23 + 1;
            int iSum17 = i19 + Sum1(i11) + Ch(i11, i9, i21) + K[i24] + this.X[i24];
            i12 = iSum07 + iSum17;
            iSum03 = iSum17 + Sum0(iSum02) + Maj(iSum02, iSum0, iSum08);
            int i25 = i24 + 1;
            int iSum18 = i21 + Sum1(i12) + Ch(i12, i11, i9) + K[i25] + this.X[i25];
            i13 = iSum08 + iSum18;
            iSum04 = iSum18 + Sum0(iSum03) + Maj(iSum03, iSum02, iSum0);
            i10 = i25 + 1;
        }
        this.H1 += iSum04;
        this.H2 += iSum03;
        this.H3 += iSum02;
        this.H4 += iSum0;
        this.H5 += i13;
        this.H6 += i12;
        this.H7 += i11;
        this.H8 += i9;
        this.xOff = 0;
        for (int i26 = 0; i26 < 16; i26++) {
            this.X[i26] = 0;
        }
    }

    @Override // org.bouncycastle.crypto.digests.GeneralDigest
    protected void processLength(long j) {
        if (this.xOff > 14) {
            processBlock();
        }
        int[] iArr = this.X;
        iArr[14] = (int) (j >>> 32);
        iArr[15] = (int) (j & (-1));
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
        this.H1 = 1779033703;
        this.H2 = -1150833019;
        this.H3 = 1013904242;
        this.H4 = -1521486534;
        this.H5 = 1359893119;
        this.H6 = -1694144372;
        this.H7 = 528734635;
        this.H8 = 1541459225;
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
