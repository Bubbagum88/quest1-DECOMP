package kotlin;

import java.util.Arrays;

/* renamed from: X.1zE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1zE {
    public static final C1zE A0B = new C1zE();
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C1zE A04;
    public boolean A05;
    public C05090gi[] A06;
    public String[] A07;
    public final int A08;
    public final boolean A09;
    public final boolean A0A;

    public final C1zE A03(boolean z, boolean z2) {
        String[] strArr;
        C05090gi[] c05090giArr;
        int i;
        int i2;
        int i3;
        synchronized (this) {
            strArr = this.A07;
            c05090giArr = this.A06;
            i = this.A02;
            i2 = this.A08;
            i3 = this.A01;
        }
        return new C1zE(this, c05090giArr, strArr, i, i2, i3, z, z2);
    }

    public final String A04(char[] cArr, int i, int i2, int i3) {
        String strIntern;
        if (i2 < 1) {
            return "";
        }
        if (!this.A09) {
            return new String(cArr, i, i2);
        }
        int i4 = (i3 + (i3 >>> 15)) & this.A00;
        String str = this.A07[i4];
        if (str != null) {
            if (str.length() == i2) {
                int i5 = 0;
                while (str.charAt(i5) == cArr[i + i5] && (i5 = i5 + 1) < i2) {
                }
                if (i5 == i2) {
                    return str;
                }
            }
            C05090gi c05090gi = this.A06[i4 >> 1];
            if (c05090gi != null) {
                String str2 = c05090gi.A02;
                C05090gi c05090gi2 = c05090gi.A01;
                while (true) {
                    if (str2.length() == i2) {
                        int i6 = 0;
                        while (str2.charAt(i6) == cArr[i + i6] && (i6 = i6 + 1) < i2) {
                        }
                        if (i6 == i2) {
                            return str2;
                        }
                    }
                    if (c05090gi2 == null) {
                        break;
                    }
                    str2 = c05090gi2.A02;
                    c05090gi2 = c05090gi2.A01;
                }
            }
        }
        if (!this.A05) {
            String[] strArr = this.A07;
            int length = strArr.length;
            String[] strArr2 = new String[length];
            this.A07 = strArr2;
            System.arraycopy(strArr, 0, strArr2, 0, length);
            C05090gi[] c05090giArr = this.A06;
            int length2 = c05090giArr.length;
            C05090gi[] c05090giArr2 = new C05090gi[length2];
            this.A06 = c05090giArr2;
            System.arraycopy(c05090giArr, 0, c05090giArr2, 0, length2);
            this.A05 = true;
        } else if (this.A02 >= this.A03) {
            String[] strArr3 = this.A07;
            int length3 = strArr3.length;
            int i7 = length3 + length3;
            if (i7 > 65536) {
                this.A02 = 0;
                Arrays.fill(strArr3, (Object) null);
                Arrays.fill(this.A06, (Object) null);
                this.A05 = true;
            } else {
                C05090gi[] c05090giArr3 = this.A06;
                this.A07 = new String[i7];
                this.A06 = new C05090gi[i7 >> 1];
                this.A00 = i7 - 1;
                this.A03 = i7 - (i7 >> 2);
                int i8 = 0;
                int iA00 = 0;
                for (String str3 : strArr3) {
                    if (str3 != null) {
                        i8++;
                        int length4 = str3.length();
                        int iCharAt = this.A08;
                        for (int i9 = 0; i9 < length4; i9++) {
                            iCharAt = (iCharAt * 33) + str3.charAt(i9);
                        }
                        if (iCharAt == 0) {
                            iCharAt = 1;
                        }
                        iA00 = A00(this, str3, iCharAt, iA00);
                    }
                }
                int i10 = length3 >> 1;
                for (int i11 = 0; i11 < i10; i11++) {
                    for (C05090gi c05090gi3 = c05090giArr3[i11]; c05090gi3 != null; c05090gi3 = c05090gi3.A01) {
                        i8++;
                        String str4 = c05090gi3.A02;
                        int length5 = str4.length();
                        int iCharAt2 = this.A08;
                        for (int i12 = 0; i12 < length5; i12++) {
                            iCharAt2 = (iCharAt2 * 33) + str4.charAt(i12);
                        }
                        if (iCharAt2 == 0) {
                            iCharAt2 = 1;
                        }
                        iA00 = A00(this, str4, iCharAt2, iA00);
                    }
                }
                this.A01 = iA00;
                int i13 = this.A02;
                if (i8 != i13) {
                    throw new Error(C003303x.A0A("Internal error on SymbolTable.rehash(): had ", " entries; now have ", ".", i13, i8));
                }
            }
            int i14 = this.A08;
            int i15 = 0;
            do {
                i14 = (i14 * 33) + cArr[i15];
                i15++;
            } while (i15 < i2);
            if (i14 == 0) {
                i14 = 1;
            }
            i4 = (i14 + (i14 >>> 15)) & this.A00;
        }
        String str5 = new String(cArr, i, i2);
        if (this.A0A) {
            C09351vB c09351vB = C09351vB.A00;
            synchronized (c09351vB) {
                strIntern = c09351vB.get(str5);
                if (strIntern == null) {
                    strIntern = str5.intern();
                    c09351vB.put(strIntern, strIntern);
                }
            }
            str5 = strIntern;
        }
        int i16 = this.A02 + 1;
        this.A02 = i16;
        String[] strArr4 = this.A07;
        if (strArr4[i4] == null) {
            strArr4[i4] = str5;
            return str5;
        }
        int i17 = i4 >> 1;
        C05090gi[] c05090giArr4 = this.A06;
        C05090gi c05090gi4 = new C05090gi(c05090giArr4[i17], str5);
        c05090giArr4[i17] = c05090gi4;
        int iMax = Math.max(c05090gi4.A00, this.A01);
        this.A01 = iMax;
        if (iMax > 255) {
            throw AnonymousClass000.A0J(C003303x.A0A("Longest collision chain in symbol table (of size ", ") now exceeds maximum, ", " -- suspect a DoS attack based on hash collisions", i16, 255));
        }
        return str5;
    }

    public static int A00(C1zE c1zE, String str, int i, int i2) {
        int i3 = (i + (i >>> 15)) & c1zE.A00;
        String[] strArr = c1zE.A07;
        if (strArr[i3] == null) {
            strArr[i3] = str;
            return i2;
        }
        int i4 = i3 >> 1;
        C05090gi[] c05090giArr = c1zE.A06;
        C05090gi c05090gi = new C05090gi(c05090giArr[i4], str);
        c05090giArr[i4] = c05090gi;
        return Math.max(i2, c05090gi.A00);
    }

    public static void A02(C1zE c1zE) {
        c1zE.A07 = new String[64];
        c1zE.A06 = new C05090gi[32];
        c1zE.A00 = 63;
        c1zE.A02 = 0;
        c1zE.A01 = 0;
        c1zE.A03 = 48;
    }

    public C1zE(C1zE c1zE, C05090gi[] c05090giArr, String[] strArr, int i, int i2, int i3, boolean z, boolean z2) {
        this.A04 = c1zE;
        this.A09 = z;
        this.A0A = z2;
        this.A07 = strArr;
        this.A06 = c05090giArr;
        this.A02 = i;
        this.A08 = i2;
        int length = strArr.length;
        this.A03 = length - (length >> 2);
        this.A00 = length - 1;
        this.A01 = i3;
        this.A05 = false;
    }

    public static C1zE A01() {
        long jCurrentTimeMillis = System.currentTimeMillis();
        int iA01 = (((int) jCurrentTimeMillis) + C08540qd.A01(jCurrentTimeMillis)) | 1;
        C1zE c1zE = A0B;
        return new C1zE(null, c1zE.A06, c1zE.A07, c1zE.A02, iA01, c1zE.A01, true, true);
    }

    public C1zE() {
        this.A09 = true;
        this.A0A = true;
        this.A05 = true;
        this.A08 = 0;
        this.A01 = 0;
        A02(this);
    }
}
