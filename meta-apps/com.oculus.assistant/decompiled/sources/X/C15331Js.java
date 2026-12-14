package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.1Js, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15331Js {
    public static int A00;
    public static int A01;
    public static C1JX A02 = new C1JX();

    public static void A02(C15281Jm c15281Jm, InterfaceC15241Jf interfaceC15241Jf, int i) {
        C15391Jy c15391Jy;
        C15391Jy c15391Jy2;
        C15391Jy c15391Jy3;
        C15391Jy c15391Jy4;
        C15391Jy c15391Jy5;
        C15391Jy c15391Jy6;
        C15391Jy c15391Jy7;
        if (c15281Jm.A0x) {
            return;
        }
        A01++;
        if (!(c15281Jm instanceof C15291Jn) && c15281Jm.A0W() && A06(c15281Jm)) {
            C15291Jn.A02(c15281Jm, new C1JX(), interfaceC15241Jf);
        }
        C15391Jy A0B = c15281Jm.A0B(EnumC15211Ja.TOP);
        C15391Jy A0B2 = c15281Jm.A0B(EnumC15211Ja.BOTTOM);
        int A012 = A0B.A01();
        int A013 = A0B2.A01();
        HashSet hashSet = A0B.A05;
        if (hashSet != null && A0B.A06) {
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                C15391Jy c15391Jy8 = (C15391Jy) it.next();
                C15281Jm c15281Jm2 = c15391Jy8.A08;
                int i2 = i + 1;
                boolean A07 = A07(c15281Jm2, interfaceC15241Jf);
                C15391Jy c15391Jy9 = c15281Jm2.A0g;
                boolean z = (c15391Jy8 == c15391Jy9 && (c15391Jy7 = (c15391Jy5 = c15281Jm2.A0a).A04) != null && c15391Jy7.A06) || (c15391Jy8 == (c15391Jy5 = c15281Jm2.A0a) && (c15391Jy6 = c15391Jy9.A04) != null && c15391Jy6.A06);
                C1JZ c1jz = c15281Jm2.A12[1];
                C1JZ c1jz2 = C1JZ.MATCH_CONSTRAINT;
                if (c1jz != c1jz2 || A07) {
                    if (!c15281Jm2.A0W()) {
                        if (c15391Jy8 == c15391Jy9 && c15391Jy5.A04 == null) {
                            int A022 = c15391Jy9.A02() + A012;
                            c15281Jm2.A0I(A022, c15281Jm2.A07() + A022);
                        } else if (c15391Jy8 == c15391Jy5 && c15391Jy9.A04 == null) {
                            int A023 = A012 - c15391Jy5.A02();
                            c15281Jm2.A0I(A023 - c15281Jm2.A07(), A023);
                        } else if (z && !c15281Jm2.A0V()) {
                            A03(c15281Jm2, interfaceC15241Jf, i2);
                        }
                        A02(c15281Jm2, interfaceC15241Jf, i2);
                    }
                } else if (c1jz == c1jz2 && c15281Jm2.A0I >= 0 && c15281Jm2.A0K >= 0 && (c15281Jm2.A0R == 8 || (c15281Jm2.A0G == 0 && c15281Jm2.A01 == RecyclerView.DECELERATION_RATE))) {
                    boolean A0V = c15281Jm2.A0V();
                    if (!A0V && !c15281Jm2.A0t && z && !A0V) {
                        A00(c15281Jm, c15281Jm2, interfaceC15241Jf, i2);
                    }
                }
            }
        }
        if (c15281Jm instanceof C15371Jw) {
            return;
        }
        HashSet hashSet2 = A0B2.A05;
        if (hashSet2 != null && A0B2.A06) {
            Iterator it2 = hashSet2.iterator();
            while (it2.hasNext()) {
                C15391Jy c15391Jy10 = (C15391Jy) it2.next();
                C15281Jm c15281Jm3 = c15391Jy10.A08;
                int i3 = i + 1;
                boolean A072 = A07(c15281Jm3, interfaceC15241Jf);
                C15391Jy c15391Jy11 = c15281Jm3.A0g;
                boolean z2 = (c15391Jy10 == c15391Jy11 && (c15391Jy4 = (c15391Jy2 = c15281Jm3.A0a).A04) != null && c15391Jy4.A06) || (c15391Jy10 == (c15391Jy2 = c15281Jm3.A0a) && (c15391Jy3 = c15391Jy11.A04) != null && c15391Jy3.A06);
                C1JZ c1jz3 = c15281Jm3.A12[1];
                C1JZ c1jz4 = C1JZ.MATCH_CONSTRAINT;
                if (c1jz3 != c1jz4 || A072) {
                    if (!c15281Jm3.A0W()) {
                        if (c15391Jy10 == c15391Jy11 && c15391Jy2.A04 == null) {
                            int A024 = c15391Jy11.A02() + A013;
                            c15281Jm3.A0I(A024, c15281Jm3.A07() + A024);
                        } else if (c15391Jy10 == c15391Jy2 && c15391Jy11.A04 == null) {
                            int A025 = A013 - c15391Jy2.A02();
                            c15281Jm3.A0I(A025 - c15281Jm3.A07(), A025);
                        } else if (z2 && !c15281Jm3.A0V()) {
                            A03(c15281Jm3, interfaceC15241Jf, i3);
                        }
                        A02(c15281Jm3, interfaceC15241Jf, i3);
                    }
                } else if (c1jz3 == c1jz4 && c15281Jm3.A0I >= 0 && c15281Jm3.A0K >= 0 && (c15281Jm3.A0R == 8 || (c15281Jm3.A0G == 0 && c15281Jm3.A01 == RecyclerView.DECELERATION_RATE))) {
                    boolean A0V2 = c15281Jm3.A0V();
                    if (!A0V2 && !c15281Jm3.A0t && z2 && !A0V2) {
                        A00(c15281Jm, c15281Jm3, interfaceC15241Jf, i3);
                    }
                }
            }
        }
        C15391Jy A0B3 = c15281Jm.A0B(EnumC15211Ja.BASELINE);
        HashSet hashSet3 = A0B3.A05;
        if (hashSet3 != null && A0B3.A06) {
            int A014 = A0B3.A01();
            Iterator it3 = hashSet3.iterator();
            while (it3.hasNext()) {
                C15391Jy c15391Jy12 = (C15391Jy) it3.next();
                C15281Jm c15281Jm4 = c15391Jy12.A08;
                int i4 = i + 1;
                boolean A073 = A07(c15281Jm4, interfaceC15241Jf);
                if (c15281Jm4.A12[1] != C1JZ.MATCH_CONSTRAINT || A073) {
                    if (!c15281Jm4.A0W() && c15391Jy12 == (c15391Jy = c15281Jm4.A0Z)) {
                        int A026 = c15391Jy12.A02() + A014;
                        if (c15281Jm4.A0q) {
                            int i5 = A026 - c15281Jm4.A08;
                            int i6 = c15281Jm4.A0A + i5;
                            c15281Jm4.A0W = i5;
                            C15391Jy c15391Jy13 = c15281Jm4.A0g;
                            c15391Jy13.A00 = i5;
                            c15391Jy13.A06 = true;
                            C15391Jy c15391Jy14 = c15281Jm4.A0a;
                            c15391Jy14.A00 = i6;
                            c15391Jy14.A06 = true;
                            c15391Jy.A00 = A026;
                            c15391Jy.A06 = true;
                            c15281Jm4.A0w = true;
                        }
                        A02(c15281Jm4, interfaceC15241Jf, i4);
                    }
                }
            }
        }
        c15281Jm.A0x = true;
    }

    public static void A00(C15281Jm c15281Jm, C15281Jm c15281Jm2, InterfaceC15241Jf interfaceC15241Jf, int i) {
        float f = c15281Jm2.A06;
        C15391Jy c15391Jy = c15281Jm2.A0g;
        int A012 = c15391Jy.A04.A01() + c15391Jy.A02();
        C15391Jy c15391Jy2 = c15281Jm2.A0a;
        int A013 = c15391Jy2.A04.A01() - c15391Jy2.A02();
        if (A013 >= A012) {
            int A07 = c15281Jm2.A07();
            if (c15281Jm2.A0R != 8) {
                int i2 = c15281Jm2.A0G;
                if (i2 == 2) {
                    if (!(c15281Jm instanceof C15291Jn)) {
                        c15281Jm = c15281Jm.A0h;
                    }
                    A07 = (int) (f * 0.5f * c15281Jm.A07());
                } else if (i2 == 0) {
                    A07 = A013 - A012;
                }
                A07 = Math.max(c15281Jm2.A0K, A07);
                int i3 = c15281Jm2.A0I;
                if (i3 > 0) {
                    A07 = Math.min(i3, A07);
                }
            }
            int i4 = A012 + ((int) ((f * ((A013 - A012) - A07)) + 0.5f));
            c15281Jm2.A0I(i4, A07 + i4);
            A02(c15281Jm2, interfaceC15241Jf, i + 1);
        }
    }

    public static void A01(C15281Jm c15281Jm, C15281Jm c15281Jm2, InterfaceC15241Jf interfaceC15241Jf, int i, boolean z) {
        float f = c15281Jm2.A02;
        C15391Jy c15391Jy = c15281Jm2.A0e;
        int A012 = c15391Jy.A04.A01() + c15391Jy.A02();
        C15391Jy c15391Jy2 = c15281Jm2.A0f;
        int A013 = c15391Jy2.A04.A01() - c15391Jy2.A02();
        if (A013 >= A012) {
            int A08 = c15281Jm2.A08();
            if (c15281Jm2.A0R != 8) {
                int i2 = c15281Jm2.A0H;
                if (i2 == 2) {
                    if (!(c15281Jm instanceof C15291Jn)) {
                        c15281Jm = c15281Jm.A0h;
                    }
                    A08 = (int) (f * 0.5f * c15281Jm.A08());
                } else if (i2 == 0) {
                    A08 = A013 - A012;
                }
                A08 = Math.max(c15281Jm2.A0L, A08);
                int i3 = c15281Jm2.A0J;
                if (i3 > 0) {
                    A08 = Math.min(i3, A08);
                }
            }
            int i4 = A012 + ((int) ((f * ((A013 - A012) - A08)) + 0.5f));
            c15281Jm2.A0H(i4, A08 + i4);
            A04(c15281Jm2, interfaceC15241Jf, i + 1, z);
        }
    }

    public static void A03(C15281Jm c15281Jm, InterfaceC15241Jf interfaceC15241Jf, int i) {
        float f = c15281Jm.A06;
        C15391Jy c15391Jy = c15281Jm.A0g;
        int A012 = c15391Jy.A04.A01();
        C15391Jy c15391Jy2 = c15281Jm.A0a;
        int A013 = c15391Jy2.A04.A01();
        int A022 = c15391Jy.A02() + A012;
        int A023 = A013 - c15391Jy2.A02();
        if (A012 == A013) {
            f = 0.5f;
        } else {
            A012 = A022;
            A013 = A023;
        }
        int A07 = c15281Jm.A07();
        int i2 = (A013 - A012) - A07;
        if (A012 > A013) {
            i2 = (A012 - A013) - A07;
        }
        float f2 = f * i2;
        if (i2 > 0) {
            f2 += 0.5f;
        }
        int i3 = (int) f2;
        int i4 = A012 + i3;
        int i5 = i4 + A07;
        if (A012 > A013) {
            i4 = A012 - i3;
            i5 = i4 - A07;
        }
        c15281Jm.A0I(i4, i5);
        A02(c15281Jm, interfaceC15241Jf, i + 1);
    }

    public static void A04(C15281Jm c15281Jm, InterfaceC15241Jf interfaceC15241Jf, int i, boolean z) {
        C15391Jy c15391Jy;
        C15391Jy c15391Jy2;
        C15391Jy c15391Jy3;
        C15391Jy c15391Jy4;
        C15391Jy c15391Jy5;
        C15391Jy c15391Jy6;
        if (c15281Jm.A0r) {
            return;
        }
        A00++;
        if (!(c15281Jm instanceof C15291Jn) && c15281Jm.A0W() && A06(c15281Jm)) {
            C15291Jn.A02(c15281Jm, new C1JX(), interfaceC15241Jf);
        }
        C15391Jy A0B = c15281Jm.A0B(EnumC15211Ja.LEFT);
        C15391Jy A0B2 = c15281Jm.A0B(EnumC15211Ja.RIGHT);
        int A012 = A0B.A01();
        int A013 = A0B2.A01();
        HashSet hashSet = A0B.A05;
        if (hashSet != null && A0B.A06) {
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                C15391Jy c15391Jy7 = (C15391Jy) it.next();
                C15281Jm c15281Jm2 = c15391Jy7.A08;
                int i2 = i + 1;
                boolean A07 = A07(c15281Jm2, interfaceC15241Jf);
                C15391Jy c15391Jy8 = c15281Jm2.A0e;
                boolean z2 = (c15391Jy7 == c15391Jy8 && (c15391Jy6 = (c15391Jy4 = c15281Jm2.A0f).A04) != null && c15391Jy6.A06) || (c15391Jy7 == (c15391Jy4 = c15281Jm2.A0f) && (c15391Jy5 = c15391Jy8.A04) != null && c15391Jy5.A06);
                C1JZ c1jz = c15281Jm2.A12[0];
                C1JZ c1jz2 = C1JZ.MATCH_CONSTRAINT;
                if (c1jz != c1jz2 || A07) {
                    if (!c15281Jm2.A0W()) {
                        if (c15391Jy7 == c15391Jy8 && c15391Jy4.A04 == null) {
                            int A022 = c15391Jy8.A02() + A012;
                            c15281Jm2.A0H(A022, c15281Jm2.A08() + A022);
                        } else if (c15391Jy7 == c15391Jy4 && c15391Jy8.A04 == null) {
                            int A023 = A012 - c15391Jy4.A02();
                            c15281Jm2.A0H(A023 - c15281Jm2.A08(), A023);
                        } else if (z2 && !c15281Jm2.A0U()) {
                            A05(c15281Jm2, interfaceC15241Jf, i2, z);
                        }
                        A04(c15281Jm2, interfaceC15241Jf, i2, z);
                    }
                } else if (c1jz == c1jz2 && c15281Jm2.A0J >= 0 && c15281Jm2.A0L >= 0 && (c15281Jm2.A0R == 8 || (c15281Jm2.A0H == 0 && c15281Jm2.A01 == RecyclerView.DECELERATION_RATE))) {
                    boolean A0U = c15281Jm2.A0U();
                    if (!A0U && !c15281Jm2.A0t && z2 && !A0U) {
                        A01(c15281Jm, c15281Jm2, interfaceC15241Jf, i2, z);
                    }
                }
            }
        }
        if (c15281Jm instanceof C15371Jw) {
            return;
        }
        HashSet hashSet2 = A0B2.A05;
        if (hashSet2 != null && A0B2.A06) {
            Iterator it2 = hashSet2.iterator();
            while (it2.hasNext()) {
                C15391Jy c15391Jy9 = (C15391Jy) it2.next();
                C15281Jm c15281Jm3 = c15391Jy9.A08;
                int i3 = i + 1;
                boolean A072 = A07(c15281Jm3, interfaceC15241Jf);
                C15391Jy c15391Jy10 = c15281Jm3.A0e;
                boolean z3 = (c15391Jy9 == c15391Jy10 && (c15391Jy3 = (c15391Jy = c15281Jm3.A0f).A04) != null && c15391Jy3.A06) || (c15391Jy9 == (c15391Jy = c15281Jm3.A0f) && (c15391Jy2 = c15391Jy10.A04) != null && c15391Jy2.A06);
                C1JZ c1jz3 = c15281Jm3.A12[0];
                C1JZ c1jz4 = C1JZ.MATCH_CONSTRAINT;
                if (c1jz3 != c1jz4 || A072) {
                    if (!c15281Jm3.A0W()) {
                        if (c15391Jy9 == c15391Jy10 && c15391Jy.A04 == null) {
                            int A024 = c15391Jy10.A02() + A013;
                            c15281Jm3.A0H(A024, c15281Jm3.A08() + A024);
                        } else if (c15391Jy9 == c15391Jy && c15391Jy10.A04 == null) {
                            int A025 = A013 - c15391Jy.A02();
                            c15281Jm3.A0H(A025 - c15281Jm3.A08(), A025);
                        } else if (z3 && !c15281Jm3.A0U()) {
                            A05(c15281Jm3, interfaceC15241Jf, i3, z);
                        }
                        A04(c15281Jm3, interfaceC15241Jf, i3, z);
                    }
                } else if (c1jz3 == c1jz4 && c15281Jm3.A0J >= 0 && c15281Jm3.A0L >= 0 && (c15281Jm3.A0R == 8 || (c15281Jm3.A0H == 0 && c15281Jm3.A01 == RecyclerView.DECELERATION_RATE))) {
                    boolean A0U2 = c15281Jm3.A0U();
                    if (!A0U2 && !c15281Jm3.A0t && z3 && !A0U2) {
                        A01(c15281Jm, c15281Jm3, interfaceC15241Jf, i3, z);
                    }
                }
            }
        }
        c15281Jm.A0r = true;
    }

    public static void A05(C15281Jm c15281Jm, InterfaceC15241Jf interfaceC15241Jf, int i, boolean z) {
        float f = c15281Jm.A02;
        C15391Jy c15391Jy = c15281Jm.A0e;
        int A012 = c15391Jy.A04.A01();
        C15391Jy c15391Jy2 = c15281Jm.A0f;
        int A013 = c15391Jy2.A04.A01();
        int A022 = c15391Jy.A02() + A012;
        int A023 = A013 - c15391Jy2.A02();
        if (A012 == A013) {
            f = 0.5f;
        } else {
            A012 = A022;
            A013 = A023;
        }
        int A08 = c15281Jm.A08();
        int i2 = (A013 - A012) - A08;
        if (A012 > A013) {
            i2 = (A012 - A013) - A08;
        }
        float f2 = f * i2;
        if (i2 > 0) {
            f2 += 0.5f;
        }
        int i3 = ((int) f2) + A012;
        int i4 = i3 + A08;
        if (A012 > A013) {
            i4 = i3 - A08;
        }
        c15281Jm.A0H(i3, i4);
        A04(c15281Jm, interfaceC15241Jf, i + 1, z);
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
    public static boolean A06(X.C15281Jm r12) {
        /*
            X.1JZ[] r0 = r12.A12
            r4 = 0
            r2 = r0[r4]
            r7 = 1
            r3 = r0[r7]
            X.1JZ r9 = X.C1JZ.FIXED
            r11 = 0
            r10 = 0
            if (r2 == r9) goto L5f
            boolean r0 = r12.A0S()
            if (r0 != 0) goto L5f
            X.1JZ r0 = X.C1JZ.WRAP_CONTENT
            if (r2 == r0) goto L5f
            X.1JZ r1 = X.C1JZ.MATCH_CONSTRAINT
            if (r2 != r1) goto L2c
            int r0 = r12.A0H
            if (r0 != 0) goto L2c
            float r0 = r12.A01
            int r0 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
            if (r0 != 0) goto L2c
            boolean r0 = r12.A0X(r4)
            if (r0 != 0) goto L5f
        L2c:
            if (r2 != r1) goto Lc1
            int r0 = r12.A0H
            if (r0 != r7) goto Lc1
            int r8 = r12.A08()
            X.1Jy r6 = r12.A0e
            X.1Jy r5 = r6.A04
            if (r5 == 0) goto Lc1
            boolean r0 = r5.A06
            if (r0 == 0) goto Lc1
            X.1Jy r4 = r12.A0f
            X.1Jy r1 = r4.A04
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
            boolean r0 = r12.A0T()
            if (r0 != 0) goto Lb3
            X.1JZ r0 = X.C1JZ.WRAP_CONTENT
            if (r3 == r0) goto Lb3
            X.1JZ r1 = X.C1JZ.MATCH_CONSTRAINT
            if (r3 != r1) goto L80
            int r0 = r12.A0G
            if (r0 != 0) goto L80
            float r0 = r12.A01
            int r0 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
            if (r0 != 0) goto L80
            boolean r0 = r12.A0X(r7)
            if (r0 != 0) goto Lb3
        L80:
            if (r3 != r1) goto Lbf
            int r0 = r12.A0G
            if (r0 != r7) goto Lbf
            int r6 = r12.A07()
            X.1Jy r5 = r12.A0g
            X.1Jy r4 = r5.A04
            if (r4 == 0) goto Lbf
            boolean r0 = r4.A06
            if (r0 == 0) goto Lbf
            X.1Jy r3 = r12.A0a
            X.1Jy r1 = r3.A04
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
        throw new UnsupportedOperationException("Method not decompiled: X.C15331Js.A06(X.1Jm):boolean");
    }

    public static boolean A07(C15281Jm c15281Jm, InterfaceC15241Jf interfaceC15241Jf) {
        boolean A06 = A06(c15281Jm);
        if (c15281Jm.A0W() && A06) {
            C15291Jn.A02(c15281Jm, new C1JX(), interfaceC15241Jf);
        }
        return A06;
    }
}
