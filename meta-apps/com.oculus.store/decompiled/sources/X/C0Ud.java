package X;

import android.util.Pair;
import androidx.media3.common.Timeline;
import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0Ud, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ud {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public C08010Wy A04;
    public C07310Uf A05;
    public C07310Uf A06;
    public C07310Uf A07;
    public C07310Uf A08;
    public C07310Uf A09;
    public Object A0A;
    public boolean A0C;
    public final C0WN A0F;
    public final InterfaceC07440Us A0G;
    public final InterfaceC07620Vl A0H;
    public final C0V3 A0D = new C0V3();
    public final C0NS A0E = new C0NS();
    public List<C07310Uf> A0B = AnonymousClass000.A0t();

    public C0Ud(InterfaceC07620Vl interfaceC07620Vl, C08010Wy c08010Wy, C0WN c0wn, InterfaceC07440Us interfaceC07440Us) {
        this.A0G = interfaceC07440Us;
        this.A0H = interfaceC07620Vl;
        this.A0F = c0wn;
        this.A04 = c08010Wy;
    }

    public static int A00(Timeline timeline, C0Ud c0Ud) {
        C07310Uf c07310Uf;
        C07310Uf c07310Uf2 = c0Ud.A06;
        if (c07310Uf2 == null) {
            return 0;
        }
        int iA07 = timeline.A07(c07310Uf2.A0A);
        while (true) {
            iA07 = timeline.A06(c0Ud.A0D, c0Ud.A0E, iA07, c0Ud.A01, c0Ud.A0C);
            while (true) {
                c07310Uf = c07310Uf2.A01;
                if (c07310Uf == null || c07310Uf2.A02.A07) {
                    break;
                }
                c07310Uf2 = c07310Uf;
            }
            if (iA07 == -1 || c07310Uf == null || timeline.A07(c07310Uf.A0A) != iA07) {
                break;
            }
            c07310Uf2 = c07310Uf;
        }
        int iA0A = c0Ud.A0A(c07310Uf2);
        c07310Uf2.A02 = c0Ud.A0C(timeline, c07310Uf2.A02);
        return iA0A;
    }

    private long A01(Object obj) {
        for (int i = 0; i < this.A0B.size(); i++) {
            C07310Uf c07310Uf = this.A0B.get(i);
            if (c07310Uf.A0A.equals(obj)) {
                return c07310Uf.A02.A04.A03;
            }
        }
        return -1L;
    }

    public static C0VB A02(Timeline timeline, C07310Uf c07310Uf, C0Ud c0Ud, long j) {
        int iA03;
        Object obj;
        long j2;
        int i;
        long jA0S;
        C0VB c0vb = c07310Uf.A02;
        long j3 = (c07310Uf.A00 + c0vb.A00) - j;
        if (c0vb.A07) {
            int iA07 = timeline.A07(c0vb.A04.A04);
            C0V3 c0v3 = c0Ud.A0D;
            C0NS c0ns = c0Ud.A0E;
            int iA06 = timeline.A06(c0v3, c0ns, iA07, c0Ud.A01, c0Ud.A0C);
            if (iA06 == -1) {
                return null;
            }
            int i2 = timeline.A0E(c0v3, iA06, true).A00;
            Object obj2 = c0v3.A05;
            obj2.getClass();
            C0PM c0pm = c0vb.A04;
            long jA01 = c0pm.A03;
            long j4 = 0;
            if (timeline.A0F(c0ns, i2, 0L).A00 == iA06) {
                Pair pairA0B = timeline.A0B(c0v3, c0ns, i2, -9223372036854775807L, Math.max(0L, j3));
                if (pairA0B == null) {
                    return null;
                }
                obj2 = pairA0B.first;
                jA0S = AnonymousClass002.A0S(pairA0B);
                C07310Uf c07310Uf2 = c07310Uf.A01;
                if (c07310Uf2 == null || !c07310Uf2.A0A.equals(obj2)) {
                    jA01 = c0Ud.A01(obj2);
                    if (jA01 == -1) {
                        jA01 = c0Ud.A02;
                        c0Ud.A02 = 1 + jA01;
                    }
                } else {
                    jA01 = c07310Uf2.A02.A04.A03;
                }
                j4 = -9223372036854775807L;
            } else {
                jA0S = 0;
            }
            timeline.A0C(c0v3, obj2);
            timeline.A0F(c0ns, c0v3.A00, 0L);
            timeline.A07(obj2);
            timeline.A0C(c0v3, obj2);
            C0PM c0pm2 = new C0PM(obj2, jA01, -1);
            if (j4 != -9223372036854775807L && c0vb.A02 != -9223372036854775807L) {
                timeline.A0C(c0v3, c0pm.A04);
            }
            return A03(timeline, c0Ud, c0pm2, j4, jA0S);
        }
        C0PM c0pm3 = c0vb.A04;
        Object obj3 = c0pm3.A04;
        C0V3 c0v32 = c0Ud.A0D;
        timeline.A0C(c0v32, obj3);
        boolean z = c0vb.A06;
        int i3 = c0pm3.A00;
        if (AnonymousClass002.A1N(i3, -1)) {
            int i4 = C0V3.A02(c0v32, i3).A00;
            if (i4 == -1) {
                return null;
            }
            iA03 = c0pm3.A01;
            C0V5 c0v5A02 = C0V3.A02(c0v32, i3);
            do {
                iA03++;
                int[] iArr = c0v5A02.A01;
                if (iA03 >= iArr.length || (i = iArr[iA03]) == 0) {
                    break;
                }
            } while (i != 1);
            if (iA03 >= i4) {
                long jA0S2 = c0vb.A02;
                if (jA0S2 == -9223372036854775807L) {
                    Pair pairA0B2 = timeline.A0B(c0v32, c0Ud.A0E, c0v32.A00, -9223372036854775807L, AnonymousClass002.A0P(j3));
                    if (pairA0B2 == null) {
                        return null;
                    }
                    jA0S2 = AnonymousClass002.A0S(pairA0B2);
                }
                Object obj4 = c0pm3.A04;
                timeline.A0C(c0v32, obj4);
                return c0Ud.A05(timeline, obj4, AnonymousClass002.A0P(jA0S2), jA0S2, c0pm3.A03, z);
            }
            obj = c0pm3.A04;
            j2 = c0vb.A02;
        } else {
            i3 = c0pm3.A02;
            iA03 = c0v32.A03(i3);
            if (iA03 == (i3 < 0 ? C0V4.A01 : c0v32.A03.A00[i3]).A00) {
                Object obj5 = c0pm3.A04;
                timeline.A0C(c0v32, obj5);
                return c0Ud.A05(timeline, obj5, 0L, c0vb.A00, c0pm3.A03, false);
            }
            obj = c0pm3.A04;
            j2 = c0vb.A00;
        }
        return c0Ud.A04(timeline, obj, i3, iA03, j2, c0pm3.A03, z);
    }

    public static C0VB A03(Timeline timeline, C0Ud c0Ud, C0PM c0pm, long j, long j2) {
        Object obj = c0pm.A04;
        timeline.A0C(c0Ud.A0D, obj);
        int i = c0pm.A00;
        return AnonymousClass002.A1N(i, -1) ? c0Ud.A04(timeline, obj, i, c0pm.A01, j, c0pm.A03, false) : c0Ud.A05(timeline, obj, j2, j, c0pm.A03, false);
    }

    private C0VB A04(Timeline timeline, Object obj, int i, int i2, long j, long j2, boolean z) {
        C0PM c0pm = new C0PM(obj, i, i2, -1, j2);
        long jA04 = timeline.A0C(this.A0D, c0pm.A04).A04(c0pm.A00, c0pm.A01);
        long jMax = 0;
        if (jA04 != -9223372036854775807L && 0 >= jA04) {
            jMax = Math.max(0L, jA04 - 1);
        }
        return new C0VB(c0pm, jMax, j, -9223372036854775807L, jA04, z, false, false, false, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0022  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private X.C0VB A05(androidx.media3.common.Timeline r22, java.lang.Object r23, long r24, long r26, long r28, boolean r30) {
        /*
            r21 = this;
            r6 = r21
            r8 = r24
            X.0V3 r2 = r6.A0D
            r5 = r22
            r0 = r23
            r5.A0C(r2, r0)
            r1 = -1
            X.0PM r7 = new X.0PM
            r3 = r28
            r7.<init>(r0, r3, r1)
            int r0 = r7.A00
            boolean r0 = X.AnonymousClass002.A1N(r0, r1)
            if (r0 != 0) goto L22
            int r0 = r7.A02
            r4 = 1
            if (r0 == r1) goto L23
        L22:
            r4 = 0
        L23:
            boolean r19 = r6.A08(r5, r7)
            boolean r20 = r6.A09(r5, r7, r4)
            r17 = 0
            r12 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            long r14 = r2.A01
            int r0 = (r14 > r12 ? 1 : (r14 == r12 ? 0 : -1))
            if (r0 == 0) goto L44
            int r0 = (r24 > r14 ? 1 : (r24 == r14 ? 0 : -1))
            if (r0 < 0) goto L44
            r2 = 1
            long r0 = r14 - r2
            long r8 = X.AnonymousClass002.A0P(r0)
        L44:
            X.0VB r6 = new X.0VB
            r10 = r26
            r16 = r30
            r18 = r4
            r6.<init>(r7, r8, r10, r12, r14, r16, r17, r18, r19, r20)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ud.A05(androidx.media3.common.Timeline, java.lang.Object, long, long, long, boolean):X.0VB");
    }

    public static void A06(final C0Ud c0Ud) {
        final ImmutableList.Builder builderA00 = ImmutableList.A00();
        for (C07310Uf c07310Uf = c0Ud.A06; c07310Uf != null; c07310Uf = c07310Uf.A01) {
            builderA00.add((ImmutableList.Builder) c07310Uf.A02.A04);
        }
        C07310Uf c07310Uf2 = c0Ud.A09;
        final C0PM c0pm = c07310Uf2 == null ? null : c07310Uf2.A02.A04;
        AnonymousClass001.A1I(new Runnable() { // from class: X.0Va
            public static final String __redex_internal_original_name = "MediaPeriodQueue2$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C0Ud c0Ud2 = this.A00;
                ImmutableList.Builder builder = builderA00;
                c0Ud2.A0G.ANu(c0pm, builder.build());
            }
        }, c0Ud.A0H);
    }

    public static void A07(C0Ud c0Ud, List list) {
        for (int i = 0; i < c0Ud.A0B.size(); i++) {
            c0Ud.A0B.get(i).A04();
        }
        c0Ud.A0B = list;
        c0Ud.A07 = null;
        c0Ud.A0F();
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A08(androidx.media3.common.Timeline r5, X.C0PM r6) {
        /*
            r4 = this;
            int r0 = r6.A00
            r2 = -1
            boolean r0 = X.AnonymousClass002.A1N(r0, r2)
            if (r0 != 0) goto Le
            int r1 = r6.A02
            r0 = 1
            if (r1 == r2) goto Lf
        Le:
            r0 = 0
        Lf:
            r3 = 0
            if (r0 == 0) goto L29
            java.lang.Object r1 = r6.A04
            X.0V3 r0 = r4.A0D
            int r2 = X.C0V3.A01(r0, r5, r1)
            int r1 = r5.A07(r1)
            X.0NS r0 = r4.A0E
            X.0NS r0 = X.AnonymousClass002.A0b(r0, r5, r2)
            int r0 = r0.A01
            if (r0 != r1) goto L29
            r3 = 1
        L29:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ud.A08(androidx.media3.common.Timeline, X.0PM):boolean");
    }

    private boolean A09(Timeline timeline, C0PM c0pm, boolean z) {
        int iA07 = timeline.A07(c0pm.A04);
        C0V3 c0v3 = this.A0D;
        int iA00 = C0V3.A00(c0v3, timeline, iA07);
        C0NS c0ns = this.A0E;
        return !AnonymousClass002.A0b(c0ns, timeline, iA00).A0D && timeline.A06(c0v3, c0ns, iA07, this.A01, this.A0C) == -1 && z;
    }

    public final int A0A(C07310Uf c07310Uf) {
        C0PR.A01(c07310Uf);
        int i = 0;
        if (!c07310Uf.equals(this.A05)) {
            this.A05 = c07310Uf;
            while (c07310Uf.A01 != null) {
                c07310Uf = c07310Uf.A01;
                c07310Uf.getClass();
                C07310Uf c07310Uf2 = this.A09;
                if (c07310Uf == c07310Uf2) {
                    c07310Uf2 = this.A06;
                    this.A09 = c07310Uf2;
                    this.A08 = c07310Uf2;
                    i = 3;
                }
                if (c07310Uf == this.A08) {
                    this.A08 = c07310Uf2;
                    i |= 2;
                }
                c07310Uf.A04();
                this.A00--;
            }
            C07310Uf c07310Uf3 = this.A05;
            c07310Uf3.getClass();
            if (null != c07310Uf3.A01) {
                c07310Uf3.A01 = null;
            }
            A06(this);
        }
        return i;
    }

    public final C07310Uf A0B() {
        C07310Uf c07310Uf = this.A06;
        if (c07310Uf == null) {
            return null;
        }
        if (c07310Uf == this.A09) {
            this.A09 = c07310Uf.A01;
        }
        if (c07310Uf == this.A08) {
            this.A08 = c07310Uf.A01;
        }
        c07310Uf.A04();
        int i = this.A00 - 1;
        this.A00 = i;
        if (i == 0) {
            this.A05 = null;
            C07310Uf c07310Uf2 = this.A06;
            this.A0A = c07310Uf2.A0A;
            this.A03 = c07310Uf2.A02.A04.A03;
        }
        this.A06 = this.A06.A01;
        A06(this);
        return this.A06;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0VB A0C(androidx.media3.common.Timeline r23, X.C0VB r24) {
        /*
            r22 = this;
            r2 = r24
            X.0PM r8 = r2.A04
            int r6 = r8.A00
            r5 = -1
            boolean r4 = X.AnonymousClass002.A1N(r6, r5)
            if (r4 != 0) goto L12
            int r0 = r8.A02
            r1 = 1
            if (r0 == r5) goto L13
        L12:
            r1 = 0
        L13:
            r3 = r22
            r7 = r23
            boolean r20 = r3.A08(r7, r8)
            boolean r21 = r3.A09(r7, r8, r1)
            java.lang.Object r0 = r8.A04
            X.0V3 r3 = r3.A0D
            r7.A0C(r3, r0)
            if (r4 != 0) goto L42
            int r0 = r8.A02
            if (r0 == r5) goto L42
            r13 = 0
            r15 = 0
        L30:
            r18 = 0
            long r9 = r2.A03
            long r11 = r2.A02
            boolean r0 = r2.A09
            X.0VB r7 = new X.0VB
            r19 = r1
            r17 = r0
            r7.<init>(r8, r9, r11, r13, r15, r17, r18, r19, r20, r21)
            return r7
        L42:
            r13 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            if (r4 == 0) goto L50
            int r0 = r8.A01
            long r15 = r3.A04(r6, r0)
            goto L30
        L50:
            long r15 = r3.A01
            goto L30
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ud.A0C(androidx.media3.common.Timeline, X.0VB):X.0VB");
    }

    public final C0PM A0D(Timeline timeline, Object obj) {
        long jA01;
        int iA07;
        C0V3 c0v3 = this.A0D;
        int iA01 = C0V3.A01(c0v3, timeline, obj);
        Object obj2 = this.A0A;
        if (obj2 == null || (iA07 = timeline.A07(obj2)) == -1 || C0V3.A00(c0v3, timeline, iA07) != iA01) {
            C07310Uf c07310Uf = this.A06;
            while (true) {
                if (c07310Uf == null) {
                    c07310Uf = this.A06;
                    while (c07310Uf != null) {
                        int iA072 = timeline.A07(c07310Uf.A0A);
                        if (iA072 == -1 || C0V3.A00(c0v3, timeline, iA072) != iA01) {
                            c07310Uf = c07310Uf.A01;
                        }
                    }
                    jA01 = A01(obj);
                    if (jA01 == -1) {
                        jA01 = this.A02;
                        this.A02 = 1 + jA01;
                        if (this.A06 == null) {
                            this.A0A = obj;
                            this.A03 = jA01;
                        }
                    }
                } else {
                    if (c07310Uf.A0A.equals(obj)) {
                        break;
                    }
                    c07310Uf = c07310Uf.A01;
                }
            }
            jA01 = c07310Uf.A02.A04.A03;
        } else {
            jA01 = this.A03;
        }
        timeline.A0C(c0v3, obj);
        int i = c0v3.A00;
        C0NS c0ns = this.A0E;
        timeline.A0F(c0ns, i, 0L);
        for (int iA073 = timeline.A07(obj); iA073 >= c0ns.A00; iA073--) {
            timeline.A0E(c0v3, iA073, true);
        }
        timeline.A0C(c0v3, obj);
        timeline.A0F(c0ns, c0v3.A00, 0L);
        timeline.A07(obj);
        timeline.A0C(c0v3, obj);
        return new C0PM(obj, jA01, -1);
    }

    public final void A0E() {
        if (this.A00 != 0) {
            C07310Uf c07310Uf = this.A06;
            C0PR.A01(c07310Uf);
            this.A0A = c07310Uf.A0A;
            this.A03 = c07310Uf.A02.A04.A03;
            do {
                c07310Uf.A04();
                c07310Uf = c07310Uf.A01;
            } while (c07310Uf != null);
            this.A06 = null;
            this.A05 = null;
            this.A09 = null;
            this.A08 = null;
            this.A00 = 0;
            A06(this);
        }
    }

    public final void A0F() {
        C07310Uf c07310Uf = this.A07;
        if (c07310Uf != null) {
            if (!c07310Uf.A08) {
                return;
            }
            if (!c07310Uf.A07() && c07310Uf.A01() - c07310Uf.A02.A03 < -9223372036854775807L) {
                return;
            }
        }
        this.A07 = null;
        for (int i = 0; i < this.A0B.size(); i++) {
            C07310Uf c07310Uf2 = this.A0B.get(i);
            if (!c07310Uf2.A08 || (!c07310Uf2.A07() && c07310Uf2.A01() - c07310Uf2.A02.A03 < -9223372036854775807L)) {
                this.A07 = c07310Uf2;
                return;
            }
        }
    }

    public final void A0G(long j) {
        C07310Uf c07310Uf = this.A05;
        if (c07310Uf != null) {
            C0PR.A04(AnonymousClass002.A1U(c07310Uf.A01));
            if (c07310Uf.A08) {
                c07310Uf.A09.AJq(j - c07310Uf.A00);
            }
        }
    }
}
