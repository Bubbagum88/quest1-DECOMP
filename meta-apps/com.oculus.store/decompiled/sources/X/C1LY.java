package X;

import java.util.List;

/* renamed from: X.1LY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LY {
    public static final void A00(List list, List list2, C26051Mc c26051Mc, C1LY c1ly, int i, int i2, int i3, long j) {
        int iIntValue;
        C26051Mc c26051Mc2;
        int i4 = i;
        int i5 = i2;
        if (i5 >= i3) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        for (int i6 = i5; i6 < i3; i6++) {
            if (((C1L8) list.get(i6)).A04() < i4) {
                throw new IllegalArgumentException("Failed requirement.");
            }
        }
        C1L8 c1l8 = (C1L8) list.get(i5);
        C1L8 c1l82 = (C1L8) list.get(i3 - 1);
        if (i4 == c1l8.A04()) {
            iIntValue = ((Number) list2.get(i5)).intValue();
            i5 = i2 + 1;
            c1l8 = (C1L8) list.get(i5);
        } else {
            iIntValue = -1;
        }
        if (c1l8.A03(i4) != c1l82.A03(i4)) {
            int i7 = 1;
            for (int i8 = i5 + 1; i8 < i3; i8++) {
                if (((C1L8) list.get(i8 - 1)).A03(i4) != ((C1L8) list.get(i8)).A03(i4)) {
                    i7++;
                }
            }
            long j2 = j + (c26051Mc.A00 / 4) + 2 + (i7 * 2);
            c26051Mc.AOU(i7);
            c26051Mc.AOU(iIntValue);
            for (int i9 = i5; i9 < i3; i9++) {
                int iA03 = ((C1L8) list.get(i9)).A03(i4);
                if (i9 == i5 || iA03 != ((C1L8) list.get(i9 - 1)).A03(i4)) {
                    c26051Mc.AOU(iA03 & 255);
                }
            }
            c26051Mc2 = new C26051Mc();
            while (i5 < i3) {
                byte bA03 = ((C1L8) list.get(i5)).A03(i4);
                int i10 = i5 + 1;
                int i11 = i10;
                while (true) {
                    if (i11 >= i3) {
                        i11 = i3;
                        break;
                    } else if (bA03 != ((C1L8) list.get(i11)).A03(i4)) {
                        break;
                    } else {
                        i11++;
                    }
                }
                if (i10 == i11 && i + 1 == ((C1L8) list.get(i5)).A04()) {
                    c26051Mc.AOU(((Number) list2.get(i5)).intValue());
                } else {
                    c26051Mc.AOU(-((int) ((c26051Mc2.A00 / 4) + j2)));
                    A00(list, list2, c26051Mc2, c1ly, i + 1, i5, i11, j2);
                }
                i5 = i11;
            }
        } else {
            int iMin = Math.min(c1l8.A04(), c1l82.A04());
            int i12 = 0;
            for (int i13 = i4; i13 < iMin && c1l8.A03(i13) == c1l82.A03(i13); i13++) {
                i12++;
            }
            long j3 = j + (c26051Mc.A00 / 4) + 2 + i12 + 1;
            c26051Mc.AOU(-i12);
            c26051Mc.AOU(iIntValue);
            int i14 = i + i12;
            while (i4 < i14) {
                c26051Mc.AOU(c1l8.A03(i4) & 255);
                i4++;
            }
            if (i5 + 1 == i3) {
                if (i14 != ((C1L8) list.get(i5)).A04()) {
                    throw new IllegalStateException("Check failed.");
                }
                c26051Mc.AOU(((Number) list2.get(i5)).intValue());
                return;
            } else {
                c26051Mc2 = new C26051Mc();
                c26051Mc.AOU(-((int) ((c26051Mc2.A00 / 4) + j3)));
                A00(list, list2, c26051Mc2, c1ly, i14, i5, i3, j3);
            }
        }
        c26051Mc.AOQ(c26051Mc2);
    }
}
