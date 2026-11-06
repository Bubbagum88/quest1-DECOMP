package X;

import android.util.Pair;
import androidx.media3.common.Timeline;
import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0Ue, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07300Ue {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public C08010Wy A04;
    public C0UY A05;
    public C0UY A06;
    public C0UY A07;
    public C0UY A08;
    public Object A09;
    public boolean A0B;
    public final int A0C;
    public final C0X4 A0F;
    public final InterfaceC07440Us A0G;
    public final InterfaceC07620Vl A0H;
    public final C0V3 A0D = new C0V3();
    public final C0NS A0E = new C0NS();
    public List<C0UY> A0A = new ArrayList();

    public C07300Ue(InterfaceC07620Vl interfaceC07620Vl, C08010Wy c08010Wy, C0X4 c0x4, InterfaceC07440Us interfaceC07440Us) {
        this.A0G = interfaceC07440Us;
        this.A0H = interfaceC07620Vl;
        this.A0F = c0x4;
        this.A04 = c08010Wy;
        int iA00 = C07Q.A00(C07S.A06);
        this.A0C = iA00 >= 0 ? Math.min(iA00, 100) : 100;
    }

    public static C0VB A00(Timeline timeline, C0UY c0uy, C07300Ue c07300Ue, long j) {
        long j2;
        long j3;
        Object obj;
        int i;
        int i2;
        int i3;
        long jA0S;
        C0VB c0vb = c0uy.A02;
        long j4 = c0uy.A00;
        long j5 = c0vb.A00;
        long j6 = (j4 + j5) - j;
        if (c0vb.A07) {
            C0PM c0pm = c0vb.A04;
            Object obj2 = c0pm.A04;
            int iA07 = timeline.A07(obj2);
            C0V3 c0v3 = c07300Ue.A0D;
            C0NS c0ns = c07300Ue.A0E;
            long j7 = 0;
            int iA06 = timeline.A06(c0v3, c0ns, iA07, c07300Ue.A01, c07300Ue.A0B);
            if (iA06 == -1) {
                return null;
            }
            int i4 = timeline.A0E(c0v3, iA06, true).A00;
            Object obj3 = c0v3.A05;
            obj3.getClass();
            long j8 = c0pm.A03;
            if (timeline.A0F(c0ns, i4, 0L).A00 == iA06) {
                Pair pairA0B = timeline.A0B(c0v3, c0ns, i4, -9223372036854775807L, Math.max(0L, j6));
                if (pairA0B == null) {
                    return null;
                }
                obj3 = pairA0B.first;
                jA0S = AnonymousClass002.A0S(pairA0B);
                C0UY c0uy2 = c0uy.A01;
                if (c0uy2 == null || !c0uy2.A09.equals(obj3)) {
                    j8 = c07300Ue.A02;
                    c07300Ue.A02 = 1 + j8;
                } else {
                    j8 = c0uy2.A02.A04.A03;
                }
                j7 = -9223372036854775807L;
            } else {
                jA0S = 0;
            }
            timeline.A0C(c0v3, obj3);
            timeline.A0F(c0ns, c0v3.A00, 0L);
            timeline.A07(obj3);
            timeline.A0C(c0v3, obj3);
            C0PM c0pm2 = new C0PM(obj3, j8, -1);
            if (j7 != -9223372036854775807L && c0vb.A02 != -9223372036854775807L) {
                timeline.A0C(c0v3, obj2);
            }
            return A01(timeline, c07300Ue, c0pm2, j7, jA0S);
        }
        C0PM c0pm3 = c0vb.A04;
        Object obj4 = c0pm3.A04;
        C0V3 c0v32 = c07300Ue.A0D;
        timeline.A0C(c0v32, obj4);
        int i5 = c0pm3.A00;
        if (AnonymousClass002.A1N(i5, -1)) {
            int i6 = C0V3.A02(c0v32, i5).A00;
            if (i6 == -1) {
                return null;
            }
            int i7 = c0pm3.A01;
            C0V5 c0v5A02 = C0V3.A02(c0v32, i5);
            do {
                i7++;
                int[] iArr = c0v5A02.A01;
                if (i7 >= iArr.length || (i3 = iArr[i7]) == 0) {
                    break;
                }
            } while (i3 != 1);
            if (i7 >= i6) {
                long jA0S2 = c0vb.A02;
                if (jA0S2 == -9223372036854775807L) {
                    Pair pairA0B2 = timeline.A0B(c0v32, c07300Ue.A0E, c0v32.A00, -9223372036854775807L, Math.max(0L, j6));
                    if (pairA0B2 == null) {
                        return null;
                    }
                    jA0S2 = AnonymousClass002.A0S(pairA0B2);
                }
                timeline.A0C(c0v32, obj4);
                return A03(timeline, c07300Ue, obj4, Math.max(0L, jA0S2), jA0S2, c0pm3.A03);
            }
            j2 = c0vb.A02;
            j3 = c0pm3.A03;
            obj = obj4;
            i = i5;
            i2 = i7;
        } else {
            int i8 = c0pm3.A02;
            int iA03 = c0v32.A03(i8);
            if (iA03 == C0V3.A02(c0v32, i8).A00) {
                timeline.A0C(c0v32, obj4);
                return A03(timeline, c07300Ue, obj4, 0L, j5, c0pm3.A03);
            }
            j2 = j5;
            j3 = c0pm3.A03;
            obj = obj4;
            i = i8;
            i2 = iA03;
        }
        return A02(timeline, c07300Ue, obj, i, i2, j2, j3);
    }

    public static C0VB A01(Timeline timeline, C07300Ue c07300Ue, C0PM c0pm, long j, long j2) {
        Object obj = c0pm.A04;
        timeline.A0C(c07300Ue.A0D, obj);
        int i = c0pm.A00;
        return AnonymousClass002.A1N(i, -1) ? A02(timeline, c07300Ue, obj, i, c0pm.A01, j, c0pm.A03) : A03(timeline, c07300Ue, obj, j2, j, c0pm.A03);
    }

    public static C0VB A02(Timeline timeline, C07300Ue c07300Ue, Object obj, int i, int i2, long j, long j2) {
        C0PM c0pm = new C0PM(obj, i, i2, -1, j2);
        long jA04 = timeline.A0C(c07300Ue.A0D, c0pm.A04).A04(c0pm.A00, c0pm.A01);
        long jMax = 0;
        if (jA04 != -9223372036854775807L && 0 >= jA04) {
            jMax = Math.max(0L, jA04 - 1);
        }
        return new C0VB(c0pm, jMax, j, -9223372036854775807L, jA04, false, false, false, false, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x001e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0VB A03(androidx.media3.common.Timeline r13, X.C07300Ue r14, java.lang.Object r15, long r16, long r18, long r20) {
        /*
            r9 = r16
            r17 = 0
            X.0V3 r5 = r14.A0D
            r13.A0C(r5, r15)
            r1 = -1
            X.0PM r8 = new X.0PM
            r2 = r20
            r8.<init>(r15, r2, r1)
            int r0 = r8.A00
            boolean r0 = X.AnonymousClass002.A1N(r0, r1)
            if (r0 != 0) goto L1e
            int r0 = r8.A02
            r4 = 1
            if (r0 == r1) goto L1f
        L1e:
            r4 = 0
        L1f:
            boolean r20 = r14.A06(r13, r8)
            boolean r21 = r14.A07(r13, r8, r4)
            r13 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            long r15 = r5.A01
            int r0 = (r15 > r13 ? 1 : (r15 == r13 ? 0 : -1))
            if (r0 == 0) goto L40
            int r0 = (r9 > r15 ? 1 : (r9 == r15 ? 0 : -1))
            if (r0 < 0) goto L40
            r0 = 1
            long r2 = r15 - r0
            r0 = 0
            long r9 = java.lang.Math.max(r0, r2)
        L40:
            X.0VB r7 = new X.0VB
            r11 = r18
            r18 = r17
            r19 = r4
            r7.<init>(r8, r9, r11, r13, r15, r17, r18, r19, r20, r21)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07300Ue.A03(androidx.media3.common.Timeline, X.0Ue, java.lang.Object, long, long, long):X.0VB");
    }

    public static void A04(final C07300Ue c07300Ue) {
        final ImmutableList.Builder builderA00 = ImmutableList.A00();
        for (C0UY c0uy = c07300Ue.A06; c0uy != null; c0uy = c0uy.A01) {
            builderA00.add((ImmutableList.Builder) c0uy.A02.A04);
        }
        C0UY c0uy2 = c07300Ue.A08;
        final C0PM c0pm = c0uy2 == null ? null : c0uy2.A02.A04;
        ((C0V8) c07300Ue.A0H).A00.post(new Runnable() { // from class: X.0VZ
            public static final String __redex_internal_original_name = "MediaPeriodQueue$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C07300Ue c07300Ue2 = this.A00;
                ImmutableList.Builder builder = builderA00;
                c07300Ue2.A0G.ANu(c0pm, builder.build());
            }
        });
    }

    public static boolean A05(Timeline timeline, C07300Ue c07300Ue) {
        C0UY c0uy;
        C0UY c0uy2 = c07300Ue.A06;
        if (c0uy2 == null) {
            return true;
        }
        int iA07 = timeline.A07(c0uy2.A09);
        while (true) {
            iA07 = timeline.A06(c07300Ue.A0D, c07300Ue.A0E, iA07, c07300Ue.A01, c07300Ue.A0B);
            while (true) {
                c0uy = c0uy2.A01;
                if (c0uy == null || c0uy2.A02.A07) {
                    break;
                }
                c0uy2 = c0uy;
            }
            if (iA07 == -1 || c0uy == null || timeline.A07(c0uy.A09) != iA07) {
                break;
            }
            c0uy2 = c0uy;
        }
        boolean zA0C = c07300Ue.A0C(c0uy2);
        c0uy2.A02 = c07300Ue.A09(timeline, c0uy2.A02);
        return !zA0C;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A06(androidx.media3.common.Timeline r7, X.C0PM r8) {
        /*
            r6 = this;
            int r0 = r8.A00
            r2 = -1
            boolean r0 = X.AnonymousClass002.A1N(r0, r2)
            if (r0 != 0) goto Le
            int r1 = r8.A02
            r0 = 1
            if (r1 == r2) goto Lf
        Le:
            r0 = 0
        Lf:
            r5 = 0
            if (r0 == 0) goto L2d
            java.lang.Object r1 = r8.A04
            X.0V3 r0 = r6.A0D
            X.0V3 r0 = r7.A0C(r0, r1)
            int r4 = r0.A00
            int r3 = r7.A07(r1)
            X.0NS r2 = r6.A0E
            r0 = 0
            X.0NS r0 = r7.A0F(r2, r4, r0)
            int r0 = r0.A01
            if (r0 != r3) goto L2d
            r5 = 1
        L2d:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07300Ue.A06(androidx.media3.common.Timeline, X.0PM):boolean");
    }

    private boolean A07(Timeline timeline, C0PM c0pm, boolean z) {
        int iA07 = timeline.A07(c0pm.A04);
        C0V3 c0v3 = this.A0D;
        int i = timeline.A0E(c0v3, iA07, false).A00;
        C0NS c0ns = this.A0E;
        return !timeline.A0F(c0ns, i, 0L).A0D && timeline.A06(c0v3, c0ns, iA07, this.A01, this.A0B) == -1 && z;
    }

    public final C0UY A08() {
        C0UY c0uy = this.A06;
        if (c0uy == null) {
            return null;
        }
        if (c0uy == this.A08) {
            this.A08 = c0uy.A01;
        }
        c0uy.A03();
        int i = this.A00 - 1;
        this.A00 = i;
        if (i == 0) {
            this.A05 = null;
            C0UY c0uy2 = this.A06;
            this.A09 = c0uy2.A09;
            this.A03 = c0uy2.A02.A04.A03;
        }
        this.A06 = this.A06.A01;
        A04(this);
        return this.A06;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0VB A09(androidx.media3.common.Timeline r23, X.C0VB r24) {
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
            boolean r20 = r3.A06(r7, r8)
            boolean r21 = r3.A07(r7, r8, r1)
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
        throw new UnsupportedOperationException("Method not decompiled: X.C07300Ue.A09(androidx.media3.common.Timeline, X.0VB):X.0VB");
    }

    public final C0PM A0A(Timeline timeline, Object obj) {
        long j;
        int iA07;
        C0V3 c0v3 = this.A0D;
        int i = timeline.A0C(c0v3, obj).A00;
        Object obj2 = this.A09;
        if (obj2 == null || (iA07 = timeline.A07(obj2)) == -1 || timeline.A0E(c0v3, iA07, false).A00 != i) {
            C0UY c0uy = this.A06;
            while (true) {
                if (c0uy == null) {
                    c0uy = this.A06;
                    while (c0uy != null) {
                        int iA072 = timeline.A07(c0uy.A09);
                        if (iA072 == -1 || timeline.A0E(c0v3, iA072, false).A00 != i) {
                            c0uy = c0uy.A01;
                        }
                    }
                    j = this.A02;
                    this.A02 = 1 + j;
                    if (this.A06 == null) {
                        this.A09 = obj;
                        this.A03 = j;
                    }
                } else {
                    if (c0uy.A09.equals(obj)) {
                        break;
                    }
                    c0uy = c0uy.A01;
                }
            }
            j = c0uy.A02.A04.A03;
        } else {
            j = this.A03;
        }
        timeline.A0C(c0v3, obj);
        int i2 = c0v3.A00;
        C0NS c0ns = this.A0E;
        timeline.A0F(c0ns, i2, 0L);
        for (int iA073 = timeline.A07(obj); iA073 >= c0ns.A00; iA073--) {
            timeline.A0E(c0v3, iA073, true);
        }
        timeline.A0C(c0v3, obj);
        timeline.A0F(c0ns, c0v3.A00, 0L);
        timeline.A07(obj);
        timeline.A0C(c0v3, obj);
        return new C0PM(obj, j, -1);
    }

    public final void A0B() {
        if (this.A00 != 0) {
            C0UY c0uy = this.A06;
            C0PR.A01(c0uy);
            this.A09 = c0uy.A09;
            this.A03 = c0uy.A02.A04.A03;
            do {
                c0uy.A03();
                c0uy = c0uy.A01;
            } while (c0uy != null);
            this.A06 = null;
            this.A05 = null;
            this.A08 = null;
            this.A00 = 0;
            A04(this);
        }
    }

    public final boolean A0C(C0UY c0uy) {
        boolean z = false;
        C0PR.A04(c0uy != null);
        if (!c0uy.equals(this.A05)) {
            this.A05 = c0uy;
            while (c0uy.A01 != null) {
                c0uy = c0uy.A01;
                if (c0uy == this.A08) {
                    this.A08 = this.A06;
                    z = true;
                }
                c0uy.A03();
                this.A00--;
            }
            C0UY c0uy2 = this.A05;
            if (null != c0uy2.A01) {
                c0uy2.A01 = null;
            }
            A04(this);
        }
        return z;
    }
}
