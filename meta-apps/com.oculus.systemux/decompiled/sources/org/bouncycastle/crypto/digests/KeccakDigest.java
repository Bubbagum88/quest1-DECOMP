package org.bouncycastle.crypto.digests;

import org.bouncycastle.crypto.ExtendedDigest;
import org.bouncycastle.util.Arrays;
import org.bouncycastle.util.Pack;

/* loaded from: classes.dex */
public class KeccakDigest implements ExtendedDigest {
    private static long[] KeccakRoundConstants = {1, 32898, -9223372036854742902L, -9223372034707259392L, 32907, 2147483649L, -9223372034707259263L, -9223372036854743031L, 138, 136, 2147516425L, 2147483658L, 2147516555L, -9223372036854775669L, -9223372036854742903L, -9223372036854743037L, -9223372036854743038L, -9223372036854775680L, 32778, -9223372034707292150L, -9223372034707259263L, -9223372036854742912L, 2147483649L, -9223372034707259384L};
    protected int bitsInQueue;
    protected byte[] dataQueue;
    protected int fixedOutputLength;
    protected int rate;
    protected boolean squeezing;
    protected long[] state;

    public KeccakDigest() {
        this(288);
    }

    public KeccakDigest(int i) {
        this.state = new long[25];
        this.dataQueue = new byte[192];
        init(i);
    }

    private void KeccakAbsorb(byte[] bArr, int i) {
        int i2 = this.rate >> 6;
        for (int i3 = 0; i3 < i2; i3++) {
            long[] jArr = this.state;
            jArr[i3] = jArr[i3] ^ Pack.littleEndianToLong(bArr, i);
            i += 8;
        }
        KeccakPermutation();
    }

    private void KeccakExtract() {
        Pack.longToLittleEndian(this.state, 0, this.rate >> 6, this.dataQueue, 0);
    }

