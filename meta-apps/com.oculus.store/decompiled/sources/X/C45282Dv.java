package X;

import java.util.Arrays;

/* renamed from: X.2Dv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45282Dv {
    public int A00;
    public long[] A01;
    public final int A02;
    public final C2E7 A03;
    public final C45312Dy[] A04;

    public C45282Dv(C2E7 c2e7, C45312Dy[] c45312DyArr, int i) {
        this.A03 = c2e7;
        this.A04 = c45312DyArr;
        this.A02 = i;
    }

    public static int A00(C2QV c2qv, C45282Dv c45282Dv, C2LY c2ly, int[] iArr, int i, int i2, int i3, int i4) {
        char c;
        int iA00;
        int i5;
        C45312Dy c45312Dy;
        C45312Dy c45312Dy2;
        C45312Dy c45312Dy3;
        int i6 = i;
        int i7 = iArr[i];
        int i8 = c45282Dv.A02;
        C2LY c2lyA00 = c2ly;
        if (i7 >= i8 || (c45312Dy3 = c45282Dv.A04[i7]) == null) {
            c45282Dv.A03.A02(c2lyA00, i7);
            c = 16;
            iA00 = C2M2.A00(c2lyA00, 16);
        } else {
            C2LY c2lyA002 = C45312Dy.A00(c45312Dy3);
            c = 16;
            iA00 = C2M2.A00(c2lyA002, 16);
        }
        if (iA00 == i3) {
            i5 = iArr[i];
            i6 = i + 1;
        } else {
            i5 = -1;
        }
        int i9 = 0;
        while (i6 < i2) {
            int iA01 = A01(c45282Dv, c2lyA00, iArr[i6], i3);
            int i10 = i4 + (i9 * 4);
            int i11 = i10 + 4;
            int[] iArrCopyOf = c2qv.A00;
            int length = iArrCopyOf.length;
            if (i11 > length) {
                iArrCopyOf = Arrays.copyOf(iArrCopyOf, Math.max(length * 2, i11));
                c2qv.A00 = iArrCopyOf;
            }
            iArrCopyOf[i10] = iA01;
            iArrCopyOf[i10 + 1] = i6;
            while (i6 < i2 && A01(c45282Dv, c2lyA00, iArr[i6], i3) == iA01) {
                i6++;
            }
            c2qv.A00[i10 + 2] = i6;
            i9++;
        }
        int i12 = i4 + (i9 * 4);
        for (int i13 = 0; i13 < i9; i13++) {
            int i14 = i4 + (i13 * 4);
            int[] iArr2 = c2qv.A00;
            c2qv.A00[i14 + 3] = A00(c2qv, c45282Dv, c2lyA00, iArr, iArr2[i14 + 1], iArr2[i14 + 2], i3 + 1, i12);
        }
        if (i5 >= 65534) {
            throw AnonymousClass000.A0Y(AbstractC10410d4.A0K("MetadataRepo dataIndex overflow: ", ". Flat Trie serialization supports at most 65,534 emojis.", i5));
        }
        int i15 = c45282Dv.A00;
        long j = ((i5 + 1) << c) | (65535 & i9);
        if (i5 >= 0) {
            C2LY c2lyA003 = c2lyA00;
            if (i5 >= i8 || (c45312Dy2 = c45282Dv.A04[i5]) == null) {
                c45282Dv.A03.A02(c2lyA00, i5);
            } else {
                c2lyA003 = C45312Dy.A00(c45312Dy2);
            }
            int iA012 = c2lyA003.A01(10);
            long j2 = iA012 != 0 ? c2lyA003.A04.getShort(iA012 + c2lyA003.A00) : (short) 0;
            if (i5 >= i8 || (c45312Dy = c45282Dv.A04[i5]) == null) {
                c45282Dv.A03.A02(c2lyA00, i5);
            } else {
                c2lyA00 = C45312Dy.A00(c45312Dy);
            }
            int iA013 = c2lyA00.A01(6);
            j = j | ((65535 & j2) << 32) | (((iA013 == 0 || c2lyA00.A04.get(iA013 + c2lyA00.A00) == 0) ? 0L : 1L) << 48);
        }
        long[] jArr = c45282Dv.A01;
        int i16 = c45282Dv.A00;
        int i17 = i16 + 1;
        c45282Dv.A00 = i17;
        jArr[i16] = j;
        for (int i18 = 0; i18 < i9; i18++) {
            int i19 = i4 + (i18 * 4);
            int[] iArr3 = c2qv.A00;
            int i20 = i17;
            i17++;
            c45282Dv.A00 = i17;
            jArr[i20] = (iArr3[i19 + 3] & 4294967295L) | (iArr3[i19] << 32);
        }
        return i15;
    }

    public static int A01(C45282Dv c45282Dv, C2LY c2ly, int i, int i2) {
        C45312Dy c45312Dy;
        if (i < c45282Dv.A02 && (c45312Dy = c45282Dv.A04[i]) != null) {
            return C45312Dy.A00(c45312Dy).A02(i2);
        }
        c45282Dv.A03.A02(c2ly, i);
        return c2ly.A02(i2);
    }

    public static int A02(C45282Dv c45282Dv, C2LY c2ly, int[] iArr, int i, int i2, int i3) {
        int iA00;
        C45312Dy c45312Dy;
        int i4 = i;
        int i5 = iArr[i];
        if (i5 >= c45282Dv.A02 || (c45312Dy = c45282Dv.A04[i5]) == null) {
            c45282Dv.A03.A02(c2ly, i5);
            iA00 = C2M2.A00(c2ly, 16);
        } else {
            iA00 = C2M2.A00(C45312Dy.A00(c45312Dy), 16);
        }
        if (iA00 == i3) {
            i4 = i + 1;
        }
        int iA02 = 1;
        if (i4 < i2) {
            while (true) {
                int i6 = i4;
                if (i4 >= i2) {
                    break;
                }
                int iA01 = A01(c45282Dv, c2ly, iArr[i4], i3);
                int i7 = iA02 + 1;
                while (i4 < i2 && A01(c45282Dv, c2ly, iArr[i4], i3) == iA01) {
                    i4++;
                }
                iA02 = i7 + A02(c45282Dv, c2ly, iArr, i6, i4, i3 + 1);
            }
        }
        return iA02;
    }
}
