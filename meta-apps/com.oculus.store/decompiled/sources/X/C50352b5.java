package X;

import java.lang.reflect.Array;
import java.util.Arrays;

/* renamed from: X.2b5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50352b5 {
    public final int A00;
    public final C50372b7 A01;
    public final C50362b6 A02;
    public final C50362b6 A03;
    public final C50392b9 A04;
    public final C50382b8 A06;
    public final short[] A08;
    public final short[] A09;
    public final short[] A0A;
    public final short[] A0B;
    public final short[] A0C;
    public final short[][] A0D;
    public final short[][] A0E;
    public final short[][] A0F;
    public final short[][] A0G;
    public final int[] A07 = new int[4];
    public final C50412bB A05 = new C50412bB();

    public C50352b5(C50372b7 c50372b7, C50382b8 c50382b8, int i, int i2, int i3) {
        Class cls = Short.TYPE;
        this.A0F = (short[][]) Array.newInstance((Class<?>) cls, 12, 16);
        this.A09 = new short[12];
        this.A0A = new short[12];
        this.A0B = new short[12];
        this.A0C = new short[12];
        this.A0G = (short[][]) Array.newInstance((Class<?>) cls, 12, 16);
        this.A0D = (short[][]) Array.newInstance((Class<?>) cls, 4, 64);
        this.A0E = new short[][]{new short[2], new short[2], new short[4], new short[4], new short[8], new short[8], new short[16], new short[16], new short[32], new short[32]};
        this.A08 = new short[16];
        this.A00 = (1 << i3) - 1;
        this.A02 = new C50362b6(this);
        this.A03 = new C50362b6(this);
        this.A01 = c50372b7;
        this.A06 = c50382b8;
        this.A04 = new C50392b9(this, i, i2);
        A00();
    }

    public final void A00() {
        int[] iArr = this.A07;
        int i = 0;
        iArr[0] = 0;
        iArr[1] = 0;
        iArr[2] = 0;
        iArr[3] = 0;
        this.A05.A00 = 0;
        int i2 = 0;
        while (true) {
            short[][] sArr = this.A0F;
            if (i2 >= sArr.length) {
                break;
            }
            Arrays.fill(sArr[i2], (short) 1024);
            i2++;
        }
        Arrays.fill(this.A09, (short) 1024);
        Arrays.fill(this.A0A, (short) 1024);
        Arrays.fill(this.A0B, (short) 1024);
        Arrays.fill(this.A0C, (short) 1024);
        int i3 = 0;
        while (true) {
            short[][] sArr2 = this.A0G;
            if (i3 >= sArr2.length) {
                break;
            }
            Arrays.fill(sArr2[i3], (short) 1024);
            i3++;
        }
        int i4 = 0;
        while (true) {
            short[][] sArr3 = this.A0D;
            if (i4 >= sArr3.length) {
                break;
            }
            Arrays.fill(sArr3[i4], (short) 1024);
            i4++;
        }
        while (true) {
            short[][] sArr4 = this.A0E;
            if (i >= 10) {
                break;
            }
            Arrays.fill(sArr4[i], (short) 1024);
            i++;
        }
        Arrays.fill(this.A08, (short) 1024);
        C50392b9 c50392b9 = this.A04;
        int i5 = 0;
        while (true) {
            C50402bA[] c50402bAArr = c50392b9.A00;
            if (i5 >= c50402bAArr.length) {
                this.A02.A01();
                this.A03.A01();
                return;
            } else {
                Arrays.fill(c50402bAArr[i5].A00, (short) 1024);
                i5++;
            }
        }
    }
}
