package X;

import android.util.Pair;
import androidx.media3.common.Timeline;

/* renamed from: X.0UX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UX {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public C0UY A04;
    public C0UY A05;
    public C0UY A06;
    public Object A07;
    public boolean A08;
    public final C0V3 A09 = new C0V3();
    public final C0NS A0A = new C0NS();

    public static C0VB A00(Timeline timeline, C0UY c0uy, C0UX c0ux, long j) {
        long j2;
        Object obj;
        int i;
        C0VB c0vb = c0uy.A02;
        boolean z = c0vb.A07;
        C0PM c0pm = c0vb.A04;
        if (z) {
            int iA07 = timeline.A07(c0pm.A04);
            C0V3 c0v3 = c0ux.A09;
            C0NS c0ns = c0ux.A0A;
            int iA06 = timeline.A06(c0v3, c0ns, iA07, c0ux.A01, c0ux.A08);
            if (iA06 == -1) {
                return null;
            }
            int i2 = timeline.A0E(c0v3, iA06, true).A00;
            Object obj2 = c0v3.A05;
            long j3 = c0vb.A04.A03;
            long jA0S = 0;
            if (timeline.A0F(c0ns, i2, 0L).A00 == iA06) {
                Pair pairA0B = timeline.A0B(c0v3, c0ns, i2, -9223372036854775807L, Math.max(0L, (c0uy.A00 + c0vb.A00) - j));
                if (pairA0B == null) {
                    return null;
                }
                obj2 = pairA0B.first;
                jA0S = AnonymousClass002.A0S(pairA0B);
                C0UY c0uy2 = c0uy.A01;
                if (c0uy2 == null || !c0uy2.A09.equals(obj2)) {
                    j3 = c0ux.A02;
                    c0ux.A02 = 1 + j3;
                } else {
                    j3 = c0uy2.A02.A04.A03;
                }
            }
            timeline.A0C(c0v3, obj2);
            return A01(timeline, c0ux, new C0PM(obj2, j3), jA0S, jA0S);
        }
        Object obj3 = c0pm.A04;
        C0V3 c0v32 = c0ux.A09;
        timeline.A0C(c0v32, obj3);
        int i3 = c0pm.A00;
        if (AnonymousClass002.A1N(i3, -1)) {
            C0V4 c0v4 = c0v32.A03;
            int i4 = (i3 < 0 ? C0V4.A01 : c0v4.A00[i3]).A00;
            if (i4 == -1) {
                return null;
            }
            int i5 = c0pm.A01;
            C0V5 c0v5A02 = C0V3.A02(c0v32, i3);
            do {
                i5++;
                int[] iArr = c0v5A02.A01;
                if (i5 >= iArr.length || (i = iArr[i5]) == 0) {
                    break;
                }
            } while (i != 1);
            if (i5 < i4) {
                C0V5 c0v5 = i3 < 0 ? C0V4.A01 : c0v4.A00[i3];
                if (c0v5.A00 == -1 || c0v5.A01[i5] == 0) {
                    return null;
                }
                return c0ux.A02(timeline, c0pm.A04, i3, i5, c0vb.A02, c0pm.A03);
            }
            obj = c0pm.A04;
            j2 = c0vb.A02;
        } else {
            j2 = c0vb.A01;
            if (j2 == Long.MIN_VALUE) {
                return null;
            }
            obj = c0pm.A04;
        }
        return c0ux.A03(timeline, obj, j2, c0pm.A03);
    }

    public static C0VB A01(Timeline timeline, C0UX c0ux, C0PM c0pm, long j, long j2) {
        Object obj = c0pm.A04;
        C0V3 c0v3 = c0ux.A09;
        timeline.A0C(c0v3, obj);
        int i = c0pm.A00;
        if (!AnonymousClass002.A1N(i, -1)) {
            return c0ux.A03(timeline, obj, j2, c0pm.A03);
        }
        int i2 = c0pm.A01;
        C0V5 c0v5A02 = C0V3.A02(c0v3, i);
        if (c0v5A02.A00 == -1 || c0v5A02.A01[i2] == 0) {
            return null;
        }
        return c0ux.A02(timeline, obj, i, i2, j, c0pm.A03);
    }

    private C0VB A02(Timeline timeline, Object obj, int i, int i2, long j, long j2) {
        C0PM c0pm = new C0PM(obj, i, i2, -1, j2);
        Object obj2 = c0pm.A04;
        C0V3 c0v3 = this.A09;
        timeline.A0C(c0v3, obj2);
        return new C0VB(c0pm, 0L, Long.MIN_VALUE, j, timeline.A0C(c0v3, obj2).A04(c0pm.A00, c0pm.A01), A05(timeline, c0pm));
    }

    private C0VB A03(Timeline timeline, Object obj, long j, long j2) {
        C0PM c0pm = new C0PM(obj, j2);
        Object obj2 = c0pm.A04;
        C0V3 c0v3 = this.A09;
        timeline.A0C(c0v3, obj2);
        timeline.A0C(c0v3, obj2);
        return new C0VB(c0pm, j, Long.MIN_VALUE, -9223372036854775807L, c0v3.A01, A05(timeline, c0pm));
    }

    public static boolean A04(Timeline timeline, C0UX c0ux) {
        C0UY c0uy;
        C0UY c0uy2 = c0ux.A05;
        if (c0uy2 == null) {
            c0uy2 = c0ux.A04;
        }
        if (c0uy2 == null) {
            return true;
        }
        int iA07 = timeline.A07(c0uy2.A09);
        while (true) {
            iA07 = timeline.A06(c0ux.A09, c0ux.A0A, iA07, c0ux.A01, c0ux.A08);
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
        boolean zA0A = c0ux.A0A(c0uy2);
        c0uy2.A02 = c0ux.A07(timeline, c0uy2.A02);
        return !zA0A || c0ux.A05 == null;
    }

    private boolean A05(Timeline timeline, C0PM c0pm) {
        int iA07 = timeline.A07(c0pm.A04);
        C0V3 c0v3 = this.A09;
        int iA00 = C0V3.A00(c0v3, timeline, iA07);
        C0NS c0ns = this.A0A;
        return !AnonymousClass002.A0b(c0ns, timeline, iA00).A0D && timeline.A06(c0v3, c0ns, iA07, this.A01, this.A08) == -1;
    }

    public final C0UY A06() {
        C0UY c0uy = this.A05;
        if (c0uy == null) {
            C0UY c0uy2 = this.A04;
            this.A05 = c0uy2;
            this.A06 = c0uy2;
            return c0uy2;
        }
        if (c0uy == this.A06) {
            this.A06 = c0uy.A01;
        }
        c0uy.A03();
        C0UY c0uy3 = this.A05.A01;
        this.A05 = c0uy3;
        int i = this.A00 - 1;
        this.A00 = i;
        if (i == 0) {
            this.A04 = null;
        }
        return c0uy3;
    }

    public final C0VB A07(Timeline timeline, C0VB c0vb) {
        long j = c0vb.A01;
        C0PM c0pm = c0vb.A04;
        Object obj = c0pm.A04;
        C0V3 c0v3 = this.A09;
        timeline.A0C(c0v3, obj);
        boolean zA05 = A05(timeline, c0pm);
        timeline.A0C(c0v3, obj);
        int i = c0pm.A00;
        return new C0VB(c0pm, c0vb.A03, j, c0vb.A02, AnonymousClass002.A1N(i, -1) ? c0v3.A04(i, c0pm.A01) : j == Long.MIN_VALUE ? c0v3.A01 : j, zA05);
    }

    /*  JADX ERROR: JadxOverflowException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxOverflowException: Regions count limit reached
        	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
        	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
        	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
        */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x005a  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:22:0x0042 -> B:14:0x0028). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0PM A08(androidx.media3.common.Timeline r6, java.lang.Object r7) {
        /*
            r5 = this;
            X.0V3 r4 = r5.A09
            int r3 = X.C0V3.A01(r4, r6, r7)
            java.lang.Object r0 = r5.A07
            r2 = -1
            if (r0 == 0) goto L22
            int r0 = r6.A07(r0)
            if (r0 == r2) goto L22
            int r0 = X.C0V3.A00(r4, r6, r0)
            if (r0 != r3) goto L22
            long r2 = r5.A03
        L19:
            r6.A0C(r4, r7)
            X.0PM r0 = new X.0PM
            r0.<init>(r7, r2)
            return r0
        L22:
            X.0UY r1 = r5.A05
            if (r1 != 0) goto L3a
            X.0UY r1 = r5.A04
        L28:
            if (r1 != 0) goto L3a
            X.0UY r1 = r5.A05
            if (r1 != 0) goto L45
            X.0UY r1 = r5.A04
        L30:
            if (r1 != 0) goto L45
            long r2 = r5.A02
            r0 = 1
            long r0 = r0 + r2
            r5.A02 = r0
            goto L19
        L3a:
            java.lang.Object r0 = r1.A09
            boolean r0 = r0.equals(r7)
            if (r0 != 0) goto L53
            X.0UY r1 = r1.A01
            goto L28
        L45:
            java.lang.Object r0 = r1.A09
            int r0 = r6.A07(r0)
            if (r0 == r2) goto L5a
            int r0 = X.C0V3.A00(r4, r6, r0)
            if (r0 != r3) goto L5a
        L53:
            X.0VB r0 = r1.A02
            X.0PM r0 = r0.A04
            long r2 = r0.A03
            goto L19
        L5a:
            X.0UY r1 = r1.A01
            goto L30
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0UX.A08(androidx.media3.common.Timeline, java.lang.Object):X.0PM");
    }

    public final void A09(boolean z) {
        C0UY c0uy = this.A05;
        if (c0uy == null) {
            c0uy = this.A04;
        }
        if (c0uy != null) {
            this.A07 = z ? c0uy.A09 : null;
            this.A03 = c0uy.A02.A04.A03;
            c0uy.A03();
            A0A(c0uy);
        } else if (!z) {
            this.A07 = null;
        }
        this.A05 = null;
        this.A04 = null;
        this.A06 = null;
        this.A00 = 0;
    }

    public final boolean A0A(C0UY c0uy) {
        boolean z = false;
        C0PR.A04(AnonymousClass000.A1V(c0uy));
        this.A04 = c0uy;
        while (c0uy.A01 != null) {
            c0uy = c0uy.A01;
            if (c0uy == this.A06) {
                this.A06 = this.A05;
                z = true;
            }
            c0uy.A03();
            this.A00--;
        }
        C0UY c0uy2 = this.A04;
        if (null != c0uy2.A01) {
            c0uy2.A01 = null;
        }
        return z;
    }
}
