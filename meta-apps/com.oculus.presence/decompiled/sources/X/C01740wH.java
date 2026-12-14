package X;

import java.util.ArrayList;

/* renamed from: X.0wH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01740wH {
    public static final char[] A0B = new char[0];
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public String A04;
    public ArrayList A05;
    public boolean A06 = false;
    public char[] A07;
    public char[] A08;
    public char[] A09;
    public final C01700wD A0A;

    public static void A00(C01740wH c01740wH) {
        c01740wH.A06 = false;
        c01740wH.A05.clear();
        c01740wH.A03 = 0;
        c01740wH.A00 = 0;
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
        char[] A04 = A04(this, 0);
        this.A07 = A04;
        return A04;
    }

    public static void A01(C01740wH c01740wH, int i) {
        ArrayList arrayList = c01740wH.A05;
        if (arrayList == null) {
            arrayList = AnonymousClass000.A0v();
            c01740wH.A05 = arrayList;
        }
        char[] cArr = c01740wH.A07;
        c01740wH.A06 = true;
        arrayList.add(cArr);
        int i2 = c01740wH.A03;
        int length = cArr.length;
        c01740wH.A03 = i2 + length;
        int i3 = length >> 1;
        if (i3 >= i) {
            i = i3;
        }
        char[] cArr2 = new char[Math.min(262144, length + i)];
        c01740wH.A00 = 0;
        c01740wH.A07 = cArr2;
    }

    public static void A02(C01740wH c01740wH, int i) {
        int i2 = c01740wH.A01;
        c01740wH.A01 = 0;
        char[] cArr = c01740wH.A08;
        c01740wH.A08 = null;
        int i3 = c01740wH.A02;
        c01740wH.A02 = -1;
        int i4 = i + i2;
        char[] cArr2 = c01740wH.A07;
        if (cArr2 == null || i4 > cArr2.length) {
            cArr2 = A04(c01740wH, i4);
            c01740wH.A07 = cArr2;
        }
        if (i2 > 0) {
            System.arraycopy(cArr, i3, cArr2, 0, i2);
        }
        c01740wH.A03 = 0;
        c01740wH.A00 = i2;
    }

    public static final char[] A03(C01740wH c01740wH) {
        int i;
        char[] cArr = c01740wH.A09;
        if (cArr == null) {
            String str = c01740wH.A04;
            if (str != null) {
                cArr = str.toCharArray();
            } else {
                int i2 = c01740wH.A02;
                if (i2 >= 0) {
                    int i3 = c01740wH.A01;
                    if (i3 >= 1) {
                        cArr = new char[i3];
                        System.arraycopy(c01740wH.A08, i2, cArr, 0, i3);
                    }
                    cArr = A0B;
                } else {
                    int A05 = c01740wH.A05();
                    if (A05 >= 1) {
                        cArr = new char[A05];
                        ArrayList arrayList = c01740wH.A05;
                        if (arrayList != null) {
                            int size = arrayList.size();
                            i = 0;
                            for (int i4 = 0; i4 < size; i4++) {
                                char[] cArr2 = (char[]) c01740wH.A05.get(i4);
                                int length = cArr2.length;
                                System.arraycopy(cArr2, 0, cArr, i, length);
                                i += length;
                            }
                        } else {
                            i = 0;
                        }
                        System.arraycopy(c01740wH.A07, 0, cArr, i, c01740wH.A00);
                    }
                    cArr = A0B;
                }
            }
            c01740wH.A09 = cArr;
        }
        return cArr;
    }

    public static char[] A04(C01740wH c01740wH, int i) {
        C01700wD c01700wD = c01740wH.A0A;
        if (200 > i) {
            i = 200;
        }
        char[][] cArr = c01700wD.A00;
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
        String str = this.A04;
        if (str == null) {
            char[] cArr = this.A09;
            if (cArr != null) {
                str = new String(cArr);
            } else {
                int i = this.A02;
                str = "";
                if (i >= 0) {
                    int i2 = this.A01;
                    if (i2 >= 1) {
                        str = new String(this.A08, i, i2);
                    }
                } else {
                    int i3 = this.A03;
                    int i4 = this.A00;
                    if (i3 != 0) {
                        StringBuilder A0V = AnonymousClass003.A0V(i3 + i4);
                        ArrayList arrayList = this.A05;
                        if (arrayList != null) {
                            int size = arrayList.size();
                            for (int i5 = 0; i5 < size; i5++) {
                                char[] cArr2 = (char[]) this.A05.get(i5);
                                A0V.append(cArr2, 0, cArr2.length);
                            }
                        }
                        A0V.append(this.A07, 0, this.A00);
                        str = A0V.toString();
                    } else if (i4 != 0) {
                        str = new String(this.A07, 0, i4);
                    }
                }
            }
            this.A04 = str;
        }
        return str;
    }

    public final char[] A09() {
        ArrayList arrayList = this.A05;
        if (arrayList == null) {
            arrayList = AnonymousClass000.A0v();
            this.A05 = arrayList;
        }
        this.A06 = true;
        char[] cArr = this.A07;
        arrayList.add(cArr);
        int length = cArr.length;
        this.A03 += length;
        char[] cArr2 = new char[Math.min(length + (length >> 1), 262144)];
        this.A00 = 0;
        this.A07 = cArr2;
        return cArr2;
    }

    public final char[] A0A() {
        if (this.A02 >= 0) {
            A02(this, 1);
        } else {
            char[] cArr = this.A07;
            if (cArr == null) {
                this.A07 = A04(this, 0);
            } else if (this.A00 >= cArr.length) {
                A01(this, 1);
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

    public C01740wH(C01700wD c01700wD) {
        this.A0A = c01700wD;
    }

    public final String toString() {
        return A06();
    }
}
