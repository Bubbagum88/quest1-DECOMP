package X;

import java.util.Arrays;

/* renamed from: X.0Sk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06850Sk {
    public static final C06850Sk A07 = new C06850Sk(null, 1, 2, 3, -1, -1);
    public static final C06850Sk A08 = new C06850Sk(null, 1, 1, 2, -1, -1);
    public int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final byte[] A06;

    public C06850Sk(byte[] bArr, int i, int i2, int i3, int i4, int i5) {
        this.A03 = i;
        this.A02 = i2;
        this.A04 = i3;
        this.A06 = bArr;
        this.A05 = i4;
        this.A01 = i5;
    }

    public static int A00(int i) {
        if (i == 1) {
            return 1;
        }
        if (i != 9) {
            return (i == 4 || i == 5 || i == 6 || i == 7) ? 2 : -1;
        }
        return 6;
    }

    public static int A01(int i) {
        if (i != 1) {
            if (i == 4) {
                return 10;
            }
            if (i == 13) {
                return 2;
            }
            if (i == 16) {
                return 6;
            }
            if (i == 18) {
                return 7;
            }
            if (i != 6 && i != 7) {
                return -1;
            }
        }
        return 3;
    }

    public static String A02(int i) {
        return i != -1 ? i != 10 ? i != 1 ? i != 2 ? i != 3 ? i != 6 ? i != 7 ? AbstractC10410d4.A0C("Undefined color transfer ", i) : "HLG" : "ST2084 PQ" : "SDR SMPTE 170M" : "sRGB" : "Linear" : "Gamma 2.2" : "Unset color transfer";
    }

    public static boolean A03(C06850Sk c06850Sk) {
        if (c06850Sk == null) {
            return false;
        }
        int i = c06850Sk.A04;
        return i == 7 || i == 6;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C06850Sk c06850Sk = (C06850Sk) obj;
                if (this.A03 != c06850Sk.A03 || this.A02 != c06850Sk.A02 || this.A04 != c06850Sk.A04 || !Arrays.equals(this.A06, c06850Sk.A06) || this.A05 != c06850Sk.A05 || this.A01 != c06850Sk.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iHashCode = ((((((((((527 + this.A03) * 31) + this.A02) * 31) + this.A04) * 31) + Arrays.hashCode(this.A06)) * 31) + this.A05) * 31) + this.A01;
        this.A00 = iHashCode;
        return iHashCode;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("ColorInfo(");
        int i = this.A03;
        sb.append(i != -1 ? i != 6 ? i != 1 ? i != 2 ? AbstractC10410d4.A0C("Undefined color space ", i) : "BT601" : "BT709" : "BT2020" : "Unset color space");
        sb.append(", ");
        int i2 = this.A02;
        sb.append(i2 != -1 ? i2 != 1 ? i2 != 2 ? AbstractC10410d4.A0C("Undefined color range ", i2) : "Limited range" : "Full range" : "Unset color range");
        sb.append(", ");
        sb.append(A02(this.A04));
        sb.append(", ");
        sb.append(this.A06 != null);
        sb.append(", ");
        int i3 = this.A05;
        sb.append(i3 != -1 ? AbstractC10410d4.A0D("bit Luma", i3) : "NA");
        sb.append(", ");
        int i4 = this.A01;
        sb.append(i4 != -1 ? AbstractC10410d4.A0D("bit Chroma", i4) : "NA");
        sb.append(")");
        return sb.toString();
    }
}
