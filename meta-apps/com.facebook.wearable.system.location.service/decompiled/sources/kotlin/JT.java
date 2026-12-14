package kotlin;

import java.io.IOException;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class JT {
    public static final JT A05 = new JT(new int[0], new Object[0], 0, false);
    public int A00;
    public int A01;
    public boolean A02;
    public int[] A03;
    public Object[] A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof JT)) {
                JT jt = (JT) obj;
                int i = this.A00;
                if (i == jt.A00) {
                    int[] iArr = this.A03;
                    int[] iArr2 = jt.A03;
                    int i2 = 0;
                    while (true) {
                        if (i2 >= i) {
                            Object[] objArr = this.A04;
                            Object[] objArr2 = jt.A04;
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
        int A052;
        int A04;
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
                    i = Lo.A05(i6) + 8;
                } else if (i7 == 2) {
                    AbstractC0141Ll abstractC0141Ll = (AbstractC0141Ll) this.A04[i4];
                    A052 = Lo.A05(i6);
                    A04 = Lo.A07(abstractC0141Ll);
                } else if (i7 == 3) {
                    A052 = Lo.A05(i6) << 1;
                    A04 = ((JT) this.A04[i4]).A00();
                } else {
                    if (i7 != 5) {
                        throw new IllegalStateException(new C8R());
                    }
                    i = Lo.A05(i6) + 4;
                }
                i3 += i;
            } else {
                long A02 = AnonymousClass01.A02(this.A04[i4]);
                A052 = Lo.A05(i6);
                A04 = AbstractC00758c.A04(A02);
            }
            i = A052 + A04;
            i3 += i;
        }
        this.A01 = i3;
        return i3;
    }

    public final void A01(int i, Object obj) {
        if (!this.A02) {
            throw AnonymousClass00.A0E();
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

    public final void A02(C00748b c00748b) throws IOException {
        if (this.A00 != 0) {
            for (int i = 0; i < this.A00; i++) {
                int i2 = this.A03[i];
                Object obj = this.A04[i];
                int i3 = i2 >>> 3;
                int i4 = i2 & 7;
                if (i4 == 0) {
                    Lo.A0B(c00748b.A00, i3, AnonymousClass01.A02(obj));
                } else if (i4 == 1) {
                    Lo.A0C(c00748b.A00, i3, AnonymousClass01.A02(obj));
                } else if (i4 == 2) {
                    C5E c5e = (C5E) c00748b.A00;
                    Lo.A08(c5e, i3);
                    c5e.A09((AbstractC0141Ll) obj);
                } else if (i4 == 3) {
                    AbstractC00758c abstractC00758c = c00748b.A00;
                    int i5 = i3 << 3;
                    abstractC00758c.A06(i5 | 3);
                    ((JT) obj).A02(c00748b);
                    abstractC00758c.A06(i5 | 4);
                } else {
                    if (i4 != 5) {
                        throw new RuntimeException(new C8R());
                    }
                    Lo.A0A(c00748b.A00, i3, AnonymousClass01.A01(obj));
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
            i6 = (i6 * 31) + objArr[i7].hashCode();
        }
        return i5 + i6;
    }

    public JT(int[] iArr, Object[] objArr, int i, boolean z) {
        this.A01 = -1;
        this.A00 = i;
        this.A03 = iArr;
        this.A04 = objArr;
        this.A02 = z;
    }

    public JT() {
        this(new int[8], new Object[8], 0, true);
    }
}
