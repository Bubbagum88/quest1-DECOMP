package kotlin;

import java.util.Arrays;

/* renamed from: X.0OW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OW {
    public static final C0OW A0B = new C0OW();
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C0OW A04;
    public boolean A05;
    public C0JR[] A06;
    public String[] A07;
    public final int A08;
    public final boolean A09;
    public final boolean A0A;

    public final String A03(char[] cArr, int i, int i2, int i3) {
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
            C0JR c0jr = this.A06[i4 >> 1];
            if (c0jr != null) {
                String str2 = c0jr.A02;
                C0JR c0jr2 = c0jr.A01;
                while (true) {
                    if (str2.length() == i2) {
                        int i6 = 0;
                        while (str2.charAt(i6) == cArr[i + i6] && (i6 = i6 + 1) < i2) {
                        }
                        if (i6 == i2) {
                            return str2;
                        }
                    }
                    if (c0jr2 == null) {
                        break;
                    }
                    str2 = c0jr2.A02;
                    c0jr2 = c0jr2.A01;
                }
            }
        }
        if (!this.A05) {
            String[] strArr = this.A07;
            int length = strArr.length;
            String[] strArr2 = new String[length];
            this.A07 = strArr2;
            System.arraycopy(strArr, 0, strArr2, 0, length);
            C0JR[] c0jrArr = this.A06;
            int length2 = c0jrArr.length;
            C0JR[] c0jrArr2 = new C0JR[length2];
            this.A06 = c0jrArr2;
            System.arraycopy(c0jrArr, 0, c0jrArr2, 0, length2);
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
                C0JR[] c0jrArr3 = this.A06;
                this.A07 = new String[i7];
                this.A06 = new C0JR[i7 >> 1];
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
                    for (C0JR c0jr3 = c0jrArr3[i11]; c0jr3 != null; c0jr3 = c0jr3.A01) {
                        i8++;
                        String str4 = c0jr3.A02;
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
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("Internal error on SymbolTable.rehash(): had ");
                    sbA0Y.append(i13);
                    sbA0Y.append(" entries; now have ");
                    sbA0Y.append(i8);
                    throw new Error(AnonymousClass000.A0Q(".", sbA0Y));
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
            C00Y c00y = C00Y.A00;
            synchronized (c00y) {
                strIntern = c00y.get(str5);
                if (strIntern == null) {
                    strIntern = str5.intern();
                    c00y.put(strIntern, strIntern);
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
        C0JR[] c0jrArr4 = this.A06;
        C0JR c0jr4 = new C0JR(c0jrArr4[i17], str5);
        c0jrArr4[i17] = c0jr4;
        int iMax = Math.max(c0jr4.A00, this.A01);
        this.A01 = iMax;
        if (iMax <= 255) {
            return str5;
        }
        StringBuilder sbA0Y2 = AnonymousClass000.A0Y("Longest collision chain in symbol table (of size ");
        sbA0Y2.append(i16);
        sbA0Y2.append(") now exceeds maximum, ");
        sbA0Y2.append(255);
        throw AnonymousClass000.A0H(AnonymousClass000.A0Q(" -- suspect a DoS attack based on hash collisions", sbA0Y2));
    }

    public static int A00(C0OW c0ow, String str, int i, int i2) {
        int i3 = (i + (i >>> 15)) & c0ow.A00;
        String[] strArr = c0ow.A07;
        if (strArr[i3] == null) {
            strArr[i3] = str;
            return i2;
        }
        int i4 = i3 >> 1;
        C0JR[] c0jrArr = c0ow.A06;
        C0JR c0jr = new C0JR(c0jrArr[i4], str);
        c0jrArr[i4] = c0jr;
        return Math.max(i2, c0jr.A00);
    }

    public static void A02(C0OW c0ow) {
        c0ow.A07 = new String[64];
        c0ow.A06 = new C0JR[32];
        c0ow.A00 = 63;
        c0ow.A02 = 0;
        c0ow.A01 = 0;
        c0ow.A03 = 48;
    }

    public C0OW(C0OW c0ow, C0JR[] c0jrArr, String[] strArr, int i, int i2, int i3, boolean z, boolean z2) {
        this.A04 = c0ow;
        this.A09 = z;
        this.A0A = z2;
        this.A07 = strArr;
        this.A06 = c0jrArr;
        this.A02 = i;
        this.A08 = i2;
        int length = strArr.length;
        this.A03 = length - (length >> 2);
        this.A00 = length - 1;
        this.A01 = i3;
        this.A05 = false;
    }

    public static C0OW A01() {
        long jCurrentTimeMillis = System.currentTimeMillis();
        int i = (((int) jCurrentTimeMillis) + ((int) (jCurrentTimeMillis >>> 32))) | 1;
        C0OW c0ow = A0B;
        return new C0OW(null, c0ow.A06, c0ow.A07, c0ow.A02, i, c0ow.A01, true, true);
    }

    public C0OW() {
        this.A09 = true;
        this.A0A = true;
        this.A05 = true;
        this.A08 = 0;
        this.A01 = 0;
        A02(this);
    }
}