    private void KeccakPermutation() {
        long[] jArr = this.state;
        long j = jArr[0];
        long j2 = jArr[1];
        long j3 = jArr[2];
        long j4 = jArr[3];
        long j5 = jArr[4];
        long j6 = jArr[5];
        long j7 = jArr[6];
        long j8 = jArr[7];
        long j9 = jArr[8];
        long j10 = jArr[9];
        long j11 = jArr[10];
        long j12 = jArr[11];
        long j13 = jArr[12];
        long j14 = jArr[13];
        long j15 = jArr[14];
        long j16 = jArr[15];
        long j17 = jArr[16];
        long j18 = jArr[17];
        long j19 = jArr[18];
        long j20 = jArr[19];
        long j21 = jArr[20];
        long j22 = jArr[21];
        long j23 = jArr[22];
        long j24 = jArr[23];
        long j25 = jArr[24];
        long j26 = j24;
        long j27 = j23;
        long j28 = j22;
        long j29 = j21;
        long j30 = j20;
        long j31 = j19;
        long j32 = j18;
        long j33 = j17;
        long j34 = j16;
        long j35 = j15;
        long j36 = j14;
        long j37 = j13;
        long j38 = j12;
        long j39 = j11;
        long j40 = j10;
        long j41 = j9;
        long j42 = j8;
        long j43 = j7;
        long j44 = j6;
        long j45 = j5;
        long j46 = j4;
        long j47 = j3;
        long j48 = j2;
        long j49 = j;
        int i = 0;
        while (i < 24) {
            long j50 = (((j49 ^ j44) ^ j39) ^ j34) ^ j29;
            long j51 = (((j48 ^ j43) ^ j38) ^ j33) ^ j28;
            long j52 = (((j47 ^ j42) ^ j37) ^ j32) ^ j27;
            long j53 = (((j46 ^ j41) ^ j36) ^ j31) ^ j26;
            long j54 = (((j45 ^ j40) ^ j35) ^ j30) ^ j25;
            long j55 = ((j51 << 1) | (j51 >>> (-1))) ^ j54;
            long j56 = ((j52 << 1) | (j52 >>> (-1))) ^ j50;
            long j57 = ((j53 << 1) | (j53 >>> (-1))) ^ j51;
            long j58 = ((j54 << 1) | (j54 >>> (-1))) ^ j52;
            long j59 = ((j50 << 1) | (j50 >>> (-1))) ^ j53;
            long j60 = j49 ^ j55;
            long j61 = j44 ^ j55;
            long j62 = j39 ^ j55;
            long j63 = j34 ^ j55;
            long j64 = j29 ^ j55;
            long j65 = j48 ^ j56;
            long j66 = j43 ^ j56;
            long j67 = j38 ^ j56;
            long j68 = j33 ^ j56;
            long j69 = j28 ^ j56;
            long j70 = j47 ^ j57;
            long j71 = j42 ^ j57;
            long j72 = j37 ^ j57;
            long j73 = j32 ^ j57;
            long j74 = j27 ^ j57;
            long j75 = j46 ^ j58;
            long j76 = j41 ^ j58;
            long j77 = j36 ^ j58;
            long j78 = j31 ^ j58;
            long j79 = j26 ^ j58;
            long j80 = j45 ^ j59;
            long j81 = j40 ^ j59;
            long j82 = j35 ^ j59;
            long j83 = j30 ^ j59;
            long j84 = j25 ^ j59;
            long j85 = (j65 << 1) | (j65 >>> 63);
            long j86 = (j66 << 44) | (j66 >>> 20);
            long j87 = (j81 << 20) | (j81 >>> 44);
            long j88 = (j74 << 61) | (j74 >>> 3);
            long j89 = (j82 << 39) | (j82 >>> 25);
            long j90 = (j64 << 18) | (j64 >>> 46);
            long j91 = (j70 << 62) | (j70 >>> 2);
            long j92 = (j72 << 43) | (j72 >>> 21);
            long j93 = (j77 << 25) | (j77 >>> 39);
            long j94 = (j83 << 8) | (j83 >>> 56);
            long j95 = (j79 << 56) | (j79 >>> 8);
            long j96 = (j63 << 41) | (j63 >>> 23);
            long j97 = (j80 << 27) | (j80 >>> 37);
            long j98 = (j84 << 14) | (j84 >>> 50);
            long j99 = (j69 << 2) | (j69 >>> 62);
            long j100 = (j76 << 55) | (j76 >>> 9);
            long j101 = (j68 << 45) | (j68 >>> 19);
            long j102 = (j61 << 36) | (j61 >>> 28);
            long j103 = (j75 << 28) | (j75 >>> 36);
            long j104 = (j78 << 21) | (j78 >>> 43);
            long j105 = (j73 << 15) | (j73 >>> 49);
            long j106 = (j67 << 10) | (j67 >>> 54);
            long j107 = (j71 << 6) | (j71 >>> 58);
            long j108 = (j62 << 3) | (j62 >>> 61);
            long j109 = j60 ^ ((j86 ^ (-1)) & j92);
            long j110 = j86 ^ ((j92 ^ (-1)) & j104);
            long j111 = j92 ^ ((j104 ^ (-1)) & j98);
            long j112 = j104 ^ ((j98 ^ (-1)) & j60);
            long j113 = j98 ^ ((j60 ^ (-1)) & j86);
            long j114 = j103 ^ ((j87 ^ (-1)) & j108);
            long j115 = j87 ^ ((j108 ^ (-1)) & j101);
            long j116 = j108 ^ ((j101 ^ (-1)) & j88);
            long j117 = j101 ^ ((j88 ^ (-1)) & j103);
            j40 = j88 ^ ((j103 ^ (-1)) & j87);
            long j118 = ((j107 ^ (-1)) & j93) ^ j85;
            long j119 = j107 ^ ((j93 ^ (-1)) & j94);
            long j120 = j93 ^ ((j94 ^ (-1)) & j90);
            long j121 = j94 ^ ((j90 ^ (-1)) & j85);
            long j122 = j90 ^ ((j85 ^ (-1)) & j107);
            long j123 = j97 ^ ((j102 ^ (-1)) & j106);
            long j124 = j102 ^ ((j106 ^ (-1)) & j105);
            long j125 = j106 ^ ((j105 ^ (-1)) & j95);
            long j126 = j105 ^ ((j95 ^ (-1)) & j97);
            long j127 = j95 ^ ((j97 ^ (-1)) & j102);
            long j128 = j91 ^ ((j100 ^ (-1)) & j89);
            long j129 = j100 ^ ((j89 ^ (-1)) & j96);
            long j130 = j89 ^ ((j96 ^ (-1)) & j99);
            long j131 = j96 ^ ((j99 ^ (-1)) & j91);
            long j132 = j99 ^ ((j91 ^ (-1)) & j100);
            long j133 = j109 ^ KeccakRoundConstants[i];
            i++;
            j28 = j129;
            j26 = j131;
            j34 = j123;
            j42 = j116;
            j39 = j118;
            j46 = j112;
            j31 = j126;
            j32 = j125;
            j38 = j119;
            j27 = j130;
            j35 = j122;
            j48 = j110;
            j43 = j115;
            j25 = j132;
            j47 = j111;
            j37 = j120;
            j36 = j121;
            j30 = j127;
            j45 = j113;
            j49 = j133;
            j41 = j117;
            j33 = j124;
            j29 = j128;
            j44 = j114;
        }
        jArr[0] = j49;
        jArr[1] = j48;
        jArr[2] = j47;
        jArr[3] = j46;
        jArr[4] = j45;
        jArr[5] = j44;
        jArr[6] = j43;
        jArr[7] = j42;
        jArr[8] = j41;
        jArr[9] = j40;
        jArr[10] = j39;
        jArr[11] = j38;
        jArr[12] = j37;
        jArr[13] = j36;
        jArr[14] = j35;
        jArr[15] = j34;
        jArr[16] = j33;
        jArr[17] = j32;
        jArr[18] = j31;
        jArr[19] = j30;
        jArr[20] = j29;
        jArr[21] = j28;
        jArr[22] = j27;
        jArr[23] = j26;
        jArr[24] = j25;
    }

