package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.Arrays;

/* renamed from: X.16r, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16r {
    public static final C16r A0B = new C16r();
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C16r A04;
    public boolean A05;
    public C17J[] A06;
    public String[] A07;
    public final int A08;
    public final boolean A09;
    public final boolean A0A;

    public final String A03(char[] cArr, int i, int i2, int i3) {
        String str;
        if (i2 < 1) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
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
            C17J c17j = this.A06[i4 >> 1];
            if (c17j != null) {
                String str3 = c17j.A02;
                C17J c17j2 = c17j.A01;
                while (true) {
                    if (str3.length() == i2) {
                        int i6 = 0;
                        while (str3.charAt(i6) == cArr[i + i6] && (i6 = i6 + 1) < i2) {
                        }
                        if (i6 == i2) {
                            return str3;
                        }
                    }
                    if (c17j2 == null) {
                        break;
                    }
                    str3 = c17j2.A02;
                    c17j2 = c17j2.A01;
                }
            }
        }
        if (!this.A05) {
            String[] strArr = this.A07;
            int length = strArr.length;
            String[] strArr2 = new String[length];
            this.A07 = strArr2;
            System.arraycopy(strArr, 0, strArr2, 0, length);
            C17J[] c17jArr = this.A06;
            int length2 = c17jArr.length;
            C17J[] c17jArr2 = new C17J[length2];
            this.A06 = c17jArr2;
            System.arraycopy(c17jArr, 0, c17jArr2, 0, length2);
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
                C17J[] c17jArr3 = this.A06;
                this.A07 = new String[i7];
                this.A06 = new C17J[i7 >> 1];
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
                    for (C17J c17j3 = c17jArr3[i13]; c17j3 != null; c17j3 = c17j3.A01) {
                        i8++;
                        String str5 = c17j3.A02;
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
                    StringBuilder A0O = AnonymousClass000.A0O("Internal error on SymbolTable.rehash(): had ");
                    A0O.append(i16);
                    A0O.append(" entries; now have ");
                    A0O.append(i8);
                    throw new Error(AnonymousClass000.A0G(".", A0O));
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
            C10E c10e = C10E.A00;
            synchronized (c10e) {
                str = c10e.get(str6);
                if (str == null) {
                    str = str6.intern();
                    c10e.put(str, str);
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
        C17J[] c17jArr4 = this.A06;
        C17J c17j4 = new C17J(c17jArr4[i20], str6);
        c17jArr4[i20] = c17j4;
        int max = Math.max(c17j4.A00, this.A01);
        this.A01 = max;
        if (max <= 255) {
            return str6;
        }
        StringBuilder A0O2 = AnonymousClass000.A0O("Longest collision chain in symbol table (of size ");
        A0O2.append(i19);
        A0O2.append(") now exceeds maximum, ");
        A0O2.append(255);
        throw AnonymousClass000.A0A(AnonymousClass000.A0G(" -- suspect a DoS attack based on hash collisions", A0O2));
    }

    public static int A00(C16r c16r, String str, int i, int i2) {
        int i3 = (i + (i >>> 15)) & c16r.A00;
        String[] strArr = c16r.A07;
        if (strArr[i3] == null) {
            strArr[i3] = str;
            return i2;
        }
        int i4 = i3 >> 1;
        C17J[] c17jArr = c16r.A06;
        C17J c17j = new C17J(c17jArr[i4], str);
        c17jArr[i4] = c17j;
        return Math.max(i2, c17j.A00);
    }

    public static void A02(C16r c16r) {
        c16r.A07 = new String[64];
        c16r.A06 = new C17J[32];
        c16r.A00 = 63;
        c16r.A02 = 0;
        c16r.A01 = 0;
        c16r.A03 = 48;
    }

    public C16r(C16r c16r, C17J[] c17jArr, String[] strArr, int i, int i2, int i3, boolean z, boolean z2) {
        this.A04 = c16r;
        this.A09 = z;
        this.A0A = z2;
        this.A07 = strArr;
        this.A06 = c17jArr;
        this.A02 = i;
        this.A08 = i2;
        int length = strArr.length;
        this.A03 = length - (length >> 2);
        this.A00 = length - 1;
        this.A01 = i3;
        this.A05 = false;
    }

    public static C16r A01() {
        long currentTimeMillis = System.currentTimeMillis();
        int i = (((int) currentTimeMillis) + ((int) (currentTimeMillis >>> 32))) | 1;
        C16r c16r = A0B;
        return new C16r(null, c16r.A06, c16r.A07, c16r.A02, i, c16r.A01, true, true);
    }

    public C16r() {
        this.A09 = true;
        this.A0A = true;
        this.A05 = true;
        this.A08 = 0;
        this.A01 = 0;
        A02(this);
    }
}
