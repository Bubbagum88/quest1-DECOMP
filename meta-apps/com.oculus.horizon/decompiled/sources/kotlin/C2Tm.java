package kotlin;

import java.math.BigDecimal;
import java.util.ArrayList;

/* renamed from: X.2Tm, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Tm {
    public static final char[] A0B = new char[0];
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public String A04;
    public ArrayList<char[]> A05;
    public boolean A06 = false;
    public char[] A07;
    public char[] A08;
    public char[] A09;
    public final C2To A0A;

    public static void A00(C2Tm c2Tm) {
        c2Tm.A06 = false;
        c2Tm.A05.clear();
        c2Tm.A03 = 0;
        c2Tm.A00 = 0;
    }

    public final void A0B(char[] cArr, int i, int i2) {
        this.A04 = null;
        this.A09 = null;
        this.A08 = cArr;
        this.A02 = i;
        this.A01 = i2;
        if (this.A06) {
            A00(this);
        }
    }

    public final char[] A0C() {
        this.A02 = -1;
        this.A00 = 0;
        this.A01 = 0;
        this.A08 = null;
        this.A04 = null;
        this.A09 = null;
        if (this.A06) {
            A00(this);
        }
        char[] cArr = this.A07;
        if (cArr != null) {
            return cArr;
        }
        char[] cArrA04 = A04(this, 0);
        this.A07 = cArrA04;
        return cArrA04;
    }

    public static void A01(C2Tm c2Tm) {
        int i = c2Tm.A01;
        c2Tm.A01 = 0;
        char[] cArr = c2Tm.A08;
        c2Tm.A08 = null;
        int i2 = c2Tm.A02;
        c2Tm.A02 = -1;
        int i3 = i + 1;
        char[] cArrA04 = c2Tm.A07;
        if (cArrA04 == null || i3 > cArrA04.length) {
            cArrA04 = A04(c2Tm, i3);
            c2Tm.A07 = cArrA04;
        }
        if (i > 0) {
            System.arraycopy(cArr, i2, cArrA04, 0, i);
        }
        c2Tm.A03 = 0;
        c2Tm.A00 = i;
    }

    public static void A02(C2Tm c2Tm, int i) {
        ArrayList<char[]> arrayListA0j = c2Tm.A05;
        if (arrayListA0j == null) {
            arrayListA0j = AnonymousClass000.A0j();
            c2Tm.A05 = arrayListA0j;
        }
        char[] cArr = c2Tm.A07;
        c2Tm.A06 = true;
        arrayListA0j.add(cArr);
        int i2 = c2Tm.A03;
        int length = cArr.length;
        c2Tm.A03 = i2 + length;
        int i3 = length >> 1;
        if (i3 >= i) {
            i = i3;
        }
        char[] cArr2 = new char[Math.min(262144, length + i)];
        c2Tm.A00 = 0;
        c2Tm.A07 = cArr2;
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final char[] A03() {
        /*
            r7 = this;
            char[] r6 = r7.A09
            if (r6 != 0) goto Le
            java.lang.String r0 = r7.A04
            if (r0 == 0) goto Lf
            char[] r6 = r0.toCharArray()
        Lc:
            r7.A09 = r6
        Le:
            return r6
        Lf:
            int r3 = r7.A02
            r2 = 1
            r5 = 0
            if (r3 < 0) goto L21
            int r1 = r7.A01
            if (r1 < r2) goto L4e
            char[] r6 = new char[r1]
            char[] r0 = r7.A08
            java.lang.System.arraycopy(r0, r3, r6, r5, r1)
            goto Lc
        L21:
            int r0 = r7.A07()
            if (r0 < r2) goto L4e
            char[] r6 = new char[r0]
            java.util.ArrayList<char[]> r0 = r7.A05
            if (r0 == 0) goto L45
            int r4 = r0.size()
            r3 = 0
            r2 = 0
        L33:
            if (r3 >= r4) goto L46
            java.util.ArrayList<char[]> r0 = r7.A05
            java.lang.Object r1 = r0.get(r3)
            char[] r1 = (char[]) r1
            int r0 = r1.length
            java.lang.System.arraycopy(r1, r5, r6, r2, r0)
            int r2 = r2 + r0
            int r3 = r3 + 1
            goto L33
        L45:
            r2 = 0
        L46:
            char[] r1 = r7.A07
            int r0 = r7.A00
            java.lang.System.arraycopy(r1, r5, r6, r2, r0)
            goto Lc
        L4e:
            char[] r6 = kotlin.C2Tm.A0B
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Tm.A03():char[]");
    }

    public static char[] A04(C2Tm c2Tm, int i) {
        C2To c2To = c2Tm.A0A;
        Integer num = AnonymousClass004.A07;
        if (200 > i) {
            i = 200;
        }
        char[][] cArr = c2To.A00;
        char[] cArr2 = cArr[2];
        if (cArr2 == null || cArr2.length < i) {
            return new char[i];
        }
        cArr[2] = null;
        return cArr2;
    }

    public final int A06() {
        int i = this.A02;
        if (i < 0) {
            return 0;
        }
        return i;
    }

    public final int A07() {
        if (this.A02 >= 0) {
            return this.A01;
        }
        char[] cArr = this.A09;
        if (cArr != null) {
            return cArr.length;
        }
        String str = this.A04;
        return str != null ? str.length() : this.A03 + this.A00;
    }

    public final String A08() {
        String string = this.A04;
        if (string == null) {
            char[] cArr = this.A09;
            if (cArr != null) {
                string = new String(cArr);
            } else {
                int i = this.A02;
                string = "";
                if (i >= 0) {
                    int i2 = this.A01;
                    if (i2 >= 1) {
                        string = new String(this.A08, i, i2);
                    }
                } else {
                    int i3 = this.A03;
                    int i4 = this.A00;
                    if (i3 != 0) {
                        StringBuilder sbA0c = AnonymousClass000.A0c(i3 + i4);
                        ArrayList<char[]> arrayList = this.A05;
                        if (arrayList != null) {
                            int size = arrayList.size();
                            for (int i5 = 0; i5 < size; i5++) {
                                char[] cArr2 = this.A05.get(i5);
                                sbA0c.append(cArr2, 0, cArr2.length);
                            }
                        }
                        sbA0c.append(this.A07, 0, this.A00);
                        string = sbA0c.toString();
                    } else if (i4 != 0) {
                        string = new String(this.A07, 0, i4);
                    }
                }
            }
            this.A04 = string;
        }
        return string;
    }

    public final BigDecimal A09() throws NumberFormatException {
        char[] cArrA03 = this.A09;
        if (cArrA03 == null) {
            int i = this.A02;
            if (i >= 0) {
                return new BigDecimal(this.A08, i, this.A01);
            }
            if (this.A03 == 0) {
                return new BigDecimal(this.A07, 0, this.A00);
            }
            cArrA03 = A03();
        }
        return new BigDecimal(cArrA03);
    }

    public final void A0A() {
        C2To c2To = this.A0A;
        char[] cArr = this.A07;
        if (cArr != null) {
            this.A02 = -1;
            this.A00 = 0;
            this.A01 = 0;
            this.A08 = null;
            this.A04 = null;
            this.A09 = null;
            if (this.A06) {
                A00(this);
            }
            this.A07 = null;
            c2To.A00(AnonymousClass004.A07, cArr);
        }
    }

    public final char[] A0D() {
        ArrayList<char[]> arrayListA0j = this.A05;
        if (arrayListA0j == null) {
            arrayListA0j = AnonymousClass000.A0j();
            this.A05 = arrayListA0j;
        }
        this.A06 = true;
        char[] cArr = this.A07;
        arrayListA0j.add(cArr);
        int length = cArr.length;
        this.A03 += length;
        char[] cArr2 = new char[Math.min(length + (length >> 1), 262144)];
        this.A00 = 0;
        this.A07 = cArr2;
        return cArr2;
    }

    public final char[] A0E() {
        if (this.A02 >= 0) {
            A01(this);
        } else {
            char[] cArr = this.A07;
            if (cArr == null) {
                this.A07 = A04(this, 0);
            } else if (this.A00 >= cArr.length) {
                A02(this, 1);
            }
        }
        return this.A07;
    }

    public final char[] A0F() {
        if (this.A02 >= 0) {
            return this.A08;
        }
        char[] cArr = this.A09;
        if (cArr != null) {
            return cArr;
        }
        String str = this.A04;
        if (str == null) {
            return !this.A06 ? this.A07 : A03();
        }
        char[] charArray = str.toCharArray();
        this.A09 = charArray;
        return charArray;
    }

    public C2Tm(C2To c2To) {
        this.A0A = c2To;
    }

    public final double A05() throws NumberFormatException {
        String strA08 = A08();
        if ("2.2250738585072012e-308".equals(strA08)) {
            return Double.MIN_VALUE;
        }
        return Double.parseDouble(strA08);
    }

    public final String toString() {
        return A08();
    }
}
