package X;

import java.util.Arrays;

/* renamed from: X.2UV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UV {
    public static final C2UV A05;
    public int A01 = -1;
    public int A00 = 0;
    public int[] A03 = new int[8];
    public Object[] A04 = new Object[8];
    public boolean A02 = true;

    static {
        C2UV c2uv = new C2UV();
        c2uv.A01 = -1;
        c2uv.A00 = 0;
        c2uv.A03 = new int[0];
        c2uv.A04 = new Object[0];
        c2uv.A02 = false;
        A05 = c2uv;
    }

    public static void A00(C2UV c2uv, int i) {
        int[] iArr = c2uv.A03;
        if (i > iArr.length) {
            int i2 = c2uv.A00;
            int i3 = i2 + (i2 / 2);
            if (i3 >= i) {
                i = i3;
            }
            if (i < 8) {
                i = 8;
            }
            c2uv.A03 = Arrays.copyOf(iArr, i);
            c2uv.A04 = Arrays.copyOf(c2uv.A04, i);
        }
    }

    public final int A01() {
        int iNumberOfLeadingZeros;
        int iNumberOfLeadingZeros2;
        int iNumberOfLeadingZeros3;
        int i = this.A01;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.A00; i3++) {
            int i4 = this.A03[i3];
            int i5 = i4 >>> 3;
            int i6 = i4 & 7;
            if (i6 != 0) {
                if (i6 == 1) {
                    boolean z = C2UP.A05;
                    iNumberOfLeadingZeros3 = ((352 - (Integer.numberOfLeadingZeros(i5 << 3) * 9)) >>> 6) + 8;
                } else if (i6 == 2) {
                    iNumberOfLeadingZeros3 = C2UP.A00((AbstractC41601z9) this.A04[i3], i5);
                } else if (i6 == 3) {
                    boolean z2 = C2UP.A05;
                    iNumberOfLeadingZeros = ((352 - (Integer.numberOfLeadingZeros(i5 << 3) * 9)) >>> 6) * 2;
                    iNumberOfLeadingZeros2 = ((C2UV) this.A04[i3]).A01();
                } else {
                    if (i6 != 5) {
                        throw new IllegalStateException(C2UU.A00());
                    }
                    boolean z3 = C2UP.A05;
                    iNumberOfLeadingZeros3 = ((352 - (Integer.numberOfLeadingZeros(i5 << 3) * 9)) >>> 6) + 4;
                }
                i2 += iNumberOfLeadingZeros3;
            } else {
                long jLongValue = ((Number) this.A04[i3]).longValue();
                boolean z4 = C2UP.A05;
                iNumberOfLeadingZeros = (352 - (Integer.numberOfLeadingZeros(i5 << 3) * 9)) >>> 6;
                iNumberOfLeadingZeros2 = (640 - (Long.numberOfLeadingZeros(jLongValue) * 9)) >>> 6;
            }
            iNumberOfLeadingZeros3 = iNumberOfLeadingZeros + iNumberOfLeadingZeros2;
            i2 += iNumberOfLeadingZeros3;
        }
        this.A01 = i2;
        return i2;
    }

    public final void A02(int tag, Object value) {
        if (!this.A02) {
            throw AnonymousClass000.A0p();
        }
        A00(this, this.A00 + 1);
        int[] iArr = this.A03;
        int i = this.A00;
        iArr[i] = tag;
        this.A04[i] = value;
        this.A00 = i + 1;
    }

    public final void A03(C2V4 writer) {
        if (this.A00 != 0) {
            for (int i = 0; i < this.A00; i++) {
                int i2 = this.A03[i];
                Object obj = this.A04[i];
                int i3 = i2 >>> 3;
                int i4 = i2 & 7;
                if (i4 == 0) {
                    long jLongValue = ((Number) obj).longValue();
                    C2UP c2up = writer.A00;
                    c2up.A03(i3 << 3);
                    c2up.A07(jLongValue);
                } else if (i4 == 1) {
                    long jLongValue2 = ((Number) obj).longValue();
                    C2UP c2up2 = writer.A00;
                    c2up2.A03((i3 << 3) | 1);
                    c2up2.A06(jLongValue2);
                } else if (i4 == 2) {
                    writer.A00.A08((AbstractC41601z9) obj, i3);
                } else if (i4 == 3) {
                    C2UP c2up3 = writer.A00;
                    int i5 = i3 << 3;
                    c2up3.A03(i5 | 3);
                    ((C2UV) obj).A03(writer);
                    c2up3.A03(i5 | 4);
                } else {
                    if (i4 != 5) {
                        throw new RuntimeException(C2UU.A00());
                    }
                    int iIntValue = ((Number) obj).intValue();
                    C2UP c2up4 = writer.A00;
                    c2up4.A03((i3 << 3) | 5);
                    c2up4.A02(iIntValue);
                }
            }
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C2UV)) {
                C2UV c2uv = (C2UV) obj;
                int i = this.A00;
                if (i == c2uv.A00) {
                    int[] iArr = this.A03;
                    int[] iArr2 = c2uv.A03;
                    int i2 = 0;
                    while (true) {
                        if (i2 >= i) {
                            Object[] objArr = this.A04;
                            Object[] objArr2 = c2uv.A04;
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
        int iA06 = 17;
        for (int i6 = 0; i6 < i; i6++) {
            iA06 = AnonymousClass000.A06(objArr[i6], iA06 * 31);
        }
        return i5 + iA06;
    }
}
