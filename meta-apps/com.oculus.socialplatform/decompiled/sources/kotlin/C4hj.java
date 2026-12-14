package kotlin;

import com.oculus.qplclient.Utils;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.4hj, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hj {
    public static int A00;
    public static int A01;
    public static C4iB A02 = new C4iB();

    public static void A02(C4hi c4hi, C4iE c4iE, int i) {
        C4hZ c4hZ;
        C4hZ c4hZ2;
        C4hZ c4hZ3;
        C4hZ c4hZ4;
        C4hZ c4hZ5;
        C4hZ c4hZ6;
        C4hZ c4hZ7;
        if (c4hi.A0x) {
            return;
        }
        A01++;
        if (!(c4hi instanceof C4hh) && c4hi.A0a() && A06(c4hi)) {
            C4hh.A00(c4hi, new C4iB(), c4iE);
        }
        C4hZ A0F = c4hi.A0F(C4i8.TOP);
        C4hZ A0F2 = c4hi.A0F(C4i8.BOTTOM);
        int A002 = A0F.A00();
        int A003 = A0F2.A00();
        HashSet<C4hZ> hashSet = A0F.A05;
        if (hashSet != null && A0F.A06) {
            Iterator<C4hZ> it = hashSet.iterator();
            while (it.hasNext()) {
                C4hZ next = it.next();
                C4hi c4hi2 = next.A08;
                int i2 = i + 1;
                boolean A07 = A07(c4hi2, c4iE);
                C4hZ c4hZ8 = c4hi2.A0g;
                boolean z = (next == c4hZ8 && (c4hZ7 = (c4hZ5 = c4hi2.A0a).A04) != null && c4hZ7.A06) || (next == (c4hZ5 = c4hi2.A0a) && (c4hZ6 = c4hZ8.A04) != null && c4hZ6.A06);
                C4hf c4hf = c4hi2.A12[1];
                C4hf c4hf2 = C4hf.MATCH_CONSTRAINT;
                if (c4hf != c4hf2 || A07) {
                    if (!c4hi2.A0a()) {
                        if (next == c4hZ8 && c4hZ5.A04 == null) {
                            int A012 = c4hZ8.A01() + A002;
                            c4hi2.A0M(A012, c4hi2.A0B() + A012);
                        } else if (next == c4hZ5 && c4hZ8.A04 == null) {
                            int A013 = A002 - c4hZ5.A01();
                            c4hi2.A0M(A013 - c4hi2.A0B(), A013);
                        } else if (z && !c4hi2.A0Z()) {
                            A03(c4hi2, c4iE, i2);
                        }
                        A02(c4hi2, c4iE, i2);
                    }
                } else if (c4hf == c4hf2 && c4hi2.A0I >= 0 && c4hi2.A0K >= 0 && (c4hi2.A0R == 8 || (c4hi2.A0G == 0 && c4hi2.A01 == Utils.MEMORY_PRESSURE_0))) {
                    boolean A0Z = c4hi2.A0Z();
                    if (!A0Z && !c4hi2.A0t && z && !A0Z) {
                        A00(c4hi, c4hi2, c4iE, i2);
                    }
                }
            }
        }
        if (c4hi instanceof C4hd) {
            return;
        }
        HashSet<C4hZ> hashSet2 = A0F2.A05;
        if (hashSet2 != null && A0F2.A06) {
            Iterator<C4hZ> it2 = hashSet2.iterator();
            while (it2.hasNext()) {
                C4hZ next2 = it2.next();
                C4hi c4hi3 = next2.A08;
                int i3 = i + 1;
                boolean A072 = A07(c4hi3, c4iE);
                C4hZ c4hZ9 = c4hi3.A0g;
                boolean z2 = (next2 == c4hZ9 && (c4hZ4 = (c4hZ2 = c4hi3.A0a).A04) != null && c4hZ4.A06) || (next2 == (c4hZ2 = c4hi3.A0a) && (c4hZ3 = c4hZ9.A04) != null && c4hZ3.A06);
                C4hf c4hf3 = c4hi3.A12[1];
                C4hf c4hf4 = C4hf.MATCH_CONSTRAINT;
                if (c4hf3 != c4hf4 || A072) {
                    if (!c4hi3.A0a()) {
                        if (next2 == c4hZ9 && c4hZ2.A04 == null) {
                            int A014 = c4hZ9.A01() + A003;
                            c4hi3.A0M(A014, c4hi3.A0B() + A014);
                        } else if (next2 == c4hZ2 && c4hZ9.A04 == null) {
                            int A015 = A003 - c4hZ2.A01();
                            c4hi3.A0M(A015 - c4hi3.A0B(), A015);
                        } else if (z2 && !c4hi3.A0Z()) {
                            A03(c4hi3, c4iE, i3);
                        }
                        A02(c4hi3, c4iE, i3);
                    }
                } else if (c4hf3 == c4hf4 && c4hi3.A0I >= 0 && c4hi3.A0K >= 0 && (c4hi3.A0R == 8 || (c4hi3.A0G == 0 && c4hi3.A01 == Utils.MEMORY_PRESSURE_0))) {
                    boolean A0Z2 = c4hi3.A0Z();
                    if (!A0Z2 && !c4hi3.A0t && z2 && !A0Z2) {
                        A00(c4hi, c4hi3, c4iE, i3);
                    }
                }
            }
        }
        C4hZ A0F3 = c4hi.A0F(C4i8.BASELINE);
        HashSet<C4hZ> hashSet3 = A0F3.A05;
        if (hashSet3 != null && A0F3.A06) {
            int A004 = A0F3.A00();
            Iterator<C4hZ> it3 = hashSet3.iterator();
            while (it3.hasNext()) {
                C4hZ next3 = it3.next();
                C4hi c4hi4 = next3.A08;
                int i4 = i + 1;
                boolean A073 = A07(c4hi4, c4iE);
                if (c4hi4.A12[1] != C4hf.MATCH_CONSTRAINT || A073) {
                    if (!c4hi4.A0a() && next3 == (c4hZ = c4hi4.A0Z)) {
                        int A016 = next3.A01() + A004;
                        if (c4hi4.A0q) {
                            int i5 = A016 - c4hi4.A08;
                            int i6 = c4hi4.A0A + i5;
                            c4hi4.A0W = i5;
                            C4hZ c4hZ10 = c4hi4.A0g;
                            c4hZ10.A00 = i5;
                            c4hZ10.A06 = true;
                            C4hZ c4hZ11 = c4hi4.A0a;
                            c4hZ11.A00 = i6;
                            c4hZ11.A06 = true;
                            c4hZ.A00 = A016;
                            c4hZ.A06 = true;
                            c4hi4.A0w = true;
                        }
                        A02(c4hi4, c4iE, i4);
                    }
                }
            }
        }
        c4hi.A0x = true;
    }

    public static void A00(C4hi c4hi, C4hi c4hi2, C4iE c4iE, int i) {
        float f = c4hi2.A06;
        C4hZ c4hZ = c4hi2.A0g;
        int A002 = c4hZ.A04.A00() + c4hZ.A01();
        C4hZ c4hZ2 = c4hi2.A0a;
        int A003 = c4hZ2.A04.A00() - c4hZ2.A01();
        if (A003 >= A002) {
            int A0B = c4hi2.A0B();
            if (c4hi2.A0R != 8) {
                int i2 = c4hi2.A0G;
                if (i2 == 2) {
                    if (!(c4hi instanceof C4hh)) {
                        c4hi = c4hi.A0h;
                    }
                    A0B = (int) (f * 0.5f * c4hi.A0B());
                } else if (i2 == 0) {
                    A0B = A003 - A002;
                }
                A0B = Math.max(c4hi2.A0K, A0B);
                int i3 = c4hi2.A0I;
                if (i3 > 0) {
                    A0B = Math.min(i3, A0B);
                }
            }
            int i4 = A002 + ((int) ((f * ((A003 - A002) - A0B)) + 0.5f));
            c4hi2.A0M(i4, A0B + i4);
            A02(c4hi2, c4iE, i + 1);
        }
    }

    public static void A01(C4hi c4hi, C4hi c4hi2, C4iE c4iE, int i, boolean z) {
        float f = c4hi2.A02;
        C4hZ c4hZ = c4hi2.A0e;
        int A002 = c4hZ.A04.A00() + c4hZ.A01();
        C4hZ c4hZ2 = c4hi2.A0f;
        int A003 = c4hZ2.A04.A00() - c4hZ2.A01();
        if (A003 >= A002) {
            int A0C = c4hi2.A0C();
            if (c4hi2.A0R != 8) {
                int i2 = c4hi2.A0H;
                if (i2 == 2) {
                    if (!(c4hi instanceof C4hh)) {
                        c4hi = c4hi.A0h;
                    }
                    A0C = (int) (f * 0.5f * c4hi.A0C());
                } else if (i2 == 0) {
                    A0C = A003 - A002;
                }
                A0C = Math.max(c4hi2.A0L, A0C);
                int i3 = c4hi2.A0J;
                if (i3 > 0) {
                    A0C = Math.min(i3, A0C);
                }
            }
            int i4 = A002 + ((int) ((f * ((A003 - A002) - A0C)) + 0.5f));
            c4hi2.A0L(i4, A0C + i4);
            A04(c4hi2, c4iE, i + 1, z);
        }
    }

    public static void A03(C4hi c4hi, C4iE c4iE, int i) {
        float f = c4hi.A06;
        C4hZ c4hZ = c4hi.A0g;
        int A002 = c4hZ.A04.A00();
        C4hZ c4hZ2 = c4hi.A0a;
        int A003 = c4hZ2.A04.A00();
        int A012 = c4hZ.A01() + A002;
        int A013 = A003 - c4hZ2.A01();
        if (A002 == A003) {
            f = 0.5f;
        } else {
            A002 = A012;
            A003 = A013;
        }
        int A0B = c4hi.A0B();
        int i2 = (A003 - A002) - A0B;
        if (A002 > A003) {
            i2 = (A002 - A003) - A0B;
        }
        float f2 = f * i2;
        if (i2 > 0) {
            f2 += 0.5f;
        }
        int i3 = (int) f2;
        int i4 = A002 + i3;
        int i5 = i4 + A0B;
        if (A002 > A003) {
            i4 = A002 - i3;
            i5 = i4 - A0B;
        }
        c4hi.A0M(i4, i5);
        A02(c4hi, c4iE, i + 1);
    }

    public static void A04(C4hi c4hi, C4iE c4iE, int i, boolean z) {
        C4hZ c4hZ;
        C4hZ c4hZ2;
        C4hZ c4hZ3;
        C4hZ c4hZ4;
        C4hZ c4hZ5;
        C4hZ c4hZ6;
        if (c4hi.A0r) {
            return;
        }
        A00++;
        if (!(c4hi instanceof C4hh) && c4hi.A0a() && A06(c4hi)) {
            C4hh.A00(c4hi, new C4iB(), c4iE);
        }
        C4hZ A0F = c4hi.A0F(C4i8.LEFT);
        C4hZ A0F2 = c4hi.A0F(C4i8.RIGHT);
        int A002 = A0F.A00();
        int A003 = A0F2.A00();
        HashSet<C4hZ> hashSet = A0F.A05;
        if (hashSet != null && A0F.A06) {
            Iterator<C4hZ> it = hashSet.iterator();
            while (it.hasNext()) {
                C4hZ next = it.next();
                C4hi c4hi2 = next.A08;
                int i2 = i + 1;
                boolean A07 = A07(c4hi2, c4iE);
                C4hZ c4hZ7 = c4hi2.A0e;
                boolean z2 = (next == c4hZ7 && (c4hZ6 = (c4hZ4 = c4hi2.A0f).A04) != null && c4hZ6.A06) || (next == (c4hZ4 = c4hi2.A0f) && (c4hZ5 = c4hZ7.A04) != null && c4hZ5.A06);
                C4hf c4hf = c4hi2.A12[0];
                C4hf c4hf2 = C4hf.MATCH_CONSTRAINT;
                if (c4hf != c4hf2 || A07) {
                    if (!c4hi2.A0a()) {
                        if (next == c4hZ7 && c4hZ4.A04 == null) {
                            int A012 = c4hZ7.A01() + A002;
                            c4hi2.A0L(A012, c4hi2.A0C() + A012);
                        } else if (next == c4hZ4 && c4hZ7.A04 == null) {
                            int A013 = A002 - c4hZ4.A01();
                            c4hi2.A0L(A013 - c4hi2.A0C(), A013);
                        } else if (z2 && !c4hi2.A0Y()) {
                            A05(c4hi2, c4iE, i2, z);
                        }
                        A04(c4hi2, c4iE, i2, z);
                    }
                } else if (c4hf == c4hf2 && c4hi2.A0J >= 0 && c4hi2.A0L >= 0 && (c4hi2.A0R == 8 || (c4hi2.A0H == 0 && c4hi2.A01 == Utils.MEMORY_PRESSURE_0))) {
                    boolean A0Y = c4hi2.A0Y();
                    if (!A0Y && !c4hi2.A0t && z2 && !A0Y) {
                        A01(c4hi, c4hi2, c4iE, i2, z);
                    }
                }
            }
        }
        if (c4hi instanceof C4hd) {
            return;
        }
        HashSet<C4hZ> hashSet2 = A0F2.A05;
        if (hashSet2 != null && A0F2.A06) {
            Iterator<C4hZ> it2 = hashSet2.iterator();
            while (it2.hasNext()) {
                C4hZ next2 = it2.next();
                C4hi c4hi3 = next2.A08;
                int i3 = i + 1;
                boolean A072 = A07(c4hi3, c4iE);
                C4hZ c4hZ8 = c4hi3.A0e;
                boolean z3 = (next2 == c4hZ8 && (c4hZ3 = (c4hZ = c4hi3.A0f).A04) != null && c4hZ3.A06) || (next2 == (c4hZ = c4hi3.A0f) && (c4hZ2 = c4hZ8.A04) != null && c4hZ2.A06);
                C4hf c4hf3 = c4hi3.A12[0];
                C4hf c4hf4 = C4hf.MATCH_CONSTRAINT;
                if (c4hf3 != c4hf4 || A072) {
                    if (!c4hi3.A0a()) {
                        if (next2 == c4hZ8 && c4hZ.A04 == null) {
                            int A014 = c4hZ8.A01() + A003;
                            c4hi3.A0L(A014, c4hi3.A0C() + A014);
                        } else if (next2 == c4hZ && c4hZ8.A04 == null) {
                            int A015 = A003 - c4hZ.A01();
                            c4hi3.A0L(A015 - c4hi3.A0C(), A015);
                        } else if (z3 && !c4hi3.A0Y()) {
                            A05(c4hi3, c4iE, i3, z);
                        }
                        A04(c4hi3, c4iE, i3, z);
                    }
                } else if (c4hf3 == c4hf4 && c4hi3.A0J >= 0 && c4hi3.A0L >= 0 && (c4hi3.A0R == 8 || (c4hi3.A0H == 0 && c4hi3.A01 == Utils.MEMORY_PRESSURE_0))) {
                    boolean A0Y2 = c4hi3.A0Y();
                    if (!A0Y2 && !c4hi3.A0t && z3 && !A0Y2) {
                        A01(c4hi, c4hi3, c4iE, i3, z);
                    }
                }
            }
        }
        c4hi.A0r = true;
    }

    public static void A05(C4hi c4hi, C4iE c4iE, int i, boolean z) {
        float f = c4hi.A02;
        C4hZ c4hZ = c4hi.A0e;
        int A002 = c4hZ.A04.A00();
        C4hZ c4hZ2 = c4hi.A0f;
        int A003 = c4hZ2.A04.A00();
        int A012 = c4hZ.A01() + A002;
        int A013 = A003 - c4hZ2.A01();
        if (A002 == A003) {
            f = 0.5f;
        } else {
            A002 = A012;
            A003 = A013;
        }
        int A0C = c4hi.A0C();
        int i2 = (A003 - A002) - A0C;
        if (A002 > A003) {
            i2 = (A002 - A003) - A0C;
        }
        float f2 = f * i2;
        if (i2 > 0) {
            f2 += 0.5f;
        }
        int i3 = ((int) f2) + A002;
        int i4 = i3 + A0C;
        if (A002 > A003) {
            i4 = i3 - A0C;
        }
        c4hi.A0L(i3, i4);
        A04(c4hi, c4iE, i + 1, z);
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x005d, code lost:
    
        if (((r1.A00() - r4.A01()) - (r5.A00() + r6.A01())) >= r8) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00b1, code lost:
    
        if (((r1.A00() - r3.A01()) - (r4.A00() + r5.A01())) >= r6) goto L56;
     */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00ba  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00c3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A06(kotlin.C4hi r12) {
        /*
            X.4hf[] r0 = r12.A12
            r4 = 0
            r2 = r0[r4]
            r7 = 1
            r3 = r0[r7]
            X.4hf r9 = kotlin.C4hf.FIXED
            r11 = 0
            r10 = 0
            if (r2 == r9) goto L5f
            boolean r0 = r12.A0W()
            if (r0 != 0) goto L5f
            X.4hf r0 = kotlin.C4hf.WRAP_CONTENT
            if (r2 == r0) goto L5f
            X.4hf r1 = kotlin.C4hf.MATCH_CONSTRAINT
            if (r2 != r1) goto L2c
            int r0 = r12.A0H
            if (r0 != 0) goto L2c
            float r0 = r12.A01
            int r0 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
            if (r0 != 0) goto L2c
            boolean r0 = r12.A0b(r4)
            if (r0 != 0) goto L5f
        L2c:
            if (r2 != r1) goto Lc1
            int r0 = r12.A0H
            if (r0 != r7) goto Lc1
            int r8 = r12.A0C()
            X.4hZ r6 = r12.A0e
            X.4hZ r5 = r6.A04
            if (r5 == 0) goto Lc1
            boolean r0 = r5.A06
            if (r0 == 0) goto Lc1
            X.4hZ r4 = r12.A0f
            X.4hZ r1 = r4.A04
            if (r1 == 0) goto Lc1
            boolean r0 = r1.A06
            if (r0 == 0) goto Lc1
            int r2 = r1.A00()
            int r0 = r4.A01()
            int r2 = r2 - r0
            int r1 = r5.A00()
            int r0 = r6.A01()
            int r1 = r1 + r0
            int r2 = r2 - r1
            if (r2 < r8) goto Lc1
        L5f:
            r8 = 1
        L60:
            if (r3 == r9) goto Lb3
            boolean r0 = r12.A0X()
            if (r0 != 0) goto Lb3
            X.4hf r0 = kotlin.C4hf.WRAP_CONTENT
            if (r3 == r0) goto Lb3
            X.4hf r1 = kotlin.C4hf.MATCH_CONSTRAINT
            if (r3 != r1) goto L80
            int r0 = r12.A0G
            if (r0 != 0) goto L80
            float r0 = r12.A01
            int r0 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
            if (r0 != 0) goto L80
            boolean r0 = r12.A0b(r7)
            if (r0 != 0) goto Lb3
        L80:
            if (r3 != r1) goto Lbf
            int r0 = r12.A0G
            if (r0 != r7) goto Lbf
            int r6 = r12.A0B()
            X.4hZ r5 = r12.A0g
            X.4hZ r4 = r5.A04
            if (r4 == 0) goto Lbf
            boolean r0 = r4.A06
            if (r0 == 0) goto Lbf
            X.4hZ r3 = r12.A0a
            X.4hZ r1 = r3.A04
            if (r1 == 0) goto Lbf
            boolean r0 = r1.A06
            if (r0 == 0) goto Lbf
            int r2 = r1.A00()
            int r0 = r3.A01()
            int r2 = r2 - r0
            int r1 = r4.A00()
            int r0 = r5.A01()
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hj.A06(X.4hi):boolean");
    }

    public static boolean A07(C4hi c4hi, C4iE c4iE) {
        boolean A06 = A06(c4hi);
        if (c4hi.A0a() && A06) {
            C4hh.A00(c4hi, new C4iB(), c4iE);
        }
        return A06;
    }
}