    private void init(int i) {
        if (i != 128 && i != 224 && i != 256 && i != 288 && i != 384 && i != 512) {
            throw new IllegalArgumentException("bitLength must be one of 128, 224, 256, 288, 384, or 512.");
        }
        initSponge(1600 - (i << 1));
    }

    private void initSponge(int i) {
        if (i <= 0 || i >= 1600 || i % 64 != 0) {
            throw new IllegalStateException("invalid rate value");
        }
        this.rate = i;
        int i2 = 0;
        while (true) {
            long[] jArr = this.state;
            if (i2 >= jArr.length) {
                Arrays.fill(this.dataQueue, (byte) 0);
                this.bitsInQueue = 0;
                this.squeezing = false;
                this.fixedOutputLength = (1600 - i) / 2;
                return;
            }
            jArr[i2] = 0;
            i2++;
        }
    }

    private void padAndSwitchToSqueezingPhase() {
        byte[] bArr = this.dataQueue;
        int i = this.bitsInQueue;
        int i2 = i >> 3;
        bArr[i2] = (byte) (bArr[i2] | ((byte) (1 << (i & 7))));
        int i3 = i + 1;
        this.bitsInQueue = i3;
        if (i3 == this.rate) {
            KeccakAbsorb(bArr, 0);
            this.bitsInQueue = 0;
        }
        int i4 = this.bitsInQueue;
        int i5 = i4 >> 6;
        int i6 = i4 & 63;
        int i7 = 0;
        for (int i8 = 0; i8 < i5; i8++) {
            long[] jArr = this.state;
            jArr[i8] = jArr[i8] ^ Pack.littleEndianToLong(this.dataQueue, i7);
            i7 += 8;
        }
        if (i6 > 0) {
            long j = (1 << i6) - 1;
            long[] jArr2 = this.state;
            jArr2[i5] = jArr2[i5] ^ (j & Pack.littleEndianToLong(this.dataQueue, i7));
        }
        long[] jArr3 = this.state;
        int i9 = (this.rate - 1) >> 6;
        jArr3[i9] = jArr3[i9] ^ Long.MIN_VALUE;
        KeccakPermutation();
        KeccakExtract();
        this.bitsInQueue = this.rate;
        this.squeezing = true;
    }

