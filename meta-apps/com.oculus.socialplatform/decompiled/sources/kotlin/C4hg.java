package kotlin;

/* renamed from: X.4hg, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hg {
    public static boolean[] A00 = new boolean[3];

    public static void A00(C4h4 c4h4, C4hi c4hi, C4hh c4hh) {
        c4hi.A0D = -1;
        c4hi.A0Q = -1;
        C4hf[] c4hfArr = c4hh.A12;
        C4hf c4hf = c4hfArr[0];
        C4hf c4hf2 = C4hf.WRAP_CONTENT;
        if (c4hf != c4hf2 && c4hi.A12[0] == C4hf.MATCH_PARENT) {
            C4hZ c4hZ = c4hi.A0e;
            int i = c4hZ.A02;
            int A0C = c4hh.A0C();
            C4hZ c4hZ2 = c4hi.A0f;
            int i2 = A0C - c4hZ2.A02;
            c4hZ.A03 = c4h4.A09(c4hZ);
            c4hZ2.A03 = c4h4.A09(c4hZ2);
            c4h4.A0D(c4hZ.A03, i);
            c4h4.A0D(c4hZ2.A03, i2);
            c4hi.A0D = 2;
            c4hi.A0V = i;
            int i3 = i2 - i;
            c4hi.A0S = i3;
            int i4 = c4hi.A0N;
            if (i3 < i4) {
                c4hi.A0S = i4;
            }
        }
        if (c4hfArr[1] == c4hf2 || c4hi.A12[1] != C4hf.MATCH_PARENT) {
            return;
        }
        C4hZ c4hZ3 = c4hi.A0g;
        int i5 = c4hZ3.A02;
        int A0B = c4hh.A0B();
        C4hZ c4hZ4 = c4hi.A0a;
        int i6 = A0B - c4hZ4.A02;
        c4hZ3.A03 = c4h4.A09(c4hZ3);
        c4hZ4.A03 = c4h4.A09(c4hZ4);
        c4h4.A0D(c4hZ3.A03, i5);
        c4h4.A0D(c4hZ4.A03, i6);
        if (c4hi.A08 > 0 || c4hi.A0R == 8) {
            C4hZ c4hZ5 = c4hi.A0Z;
            C4h2 A09 = c4h4.A09(c4hZ5);
            c4hZ5.A03 = A09;
            c4h4.A0D(A09, c4hi.A08 + i5);
        }
        c4hi.A0Q = 2;
        c4hi.A0W = i5;
        int i7 = i6 - i5;
        c4hi.A0A = i7;
        int i8 = c4hi.A0M;
        if (i7 < i8) {
            c4hi.A0A = i8;
        }
    }
}
