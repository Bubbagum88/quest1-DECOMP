package kotlin;

import java.util.Arrays;

/* renamed from: X.1AM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1AM {
    public static final C1AM A0B = new C1AM();
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C1AM A04;
    public boolean A05;
    public C1AL[] A06;
    public String[] A07;
    public final int A08;
    public final boolean A09;
    public final boolean A0A;

    public final String A03(char[] cArr, int i, int i2, int i3) {
        String str;
        if (i2 < 1) {
            return "";
        }
        if (!this.A09) {
            return new String(cArr, i, i2);
        }
        int i4 = (i3 + (i3 >>> 15)) & this.A00;
        String str2 = this.A07[i4];
        if (str2 != null) {
            if (str2.length() == i2) {
                int i5 = 0;
                while (str2.charAt(i5) == cArr[i + i5] && (i5 = i5 + 1) < i2) {
                }
                if (i5 == i2) {
                    return str2;
                }
            }
            C1AL c1al = this.A06[i4 >> 1];
            if (c1al != null) {
                String str3 = c1al.A02;
                C1AL c1al2 = c1al.A01;
                while (true) {
                    if (str3.length() == i2) {
                        int i6 = 0;
                        while (str3.charAt(i6) == cArr[i + i6] && (i6 = i6 + 1) < i2) {
                        }
                        if (i6 == i2) {
                            return str3;
                        }
                    }
                    if (c1al2 == null) {
                        break;
                    }
                    str3 = c1al2.A02;
                    c1al2 = c1al2.A01;
                }
            }
        }
        if (!this.A05) {
            String[] strArr = this.A07;
            int length = strArr.length;
            String[] strArr2 = new String[length];
            this.A07 = strArr2;
            System.arraycopy(strArr, 0, strArr2, 0, length);
            C1AL[] c1alArr = this.A06;
            int length2 = c1alArr.length;
            C1AL[] c1alArr2 = new C1AL[length2];
            this.A06 = c1alArr2;
            System.arraycopy(c1alArr, 0, c1alArr2, 0, length2);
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
                C1AL[] c1alArr3 = this.A06;
                this.A07 = new String[i7];
                this.A06 = new C1AL[i7 >> 1];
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
                    for (C1AL c1al3 = c1alArr3[i13]; c1al3 != null; c1al3 = c1al3.A01) {
                        i8++;
                        String str5 = c1al3.A02;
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
                    StringBuilder A0j = AnonymousClass001.A0j("Internal error on SymbolTable.rehash(): had ");
                    A0j.append(i16);
                    A0j.append(" entries; now have ");
                    A0j.append(i8);
                    throw new Error(AnonymousClass001.A0Z(".", A0j));
                }
            }
            int i17 = this.A08;
            int i18 = 0;
            do {
                i17 = (i17 * 33) + cArr[i18];
                i18++;
            } while (i18 < i2);
            if (i17 == 0) {
                i17 = 1;
            }
            i4 = (i17 + (i17 >>> 15)) & this.A00;
        }
        String str6 = new String(cArr, i, i2);
        if (this.A0A) {
            C1AV c1av = C1AV.A00;
            synchronized (c1av) {
                str = c1av.get(str6);
                if (str == null) {
                    str = str6.intern();
                    c1av.put(str, str);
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
        C1AL[] c1alArr4 = this.A06;
        C1AL c1al4 = new C1AL(c1alArr4[i20], str6);
        c1alArr4[i20] = c1al4;
        int max = Math.max(c1al4.A00, this.A01);
        this.A01 = max;
        if (max <= 255) {
            return str6;
        }
        StringBuilder A0j2 = AnonymousClass001.A0j("Longest collision chain in symbol table (of size ");
        A0j2.append(i19);
        A0j2.append(") now exceeds maximum, ");
        A0j2.append(255);
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" -- suspect a DoS attack based on hash collisions", A0j2));
    }

    public static int A00(C1AM c1am, String str, int i, int i2) {
        int i3 = (i + (i >>> 15)) & c1am.A00;
        String[] strArr = c1am.A07;
        if (strArr[i3] == null) {
            strArr[i3] = str;
            return i2;
        }
        int i4 = i3 >> 1;
        C1AL[] c1alArr = c1am.A06;
        C1AL c1al = new C1AL(c1alArr[i4], str);
        c1alArr[i4] = c1al;
        return Math.max(i2, c1al.A00);
    }

    public static void A02(C1AM c1am) {
        c1am.A07 = new String[64];
        c1am.A06 = new C1AL[32];
        c1am.A00 = 63;
        c1am.A02 = 0;
        c1am.A01 = 0;
        c1am.A03 = 48;
    }

    public C1AM(C1AM c1am, C1AL[] c1alArr, String[] strArr, int i, int i2, int i3, boolean z, boolean z2) {
        this.A04 = c1am;
        this.A09 = z;
        this.A0A = z2;
        this.A07 = strArr;
        this.A06 = c1alArr;
        this.A02 = i;
        this.A08 = i2;
        int length = strArr.length;
        this.A03 = length - (length >> 2);
        this.A00 = length - 1;
        this.A01 = i3;
        this.A05 = false;
    }

    public static C1AM A01() {
        long currentTimeMillis = System.currentTimeMillis();
        int i = (((int) currentTimeMillis) + ((int) (currentTimeMillis >>> 32))) | 1;
        C1AM c1am = A0B;
        return new C1AM(null, c1am.A06, c1am.A07, c1am.A02, i, c1am.A01, true, true);
    }

    public C1AM() {
        this.A09 = true;
        this.A0A = true;
        this.A05 = true;
        this.A08 = 0;
        this.A01 = 0;
        A02(this);
    }
}
