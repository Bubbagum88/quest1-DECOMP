package kotlin;

import java.util.ArrayList;

/* renamed from: X.00Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00Z {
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
    public final C0YZ A0A;

    public static void A00(C00Z c00z) {
        c00z.A06 = false;
        c00z.A05.clear();
        c00z.A03 = 0;
        c00z.A00 = 0;
    }

    public final void A07(char[] cArr, int i, int i2) {
        this.A04 = null;
        this.A09 = null;
        this.A08 = cArr;
        this.A02 = i;
        this.A01 = i2;
        if (this.A06) {
            A00(this);
        }
    }

    public final char[] A08() {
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

    public static void A01(C00Z c00z) {
        int i = c00z.A01;
        c00z.A01 = 0;
        char[] cArr = c00z.A08;
        c00z.A08 = null;
        int i2 = c00z.A02;
        c00z.A02 = -1;
        int i3 = i + 1;
        char[] cArrA04 = c00z.A07;
        if (cArrA04 == null || i3 > cArrA04.length) {
            cArrA04 = A04(c00z, i3);
            c00z.A07 = cArrA04;
        }
        if (i > 0) {
            System.arraycopy(cArr, i2, cArrA04, 0, i);
        }
        c00z.A03 = 0;
        c00z.A00 = i;
    }

    public static void A02(C00Z c00z, int i) {
        ArrayList<char[]> arrayListA0c = c00z.A05;
        if (arrayListA0c == null) {
            arrayListA0c = AnonymousClass000.A0c();
            c00z.A05 = arrayListA0c;
        }
        char[] cArr = c00z.A07;
        c00z.A06 = true;
        arrayListA0c.add(cArr);
        int i2 = c00z.A03;
        int length = cArr.length;
        c00z.A03 = i2 + length;
        int i3 = length >> 1;
        if (i3 >= i) {
            i = i3;
        }
        char[] cArr2 = new char[Math.min(262144, length + i)];
        c00z.A00 = 0;
        c00z.A07 = cArr2;
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final char[] A03(kotlin.C00Z r7) {
        /*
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
            int r0 = r7.A05()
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
            char[] r6 = kotlin.C00Z.A0B
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00Z.A03(X.00Z):char[]");
    }

    public static char[] A04(C00Z c00z, int i) {
        C0YZ c0yz = c00z.A0A;
        if (200 > i) {
            i = 200;
        }
        char[][] cArr = c0yz.A00;
        char[] cArr2 = cArr[2];
        if (cArr2 == null || cArr2.length < i) {
            return new char[i];
        }
        cArr[2] = null;
        return cArr2;
    }

    public final int A05() {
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

    public final String A06() {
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
                        StringBuilder sbA0V = AnonymousClass000.A0V(i3 + i4);
                        ArrayList<char[]> arrayList = this.A05;
                        if (arrayList != null) {
                            int size = arrayList.size();
                            for (int i5 = 0; i5 < size; i5++) {
                                char[] cArr2 = this.A05.get(i5);
                                sbA0V.append(cArr2, 0, cArr2.length);
                            }
                        }
                        sbA0V.append(this.A07, 0, this.A00);
                        string = sbA0V.toString();
                    } else if (i4 != 0) {
                        string = new String(this.A07, 0, i4);
                    }
                }
            }
            this.A04 = string;
        }
        return string;
    }

    public final char[] A09() {
        ArrayList<char[]> arrayListA0c = this.A05;
        if (arrayListA0c == null) {
            arrayListA0c = AnonymousClass000.A0c();
            this.A05 = arrayListA0c;
        }
        this.A06 = true;
        char[] cArr = this.A07;
        arrayListA0c.add(cArr);
        int length = cArr.length;
        this.A03 += length;
        char[] cArr2 = new char[Math.min(length + (length >> 1), 262144)];
        this.A00 = 0;
        this.A07 = cArr2;
        return cArr2;
    }

    public final char[] A0A() {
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

    public final char[] A0B() {
        if (this.A02 >= 0) {
            return this.A08;
        }
        char[] cArr = this.A09;
        if (cArr != null) {
            return cArr;
        }
        String str = this.A04;
        if (str == null) {
            return !this.A06 ? this.A07 : A03(this);
        }
        char[] charArray = str.toCharArray();
        this.A09 = charArray;
        return charArray;
    }

    public C00Z(C0YZ c0yz) {
        this.A0A = c0yz;
    }

    public final String toString() {
        return A06();
    }
}
