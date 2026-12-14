package X;

/* renamed from: X.19k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C150919k {
    public static boolean[] A00 = new boolean[3];

    public static void A00(C151119m c151119m, C19V c19v, C19U c19u) {
        c19v.A0D = -1;
        c19v.A0Q = -1;
        C19J[] c19jArr = c19u.A12;
        C19J c19j = c19jArr[0];
        C19J c19j2 = C19J.WRAP_CONTENT;
        if (c19j != c19j2 && c19v.A12[0] == C19J.MATCH_PARENT) {
            C150519g c150519g = c19v.A0e;
            int i = c150519g.A02;
            int A0A = c19u.A0A();
            C150519g c150519g2 = c19v.A0f;
            int i2 = A0A - c150519g2.A02;
            c150519g.A03 = c151119m.A09(c150519g);
            c150519g2.A03 = c151119m.A09(c150519g2);
            c151119m.A0D(c150519g.A03, i);
            c151119m.A0D(c150519g2.A03, i2);
            c19v.A0D = 2;
            c19v.A0V = i;
            int i3 = i2 - i;
            c19v.A0S = i3;
            int i4 = c19v.A0N;
            if (i3 < i4) {
                c19v.A0S = i4;
            }
        }
        if (c19jArr[1] == c19j2 || c19v.A12[1] != C19J.MATCH_PARENT) {
            return;
        }
        C150519g c150519g3 = c19v.A0g;
        int i5 = c150519g3.A02;
        int A09 = c19u.A09();
        C150519g c150519g4 = c19v.A0a;
        int i6 = A09 - c150519g4.A02;
        c150519g3.A03 = c151119m.A09(c150519g3);
        c150519g4.A03 = c151119m.A09(c150519g4);
        c151119m.A0D(c150519g3.A03, i5);
        c151119m.A0D(c150519g4.A03, i6);
        if (c19v.A08 > 0 || c19v.A0R == 8) {
            C150519g c150519g5 = c19v.A0Z;
            C151419p A092 = c151119m.A09(c150519g5);
            c150519g5.A03 = A092;
            c151119m.A0D(A092, c19v.A08 + i5);
        }
        c19v.A0Q = 2;
        c19v.A0W = i5;
        int i7 = i6 - i5;
        c19v.A0A = i7;
        int i8 = c19v.A0M;
        if (i7 < i8) {
            c19v.A0A = i8;
        }
    }
}
