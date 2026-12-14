package X;

import java.util.Arrays;

/* renamed from: X.1E8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1E8 {
    public static final C1E8 A05 = new C1E8(new int[0], new Object[0], 0, false);
    public int A00;
    public int A01;
    public boolean A02;
    public int[] A03;
    public Object[] A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C1E8)) {
                C1E8 c1e8 = (C1E8) obj;
                int i = this.A00;
                if (i == c1e8.A00) {
                    int[] iArr = this.A03;
                    int[] iArr2 = c1e8.A03;
                    int i2 = 0;
                    while (true) {
                        if (i2 >= i) {
                            Object[] objArr = this.A04;
                            Object[] objArr2 = c1e8.A04;
                            for (int i3 = 0; i3 < i; i3++) {
                                if (objArr[i3].equals(objArr2[i3])) {
                                }
                            }
                        } else {
                            if (iArr[i2] != iArr2[i2]) {
                                break;
                            }
                            i2++;
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int A00() {
        int A04;
        int A01;
        int i;
        int i2 = this.A01;
        if (i2 != -1) {
            return i2;
        }
        int i3 = 0;
        for (int i4 = 0; i4 < this.A00; i4++) {
            int i5 = this.A03[i4];
            int i6 = i5 >>> 3;
            int i7 = i5 & 7;
            if (i7 != 0) {
                if (i7 == 1) {
                    i = C1ET.A04(i6) + 8;
                } else if (i7 == 2) {
                    AbstractC15371Au abstractC15371Au = (AbstractC15371Au) this.A04[i4];
                    A04 = C1ET.A04(i6);
                    A01 = C1ET.A06(abstractC15371Au);
                } else if (i7 == 3) {
                    A04 = C1ET.A04(i6) << 1;
                    A01 = ((C1E8) this.A04[i4]).A00();
                } else {
                    if (i7 != 5) {
                        throw new IllegalStateException(new C1EP());
                    }
                    i = C1ET.A04(i6) + 4;
                }
                i3 += i;
            } else {
                long A0E = C06920gn.A0E(this.A04[i4]);
                A04 = C1ET.A04(i6);
                A01 = C1E4.A01(A0E);
            }
            i = A04 + A01;
            i3 += i;
        }
        this.A01 = i3;
        return i3;
    }

    public final void A01(int i, Object obj) {
        if (!this.A02) {
            throw AnonymousClass001.A0O();
        }
        int i2 = this.A00;
        int[] iArr = this.A03;
        if (i2 == iArr.length) {
            int i3 = i2 >> 1;
            if (i2 < 4) {
                i3 = 8;
            }
            int i4 = i2 + i3;
            this.A03 = Arrays.copyOf(iArr, i4);
            this.A04 = Arrays.copyOf(this.A04, i4);
        }
        int[] iArr2 = this.A03;
        int i5 = this.A00;
        iArr2[i5] = i;
        this.A04[i5] = obj;
        this.A00 = i5 + 1;
    }

    public final void A02(C1EB c1eb) {
        if (this.A00 != 0) {
            for (int i = 0; i < this.A00; i++) {
                int i2 = this.A03[i];
                Object obj = this.A04[i];
                int i3 = i2 >>> 3;
                int i4 = i2 & 7;
                if (i4 == 0) {
                    C1ET.A09(c1eb.A00, i3, C06920gn.A0E(obj));
                } else if (i4 == 1) {
                    C1ET.A08(c1eb.A00, i3, C06920gn.A0E(obj));
                } else if (i4 == 2) {
                    C1EB.A00(c1eb, i3).A0A((AbstractC15371Au) obj);
                } else if (i4 == 3) {
                    C1E4 c1e4 = c1eb.A00;
                    int i5 = i3 << 3;
                    c1e4.A07(i5 | 3);
                    ((C1E8) obj).A02(c1eb);
                    c1e4.A07(i5 | 4);
                } else {
                    if (i4 != 5) {
                        throw new RuntimeException(new C1EP());
                    }
                    C1ET.A07(c1eb.A00, i3, AnonymousClass000.A06(obj));
                }
            }
        }
    }

    public final int hashCode() {
        int i = this.A00;
        int i2 = (527 + i) * 31;
        int[] iArr = this.A03;
        int i3 = 17;
        for (int i4 = 0; i4 < i; i4++) {
            i3 = (i3 * 31) + iArr[i4];
        }
        int i5 = (i2 + i3) * 31;
        Object[] objArr = this.A04;
        int i6 = 17;
        for (int i7 = 0; i7 < i; i7++) {
            i6 = C06920gn.A08(objArr[i7], i6 * 31);
        }
        return i5 + i6;
    }

    public C1E8(int[] iArr, Object[] objArr, int i, boolean z) {
        this.A01 = -1;
        this.A00 = i;
        this.A03 = iArr;
        this.A04 = objArr;
        this.A02 = z;
    }

    public C1E8() {
        this(new int[8], new Object[8], 0, true);
    }
}
