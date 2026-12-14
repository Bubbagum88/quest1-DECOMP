package X;

/* renamed from: X.1K7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1K7 {
    public static boolean[] A00 = new boolean[3];

    public static void A00(C1K1 c1k1, C15281Jm c15281Jm, C15291Jn c15291Jn) {
        c15281Jm.A0D = -1;
        c15281Jm.A0Q = -1;
        C1JZ[] c1jzArr = c15291Jn.A12;
        C1JZ c1jz = c1jzArr[0];
        C1JZ c1jz2 = C1JZ.WRAP_CONTENT;
        if (c1jz != c1jz2 && c15281Jm.A12[0] == C1JZ.MATCH_PARENT) {
            C15391Jy c15391Jy = c15281Jm.A0e;
            int i = c15391Jy.A02;
            int A08 = c15291Jn.A08();
            C15391Jy c15391Jy2 = c15281Jm.A0f;
            int i2 = A08 - c15391Jy2.A02;
            c15391Jy.A03 = c1k1.A09(c15391Jy);
            c15391Jy2.A03 = c1k1.A09(c15391Jy2);
            c1k1.A0D(c15391Jy.A03, i);
            c1k1.A0D(c15391Jy2.A03, i2);
            c15281Jm.A0D = 2;
            c15281Jm.A0V = i;
            int i3 = i2 - i;
            c15281Jm.A0S = i3;
            int i4 = c15281Jm.A0N;
            if (i3 < i4) {
                c15281Jm.A0S = i4;
            }
        }
        if (c1jzArr[1] == c1jz2 || c15281Jm.A12[1] != C1JZ.MATCH_PARENT) {
            return;
        }
        C15391Jy c15391Jy3 = c15281Jm.A0g;
        int i5 = c15391Jy3.A02;
        int A07 = c15291Jn.A07();
        C15391Jy c15391Jy4 = c15281Jm.A0a;
        int i6 = A07 - c15391Jy4.A02;
        c15391Jy3.A03 = c1k1.A09(c15391Jy3);
        c15391Jy4.A03 = c1k1.A09(c15391Jy4);
        c1k1.A0D(c15391Jy3.A03, i5);
        c1k1.A0D(c15391Jy4.A03, i6);
        if (c15281Jm.A08 > 0 || c15281Jm.A0R == 8) {
            C15391Jy c15391Jy5 = c15281Jm.A0Z;
            C1K5 A09 = c1k1.A09(c15391Jy5);
            c15391Jy5.A03 = A09;
            c1k1.A0D(A09, c15281Jm.A08 + i5);
        }
        c15281Jm.A0Q = 2;
        c15281Jm.A0W = i5;
        int i7 = i6 - i5;
        c15281Jm.A0A = i7;
        int i8 = c15281Jm.A0M;
        if (i7 < i8) {
            c15281Jm.A0A = i8;
        }
    }
}
