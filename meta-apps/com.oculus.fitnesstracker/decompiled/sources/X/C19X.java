package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.19X, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19X {
    public static int A00;
    public static int A01;
    public static C19H A02 = new C19H();

    public static void A02(C19V c19v, C19N c19n, int i) {
        C150519g c150519g;
        C150519g c150519g2;
        C150519g c150519g3;
        C150519g c150519g4;
        C150519g c150519g5;
        C150519g c150519g6;
        C150519g c150519g7;
        if (c19v.A0x) {
            return;
        }
        A01++;
        if (!(c19v instanceof C19U) && c19v.A0Y() && A06(c19v)) {
            C19U.A00(c19v, new C19H(), c19n);
        }
        C150519g A0D = c19v.A0D(C19G.TOP);
        C150519g A0D2 = c19v.A0D(C19G.BOTTOM);
        int A012 = A0D.A01();
        int A013 = A0D2.A01();
        HashSet hashSet = A0D.A05;
        if (hashSet != null && A0D.A06) {
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                C150519g c150519g8 = (C150519g) it.next();
                C19V c19v2 = c150519g8.A08;
                int i2 = i + 1;
                boolean A07 = A07(c19v2, c19n);
                C150519g c150519g9 = c19v2.A0g;
                boolean z = (c150519g8 == c150519g9 && (c150519g7 = (c150519g5 = c19v2.A0a).A04) != null && c150519g7.A06) || (c150519g8 == (c150519g5 = c19v2.A0a) && (c150519g6 = c150519g9.A04) != null && c150519g6.A06);
                C19J c19j = c19v2.A12[1];
                C19J c19j2 = C19J.MATCH_CONSTRAINT;
                if (c19j != c19j2 || A07) {
                    if (!c19v2.A0Y()) {
                        if (c150519g8 == c150519g9 && c150519g5.A04 == null) {
                            int A022 = c150519g9.A02() + A012;
                            c19v2.A0K(A022, c19v2.A09() + A022);
                        } else if (c150519g8 == c150519g5 && c150519g9.A04 == null) {
                            int A023 = A012 - c150519g5.A02();
                            c19v2.A0K(A023 - c19v2.A09(), A023);
                        } else if (z && !c19v2.A0X()) {
                            A03(c19v2, c19n, i2);
                        }
                        A02(c19v2, c19n, i2);
                    }
                } else if (c19j == c19j2 && c19v2.A0I >= 0 && c19v2.A0K >= 0 && (c19v2.A0R == 8 || (c19v2.A0G == 0 && c19v2.A01 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER))) {
                    boolean A0X = c19v2.A0X();
                    if (!A0X && !c19v2.A0t && z && !A0X) {
                        A00(c19v, c19v2, c19n, i2);
                    }
                }
            }
        }
        if (c19v instanceof C150319e) {
            return;
        }
        HashSet hashSet2 = A0D2.A05;
        if (hashSet2 != null && A0D2.A06) {
            Iterator it2 = hashSet2.iterator();
            while (it2.hasNext()) {
                C150519g c150519g10 = (C150519g) it2.next();
                C19V c19v3 = c150519g10.A08;
                int i3 = i + 1;
                boolean A072 = A07(c19v3, c19n);
                C150519g c150519g11 = c19v3.A0g;
                boolean z2 = (c150519g10 == c150519g11 && (c150519g4 = (c150519g2 = c19v3.A0a).A04) != null && c150519g4.A06) || (c150519g10 == (c150519g2 = c19v3.A0a) && (c150519g3 = c150519g11.A04) != null && c150519g3.A06);
                C19J c19j3 = c19v3.A12[1];
                C19J c19j4 = C19J.MATCH_CONSTRAINT;
                if (c19j3 != c19j4 || A072) {
                    if (!c19v3.A0Y()) {
                        if (c150519g10 == c150519g11 && c150519g2.A04 == null) {
                            int A024 = c150519g11.A02() + A013;
                            c19v3.A0K(A024, c19v3.A09() + A024);
                        } else if (c150519g10 == c150519g2 && c150519g11.A04 == null) {
                            int A025 = A013 - c150519g2.A02();
                            c19v3.A0K(A025 - c19v3.A09(), A025);
                        } else if (z2 && !c19v3.A0X()) {
                            A03(c19v3, c19n, i3);
                        }
                        A02(c19v3, c19n, i3);
                    }
                } else if (c19j3 == c19j4 && c19v3.A0I >= 0 && c19v3.A0K >= 0 && (c19v3.A0R == 8 || (c19v3.A0G == 0 && c19v3.A01 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER))) {
                    boolean A0X2 = c19v3.A0X();
                    if (!A0X2 && !c19v3.A0t && z2 && !A0X2) {
                        A00(c19v, c19v3, c19n, i3);
                    }
                }
            }
        }
        C150519g A0D3 = c19v.A0D(C19G.BASELINE);
        HashSet hashSet3 = A0D3.A05;
        if (hashSet3 != null && A0D3.A06) {
            int A014 = A0D3.A01();
            Iterator it3 = hashSet3.iterator();
            while (it3.hasNext()) {
                C150519g c150519g12 = (C150519g) it3.next();
                C19V c19v4 = c150519g12.A08;
                int i4 = i + 1;
                boolean A073 = A07(c19v4, c19n);
                if (c19v4.A12[1] != C19J.MATCH_CONSTRAINT || A073) {
                    if (!c19v4.A0Y() && c150519g12 == (c150519g = c19v4.A0Z)) {
                        int A026 = c150519g12.A02() + A014;
                        if (c19v4.A0q) {
                            int i5 = A026 - c19v4.A08;
                            int i6 = c19v4.A0A + i5;
                            c19v4.A0W = i5;
                            C150519g c150519g13 = c19v4.A0g;
                            c150519g13.A00 = i5;
                            c150519g13.A06 = true;
                            C150519g c150519g14 = c19v4.A0a;
                            c150519g14.A00 = i6;
                            c150519g14.A06 = true;
                            c150519g.A00 = A026;
                            c150519g.A06 = true;
                            c19v4.A0w = true;
                        }
                        A02(c19v4, c19n, i4);
                    }
                }
            }
        }
        c19v.A0x = true;
    }

    public static void A00(C19V c19v, C19V c19v2, C19N c19n, int i) {
        float f = c19v2.A06;
        C150519g c150519g = c19v2.A0g;
        int A012 = c150519g.A04.A01() + c150519g.A02();
        C150519g c150519g2 = c19v2.A0a;
        int A013 = c150519g2.A04.A01() - c150519g2.A02();
        if (A013 >= A012) {
            int A09 = c19v2.A09();
            if (c19v2.A0R != 8) {
                int i2 = c19v2.A0G;
                if (i2 == 2) {
                    if (!(c19v instanceof C19U)) {
                        c19v = c19v.A0h;
                    }
                    A09 = (int) (f * 0.5f * c19v.A09());
                } else if (i2 == 0) {
                    A09 = A013 - A012;
                }
                A09 = Math.max(c19v2.A0K, A09);
                int i3 = c19v2.A0I;
                if (i3 > 0) {
                    A09 = Math.min(i3, A09);
                }
            }
            int i4 = A012 + ((int) ((f * ((A013 - A012) - A09)) + 0.5f));
            c19v2.A0K(i4, A09 + i4);
            A02(c19v2, c19n, i + 1);
        }
    }

    public static void A01(C19V c19v, C19V c19v2, C19N c19n, int i, boolean z) {
        float f = c19v2.A02;
        C150519g c150519g = c19v2.A0e;
        int A012 = c150519g.A04.A01() + c150519g.A02();
        C150519g c150519g2 = c19v2.A0f;
        int A013 = c150519g2.A04.A01() - c150519g2.A02();
        if (A013 >= A012) {
            int A0A = c19v2.A0A();
            if (c19v2.A0R != 8) {
                int i2 = c19v2.A0H;
                if (i2 == 2) {
                    if (!(c19v instanceof C19U)) {
                        c19v = c19v.A0h;
                    }
                    A0A = (int) (f * 0.5f * c19v.A0A());
                } else if (i2 == 0) {
                    A0A = A013 - A012;
                }
                A0A = Math.max(c19v2.A0L, A0A);
                int i3 = c19v2.A0J;
                if (i3 > 0) {
                    A0A = Math.min(i3, A0A);
                }
            }
            int i4 = A012 + ((int) ((f * ((A013 - A012) - A0A)) + 0.5f));
            c19v2.A0J(i4, A0A + i4);
            A04(c19v2, c19n, i + 1, z);
        }
    }

    public static void A03(C19V c19v, C19N c19n, int i) {
        float f = c19v.A06;
        C150519g c150519g = c19v.A0g;
        int A012 = c150519g.A04.A01();
        C150519g c150519g2 = c19v.A0a;
        int A013 = c150519g2.A04.A01();
        int A022 = c150519g.A02() + A012;
        int A023 = A013 - c150519g2.A02();
        if (A012 == A013) {
            f = 0.5f;
        } else {
            A012 = A022;
            A013 = A023;
        }
        int A09 = c19v.A09();
        int i2 = (A013 - A012) - A09;
        if (A012 > A013) {
            i2 = (A012 - A013) - A09;
        }
        float f2 = f * i2;
        if (i2 > 0) {
            f2 += 0.5f;
        }
        int i3 = (int) f2;
        int i4 = A012 + i3;
        int i5 = i4 + A09;
        if (A012 > A013) {
            i4 = A012 - i3;
            i5 = i4 - A09;
        }
        c19v.A0K(i4, i5);
        A02(c19v, c19n, i + 1);
    }

    public static void A04(C19V c19v, C19N c19n, int i, boolean z) {
        C150519g c150519g;
        C150519g c150519g2;
        C150519g c150519g3;
        C150519g c150519g4;
        C150519g c150519g5;
        C150519g c150519g6;
        if (c19v.A0r) {
            return;
        }
        A00++;
        if (!(c19v instanceof C19U) && c19v.A0Y() && A06(c19v)) {
            C19U.A00(c19v, new C19H(), c19n);
        }
        C150519g A0D = c19v.A0D(C19G.LEFT);
        C150519g A0D2 = c19v.A0D(C19G.RIGHT);
        int A012 = A0D.A01();
        int A013 = A0D2.A01();
        HashSet hashSet = A0D.A05;
        if (hashSet != null && A0D.A06) {
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                C150519g c150519g7 = (C150519g) it.next();
                C19V c19v2 = c150519g7.A08;
                int i2 = i + 1;
                boolean A07 = A07(c19v2, c19n);
                C150519g c150519g8 = c19v2.A0e;
                boolean z2 = (c150519g7 == c150519g8 && (c150519g6 = (c150519g4 = c19v2.A0f).A04) != null && c150519g6.A06) || (c150519g7 == (c150519g4 = c19v2.A0f) && (c150519g5 = c150519g8.A04) != null && c150519g5.A06);
                C19J c19j = c19v2.A12[0];
                C19J c19j2 = C19J.MATCH_CONSTRAINT;
                if (c19j != c19j2 || A07) {
                    if (!c19v2.A0Y()) {
                        if (c150519g7 == c150519g8 && c150519g4.A04 == null) {
                            int A022 = c150519g8.A02() + A012;
                            c19v2.A0J(A022, c19v2.A0A() + A022);
                        } else if (c150519g7 == c150519g4 && c150519g8.A04 == null) {
                            int A023 = A012 - c150519g4.A02();
                            c19v2.A0J(A023 - c19v2.A0A(), A023);
                        } else if (z2 && !c19v2.A0W()) {
                            A05(c19v2, c19n, i2, z);
                        }
                        A04(c19v2, c19n, i2, z);
                    }
                } else if (c19j == c19j2 && c19v2.A0J >= 0 && c19v2.A0L >= 0 && (c19v2.A0R == 8 || (c19v2.A0H == 0 && c19v2.A01 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER))) {
                    boolean A0W = c19v2.A0W();
                    if (!A0W && !c19v2.A0t && z2 && !A0W) {
                        A01(c19v, c19v2, c19n, i2, z);
                    }
                }
            }
        }
        if (c19v instanceof C150319e) {
            return;
        }
        HashSet hashSet2 = A0D2.A05;
        if (hashSet2 != null && A0D2.A06) {
            Iterator it2 = hashSet2.iterator();
            while (it2.hasNext()) {
                C150519g c150519g9 = (C150519g) it2.next();
                C19V c19v3 = c150519g9.A08;
                int i3 = i + 1;
                boolean A072 = A07(c19v3, c19n);
                C150519g c150519g10 = c19v3.A0e;
                boolean z3 = (c150519g9 == c150519g10 && (c150519g3 = (c150519g = c19v3.A0f).A04) != null && c150519g3.A06) || (c150519g9 == (c150519g = c19v3.A0f) && (c150519g2 = c150519g10.A04) != null && c150519g2.A06);
                C19J c19j3 = c19v3.A12[0];
                C19J c19j4 = C19J.MATCH_CONSTRAINT;
                if (c19j3 != c19j4 || A072) {
                    if (!c19v3.A0Y()) {
                        if (c150519g9 == c150519g10 && c150519g.A04 == null) {
                            int A024 = c150519g10.A02() + A013;
                            c19v3.A0J(A024, c19v3.A0A() + A024);
                        } else if (c150519g9 == c150519g && c150519g10.A04 == null) {
                            int A025 = A013 - c150519g.A02();
                            c19v3.A0J(A025 - c19v3.A0A(), A025);
                        } else if (z3 && !c19v3.A0W()) {
                            A05(c19v3, c19n, i3, z);
                        }
                        A04(c19v3, c19n, i3, z);
                    }
                } else if (c19j3 == c19j4 && c19v3.A0J >= 0 && c19v3.A0L >= 0 && (c19v3.A0R == 8 || (c19v3.A0H == 0 && c19v3.A01 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER))) {
                    boolean A0W2 = c19v3.A0W();
                    if (!A0W2 && !c19v3.A0t && z3 && !A0W2) {
                        A01(c19v, c19v3, c19n, i3, z);
                    }
                }
            }
        }
        c19v.A0r = true;
    }

    public static void A05(C19V c19v, C19N c19n, int i, boolean z) {
        float f = c19v.A02;
        C150519g c150519g = c19v.A0e;
        int A012 = c150519g.A04.A01();
        C150519g c150519g2 = c19v.A0f;
        int A013 = c150519g2.A04.A01();
        int A022 = c150519g.A02() + A012;
        int A023 = A013 - c150519g2.A02();
        if (A012 == A013) {
            f = 0.5f;
        } else {
            A012 = A022;
            A013 = A023;
        }
        int A0A = c19v.A0A();
        int i2 = (A013 - A012) - A0A;
        if (A012 > A013) {
            i2 = (A012 - A013) - A0A;
        }
        float f2 = f * i2;
        if (i2 > 0) {
            f2 += 0.5f;
        }
        int i3 = ((int) f2) + A012;
        int i4 = i3 + A0A;
        if (A012 > A013) {
            i4 = i3 - A0A;
        }
        c19v.A0J(i3, i4);
        A04(c19v, c19n, i + 1, z);
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x005d, code lost:
    
        if (((r1.A01() - r4.A02()) - (r5.A01() + r6.A02())) >= r8) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00b1, code lost:
    
        if (((r1.A01() - r3.A02()) - (r4.A01() + r5.A02())) >= r6) goto L56;
     */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00ba  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00c3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A06(X.C19V r12) {
        /*
            X.19J[] r0 = r12.A12
            r4 = 0
            r2 = r0[r4]
            r7 = 1
            r3 = r0[r7]
            X.19J r9 = X.C19J.FIXED
            r11 = 0
            r10 = 0
            if (r2 == r9) goto L5f
            boolean r0 = r12.A0U()
            if (r0 != 0) goto L5f
            X.19J r0 = X.C19J.WRAP_CONTENT
            if (r2 == r0) goto L5f
            X.19J r1 = X.C19J.MATCH_CONSTRAINT
            if (r2 != r1) goto L2c
            int r0 = r12.A0H
            if (r0 != 0) goto L2c
            float r0 = r12.A01
            int r0 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
            if (r0 != 0) goto L2c
            boolean r0 = r12.A0Z(r4)
            if (r0 != 0) goto L5f
        L2c:
            if (r2 != r1) goto Lc1
            int r0 = r12.A0H
            if (r0 != r7) goto Lc1
            int r8 = r12.A0A()
            X.19g r6 = r12.A0e
            X.19g r5 = r6.A04
            if (r5 == 0) goto Lc1
            boolean r0 = r5.A06
            if (r0 == 0) goto Lc1
            X.19g r4 = r12.A0f
            X.19g r1 = r4.A04
            if (r1 == 0) goto Lc1
            boolean r0 = r1.A06
            if (r0 == 0) goto Lc1
            int r2 = r1.A01()
            int r0 = r4.A02()
            int r2 = r2 - r0
            int r1 = r5.A01()
            int r0 = r6.A02()
            int r1 = r1 + r0
            int r2 = r2 - r1
            if (r2 < r8) goto Lc1
        L5f:
            r8 = 1
        L60:
            if (r3 == r9) goto Lb3
            boolean r0 = r12.A0V()
            if (r0 != 0) goto Lb3
            X.19J r0 = X.C19J.WRAP_CONTENT
            if (r3 == r0) goto Lb3
            X.19J r1 = X.C19J.MATCH_CONSTRAINT
            if (r3 != r1) goto L80
            int r0 = r12.A0G
            if (r0 != 0) goto L80
            float r0 = r12.A01
            int r0 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
            if (r0 != 0) goto L80
            boolean r0 = r12.A0Z(r7)
            if (r0 != 0) goto Lb3
        L80:
            if (r3 != r1) goto Lbf
            int r0 = r12.A0G
            if (r0 != r7) goto Lbf
            int r6 = r12.A09()
            X.19g r5 = r12.A0g
            X.19g r4 = r5.A04
            if (r4 == 0) goto Lbf
            boolean r0 = r4.A06
            if (r0 == 0) goto Lbf
            X.19g r3 = r12.A0a
            X.19g r1 = r3.A04
            if (r1 == 0) goto Lbf
            boolean r0 = r1.A06
            if (r0 == 0) goto Lbf
            int r2 = r1.A01()
            int r0 = r3.A02()
            int r2 = r2 - r0
            int r1 = r4.A01()
            int r0 = r5.A02()
            int r1 = r1 + r0
            int r2 = r2 - r1
            if (r2 < r6) goto Lbf
        Lb3:
            r1 = 1
        Lb4:
            float r0 = r12.A01
            int r0 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
            if (r0 <= 0) goto Lc3
            if (r8 != 0) goto Lbe
            if (r1 == 0) goto Lc8
        Lbe:
            return r7
        Lbf:
            r1 = 0
            goto Lb4
        Lc1:
            r8 = 0
            goto L60
        Lc3:
            if (r8 == 0) goto Lc8
            if (r1 == 0) goto Lc8
            r10 = 1
        Lc8:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19X.A06(X.19V):boolean");
    }

    public static boolean A07(C19V c19v, C19N c19n) {
        boolean A06 = A06(c19v);
        if (c19v.A0Y() && A06) {
            C19U.A00(c19v, new C19H(), c19n);
        }
        return A06;
    }
}
