package kotlin;

import java.util.Arrays;

/* renamed from: X.0Gd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01140Gd extends C0YJ {
    public final transient int[] A00;
    public final transient byte[][] A01;

    public C01140Gd(C09n c09n, int i) {
        super(null);
        C0YA.A00(c09n.A00, 0L, i);
        C0YF c0yf = c09n.A01;
        int i2 = 0;
        C0YF c0yf2 = c0yf;
        int i3 = 0;
        int i4 = 0;
        while (i3 < i) {
            if (c0yf2.A01 == c0yf2.A02) {
                throw AnonymousClass000.A0F("s.limit == s.pos");
            }
            i3 += c0yf2.A01 - c0yf2.A02;
            i4++;
            c0yf2 = c0yf2.A00;
        }
        byte[][] bArr = new byte[i4][];
        this.A01 = bArr;
        int[] iArr = new int[i4 << 1];
        this.A00 = iArr;
        int i5 = 0;
        while (i2 < i) {
            bArr[i5] = c0yf.A06;
            i2 += c0yf.A01 - c0yf.A02;
            if (i2 > i) {
                i2 = i;
            }
            iArr[i5] = i2;
            iArr[i4 + i5] = c0yf.A02;
            c0yf.A05 = true;
            i5++;
            c0yf = c0yf.A00;
        }
    }

    @Override // kotlin.C0YJ
    public final boolean A0G(C0YJ c0yj, int i, int i2, int i3) {
        if (i < 0 || i > A07() - i3) {
            return false;
        }
        int[] iArr = this.A00;
        byte[][] bArr = this.A01;
        int length = bArr.length;
        int iBinarySearch = Arrays.binarySearch(iArr, 0, length, i + 1);
        if (iBinarySearch < 0) {
            iBinarySearch ^= -1;
        }
        while (i3 > 0) {
            int i4 = iBinarySearch == 0 ? 0 : iArr[iBinarySearch - 1];
            int iMin = Math.min(i3, ((iArr[iBinarySearch] - i4) + i4) - i);
            if (!c0yj.A0H(bArr[iBinarySearch], i2, (i - i4) + iArr[length + iBinarySearch], iMin)) {
                return false;
            }
            i += iMin;
            i2 += iMin;
            i3 -= iMin;
            iBinarySearch++;
        }
        return true;
    }

    @Override // kotlin.C0YJ
    public final boolean A0H(byte[] bArr, int i, int i2, int i3) {
        if (i < 0 || i > A07() - i3 || i2 < 0 || i2 > bArr.length - i3) {
            return false;
        }
        int[] iArr = this.A00;
        byte[][] bArr2 = this.A01;
        int length = bArr2.length;
        int iBinarySearch = Arrays.binarySearch(iArr, 0, length, i + 1);
        if (iBinarySearch < 0) {
            iBinarySearch ^= -1;
        }
        while (i3 > 0) {
            int i4 = iBinarySearch == 0 ? 0 : iArr[iBinarySearch - 1];
            int iMin = Math.min(i3, ((iArr[iBinarySearch] - i4) + i4) - i);
            int i5 = (i - i4) + iArr[length + iBinarySearch];
            byte[] bArr3 = bArr2[iBinarySearch];
            for (int i6 = 0; i6 < iMin; i6++) {
                if (bArr3[i6 + i5] != bArr[i6 + i2]) {
                    return false;
                }
            }
            i += iMin;
            i2 += iMin;
            i3 -= iMin;
            iBinarySearch++;
        }
        return true;
    }

    @Override // kotlin.C0YJ
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C0YJ)) {
                return false;
            }
            C0YJ c0yj = (C0YJ) obj;
            int iA07 = c0yj.A07();
            int iA072 = A07();
            if (iA07 != iA072 || !A0G(c0yj, 0, 0, iA072)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C0YJ
    public final byte A06(int i) {
        int[] iArr = this.A00;
        byte[][] bArr = this.A01;
        int length = bArr.length;
        C0YA.A00(iArr[length - 1], i, 1L);
        int iBinarySearch = Arrays.binarySearch(iArr, 0, length, i + 1);
        if (iBinarySearch < 0) {
            iBinarySearch ^= -1;
        }
        return bArr[iBinarySearch][(i - (iBinarySearch == 0 ? 0 : iArr[iBinarySearch - 1])) + iArr[length + iBinarySearch]];
    }

    @Override // kotlin.C0YJ
    public final int A07() {
        return this.A00[this.A01.length - 1];
    }

    @Override // kotlin.C0YJ
    public final void A0F(C09n c09n) {
        byte[][] bArr = this.A01;
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int[] iArr = this.A00;
            int i3 = iArr[length + i];
            int i4 = iArr[i];
            C0YF c0yf = new C0YF(bArr[i], i3, (i3 + i4) - i2);
            C0YF c0yf2 = c09n.A01;
            if (c0yf2 == null) {
                c0yf.A03 = c0yf;
                c0yf.A00 = c0yf;
                c09n.A01 = c0yf;
            } else {
                c0yf2.A03.A03(c0yf);
            }
            i++;
            i2 = i4;
        }
        c09n.A00 += i2;
    }

    @Override // kotlin.C0YJ
    public final byte[] A0I() {
        int[] iArr = this.A00;
        byte[][] bArr = this.A01;
        int length = bArr.length;
        byte[] bArr2 = new byte[iArr[length - 1]];
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int i3 = iArr[length + i];
            int i4 = iArr[i];
            System.arraycopy(bArr[i], i3, bArr2, i2, i4 - i2);
            i++;
            i2 = i4;
        }
        return bArr2;
    }

    @Override // kotlin.C0YJ
    public final int hashCode() {
        int i = super.A00;
        if (i != 0) {
            return i;
        }
        byte[][] bArr = this.A01;
        int length = bArr.length;
        int i2 = 0;
        int i3 = 1;
        int i4 = 0;
        while (i2 < length) {
            byte[] bArr2 = bArr[i2];
            int[] iArr = this.A00;
            int i5 = iArr[length + i2];
            int i6 = iArr[i2];
            int i7 = (i6 - i4) + i5;
            while (i5 < i7) {
                i3 = (i3 * 31) + bArr2[i5];
                i5++;
            }
            i2++;
            i4 = i6;
        }
        super.A00 = i3;
        return i3;
    }

    public static C0YJ A00(C0YJ c0yj) {
        return new C0YJ(c0yj.A0I());
    }

    private Object writeReplace() {
        return A00(this);
    }

    @Override // kotlin.C0YJ
    public final String A08() {
        return A00(this).A08();
    }

    @Override // kotlin.C0YJ
    public final String A09() {
        return A00(this).A09();
    }

    @Override // kotlin.C0YJ
    public final String A0A() {
        return A00(this).A0A();
    }

    @Override // kotlin.C0YJ
    public final C0YJ A0B() {
        return A00(this).A0B();
    }

    @Override // kotlin.C0YJ
    public final C0YJ A0C() {
        return A00(this).A0C();
    }

    @Override // kotlin.C0YJ
    public final C0YJ A0D() {
        return A00(this).A0D();
    }

    @Override // kotlin.C0YJ
    public final C0YJ A0E(int i, int i2) {
        return A00(this).A0E(i, i2);
    }

    @Override // kotlin.C0YJ
    public final String toString() {
        return A00(this).toString();
    }
}