    protected void absorb(byte[] bArr, int i, int i2) {
        int i3;
        int i4 = this.bitsInQueue;
        if (i4 % 8 != 0) {
            throw new IllegalStateException("attempt to absorb with odd length queue");
        }
        if (this.squeezing) {
            throw new IllegalStateException("attempt to absorb while squeezing");
        }
        int i5 = this.rate >> 3;
        int i6 = i4 >> 3;
        int i7 = 0;
        while (i7 < i2) {
            if (i6 != 0 || i7 > (i3 = i2 - i5)) {
                int iMin = Math.min(i5 - i6, i2 - i7);
                System.arraycopy(bArr, i + i7, this.dataQueue, i6, iMin);
                i6 += iMin;
                i7 += iMin;
                if (i6 == i5) {
                    KeccakAbsorb(this.dataQueue, 0);
                    i6 = 0;
                }
            } else {
                do {
                    KeccakAbsorb(bArr, i + i7);
                    i7 += i5;
                } while (i7 <= i3);
            }
        }
        this.bitsInQueue = i6 << 3;
    }

    protected void absorbBits(int i, int i2) {
        if (i2 < 1 || i2 > 7) {
            throw new IllegalArgumentException("'bits' must be in the range 1 to 7");
        }
        int i3 = this.bitsInQueue;
        if (i3 % 8 != 0) {
            throw new IllegalStateException("attempt to absorb with odd length queue");
        }
        if (this.squeezing) {
            throw new IllegalStateException("attempt to absorb while squeezing");
        }
        this.dataQueue[i3 >> 3] = (byte) (i & ((1 << i2) - 1));
        this.bitsInQueue = i3 + i2;
    }

    @Override // org.bouncycastle.crypto.Digest
    public int doFinal(byte[] bArr, int i) {
        squeeze(bArr, i, this.fixedOutputLength);
        reset();
        return getDigestSize();
    }

    @Override // org.bouncycastle.crypto.Digest
    public String getAlgorithmName() {
        return "Keccak-" + this.fixedOutputLength;
    }

    @Override // org.bouncycastle.crypto.Digest
    public int getDigestSize() {
        return this.fixedOutputLength / 8;
    }

    public void reset() {
        init(this.fixedOutputLength);
    }

    protected void squeeze(byte[] bArr, int i, long j) {
        if (!this.squeezing) {
            padAndSwitchToSqueezingPhase();
        }
        long j2 = 0;
        if (j % 8 != 0) {
            throw new IllegalStateException("outputLength not a multiple of 8");
        }
        while (j2 < j) {
            if (this.bitsInQueue == 0) {
                KeccakPermutation();
                KeccakExtract();
                this.bitsInQueue = this.rate;
            }
            int iMin = (int) Math.min(this.bitsInQueue, j - j2);
            System.arraycopy(this.dataQueue, (this.rate - this.bitsInQueue) / 8, bArr, ((int) (j2 / 8)) + i, iMin / 8);
            this.bitsInQueue -= iMin;
            j2 += iMin;
        }
    }

    @Override // org.bouncycastle.crypto.Digest
    public void update(byte[] bArr, int i, int i2) {
        absorb(bArr, i, i2);
    }
}
