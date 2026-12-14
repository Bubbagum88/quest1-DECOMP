package X;

import java.util.Arrays;

/* renamed from: X.0w7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0w7 {
    public static final C0w7 A0B = new C0w7();
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C0w7 A04;
    public boolean A05;
    public C0w6[] A06;
    public String[] A07;
    public final int A08;
    public final boolean A09;
    public final boolean A0A;

    public final String A03(char[] cArr, int i, int i2, int i3) {
        String str;
        String str2;
        if (i2 < 1) {
            return "";
        }
        if (!this.A09) {
            return new String(cArr, i, i2);
        }
        int i4 = (i3 + (i3 >>> 15)) & this.A00;
        String str3 = this.A07[i4];
        if (str3 != null) {
            if (str3.length() == i2) {
                int i5 = 0;
                while (str3.charAt(i5) == cArr[i + i5] && (i5 = i5 + 1) < i2) {
                }
                if (i5 == i2) {
                    return str3;
                }
            }
            C0w6 c0w6 = this.A06[i4 >> 1];
            if (c0w6 != null) {
                while (true) {
                    str2 = c0w6.A02;
                    c0w6 = c0w6.A01;
                    if (str2.length() == i2) {
                        int i6 = 0;
                        while (str2.charAt(i6) == cArr[i + i6] && (i6 = i6 + 1) < i2) {
                        }
                        if (i6 == i2) {
                            break;
                        }
                    }
                    if (c0w6 == null) {
                        str2 = null;
                        break;
                    }
                }
                if (str2 != null) {
                    return str2;
                }
            }
        }
        if (!this.A05) {
            String[] strArr = this.A07;
            int length = strArr.length;
            String[] strArr2 = new String[length];
            this.A07 = strArr2;
            System.arraycopy(strArr, 0, strArr2, 0, length);
            C0w6[] c0w6Arr = this.A06;
            int length2 = c0w6Arr.length;
            C0w6[] c0w6Arr2 = new C0w6[length2];
            this.A06 = c0w6Arr2;
            System.arraycopy(c0w6Arr, 0, c0w6Arr2, 0, length2);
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
                C0w6[] c0w6Arr3 = this.A06;
                this.A07 = new String[i7];
                this.A06 = new C0w6[i7 >> 1];
                this.A00 = i7 - 1;
                this.A03 = i7 - (i7 >> 2);
                int i8 = 0;
                int i9 = 0;
                for (String str4 : strArr3) {
                    if (str4 != null) {
                        i8++;
                        int length4 = str4.length();
                        int i10 = this.A08;
                        for (int i11 = 0; i11 < length4; i11++) {
                            i10 = (i10 * 33) + str4.charAt(i11);
                        }
                        if (i10 == 0) {
                            i10 = 1;
                        }
                        i9 = A00(this, str4, i10, i9);
                    }
                }
                int i12 = length3 >> 1;
                for (int i13 = 0; i13 < i12; i13++) {
                    for (C0w6 c0w62 = c0w6Arr3[i13]; c0w62 != null; c0w62 = c0w62.A01) {
                        i8++;
                        String str5 = c0w62.A02;
                        int length5 = str5.length();
                        int i14 = this.A08;
                        for (int i15 = 0; i15 < length5; i15++) {
                            i14 = (i14 * 33) + str5.charAt(i15);
                        }
                        if (i14 == 0) {
                            i14 = 1;
                        }
                        i9 = A00(this, str5, i14, i9);
                    }
                }
                this.A01 = i9;
                int i16 = this.A02;
                if (i8 != i16) {
                    throw new Error(C00170Hu.A0C("Internal error on SymbolTable.rehash(): had ", " entries; now have ", ".", i16, i8));
                }
            }
            int i17 = this.A08;
            for (int i18 = 0; i18 < i2; i18++) {
                i17 = (i17 * 33) + cArr[i18];
            }
            if (i17 == 0) {
                i17 = 1;
            }
            i4 = (i17 + (i17 >>> 15)) & this.A00;
        }
        String str6 = new String(cArr, i, i2);
        if (this.A0A) {
            C01730wG c01730wG = C01730wG.A00;
            synchronized (c01730wG) {
                str = c01730wG.get(str6);
                if (str == null) {
                    str = str6.intern();
                    c01730wG.put(str, str);
                }
            }
            str6 = str;
        }
        int i19 = this.A02 + 1;
        this.A02 = i19;
        String[] strArr4 = this.A07;
        if (strArr4[i4] == null) {
            strArr4[i4] = str6;
            return str6;
        }
        int i20 = i4 >> 1;
        C0w6[] c0w6Arr4 = this.A06;
        C0w6 c0w63 = new C0w6(c0w6Arr4[i20], str6);
        c0w6Arr4[i20] = c0w63;
        int max = Math.max(c0w63.A00, this.A01);
        this.A01 = max;
        if (max > 255) {
            throw AnonymousClass000.A0Z(C00170Hu.A0C("Longest collision chain in symbol table (of size ", ") now exceeds maximum, ", " -- suspect a DoS attack based on hash collisions", i19, 255));
        }
        return str6;
    }

    public static int A00(C0w7 c0w7, String str, int i, int i2) {
        int i3 = (i + (i >>> 15)) & c0w7.A00;
        String[] strArr = c0w7.A07;
        if (strArr[i3] == null) {
            strArr[i3] = str;
            return i2;
        }
        int i4 = i3 >> 1;
        C0w6[] c0w6Arr = c0w7.A06;
        C0w6 c0w6 = new C0w6(c0w6Arr[i4], str);
        c0w6Arr[i4] = c0w6;
        return Math.max(i2, c0w6.A00);
    }

    public static void A02(C0w7 c0w7) {
        c0w7.A07 = new String[64];
        c0w7.A06 = new C0w6[32];
        c0w7.A00 = 63;
        c0w7.A02 = 0;
        c0w7.A01 = 0;
        c0w7.A03 = 48;
    }

    public C0w7(C0w7 c0w7, C0w6[] c0w6Arr, String[] strArr, int i, int i2, int i3, boolean z, boolean z2) {
        this.A04 = c0w7;
        this.A09 = z;
        this.A0A = z2;
        this.A07 = strArr;
        this.A06 = c0w6Arr;
        this.A02 = i;
        this.A08 = i2;
        int length = strArr.length;
        this.A03 = length - (length >> 2);
        this.A00 = length - 1;
        this.A01 = i3;
        this.A05 = false;
    }

    public static C0w7 A01() {
        long currentTimeMillis = System.currentTimeMillis();
        int i = (((int) currentTimeMillis) + ((int) (currentTimeMillis >>> 32))) | 1;
        C0w7 c0w7 = A0B;
        return new C0w7(null, c0w7.A06, c0w7.A07, c0w7.A02, i, c0w7.A01, true, true);
    }

    public C0w7() {
        this.A09 = true;
        this.A0A = true;
        this.A05 = true;
        this.A08 = 0;
        this.A01 = 0;
        A02(this);
    }
}
