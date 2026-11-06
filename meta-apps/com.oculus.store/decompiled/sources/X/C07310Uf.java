package X;

import androidx.media3.common.Timeline;

/* renamed from: X.0Uf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07310Uf {
    public long A00;
    public C07310Uf A01;
    public C0VB A02;
    public C05030Lc A03;
    public C0VM A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public final C0MI A09;
    public final Object A0A;
    public final C0L6[] A0B;
    public final C05K[] A0C;
    public final C07290Uc A0D;
    public final AbstractC06030Pb A0E;
    public final boolean[] A0F;

    public C07310Uf(C0VB c0vb, C07290Uc c07290Uc, AbstractC06030Pb abstractC06030Pb, C0VM c0vm, C01E c01e, C0L6[] c0l6Arr, long j) {
        this.A0B = c0l6Arr;
        this.A00 = j;
        this.A0E = abstractC06030Pb;
        this.A0D = c07290Uc;
        C0PM c0pm = c0vb.A04;
        this.A0A = c0pm.A04;
        this.A02 = c0vb;
        this.A03 = C05030Lc.A03;
        this.A04 = c0vm;
        int length = c0l6Arr.length;
        this.A0C = new C05K[length];
        this.A0F = new boolean[length];
        long j2 = c0vb.A03;
        long j3 = c0vb.A01;
        boolean z = c0vb.A09;
        C0NY c0nyA08 = c07290Uc.A08(c0pm, c01e, j2);
        this.A09 = j3 != -9223372036854775807L ? new C0NW(c0nyA08, 0L, j3, !z) : c0nyA08;
    }

    public static long A00(C07310Uf c07310Uf) {
        return c07310Uf.A02.A03 + c07310Uf.A00;
    }

    public final long A01() {
        if (!this.A08) {
            return this.A02.A03;
        }
        if (this.A06) {
            long jA5u = this.A09.A5u();
            if (jA5u != Long.MIN_VALUE) {
                return jA5u;
            }
        }
        return this.A02.A00;
    }

    public final long A02(C0VM c0vm, boolean[] zArr, long j, boolean z) {
        int length;
        int i = 0;
        while (true) {
            boolean z2 = true;
            if (i >= c0vm.A00) {
                break;
            }
            boolean[] zArr2 = this.A0F;
            if (z || !c0vm.A00(this.A04, i)) {
                z2 = false;
            }
            zArr2[i] = z2;
            i++;
        }
        C05K[] c05kArr = this.A0C;
        int i2 = 0;
        while (true) {
            length = this.A0B.length;
            if (i2 >= length) {
                break;
            }
            i2++;
        }
        this.A04 = c0vm;
        C0MI c0mi = this.A09;
        C0JN[] c0jnArr = c0vm.A04;
        long jALM = c0mi.ALM(c05kArr, c0jnArr, this.A0F, zArr, j);
        for (int i3 = 0; i3 < length; i3++) {
        }
        this.A06 = false;
        for (int i4 = 0; i4 < c05kArr.length; i4++) {
            if (c05kArr[i4] != null) {
                C0PR.A04(AnonymousClass000.A1V(c0vm.A03[i4]));
                this.A06 = true;
            } else {
                C0PR.A04(AnonymousClass002.A1U(c0jnArr[i4]));
            }
        }
        return jALM;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0VM A03(androidx.media3.common.Timeline r7, float r8, boolean r9) {
        /*
            r6 = this;
            X.0Pb r3 = r6.A0E
            X.0L6[] r2 = r6.A0B
            X.0Lc r1 = r6.A03
            X.0VB r0 = r6.A02
            X.0PM r0 = r0.A04
            X.0VM r5 = r3.A05(r7, r0, r1, r2)
            r4 = 0
            r3 = 0
        L10:
            int r0 = r5.A00
            if (r3 >= r0) goto L2f
            X.0PY[] r0 = r5.A03
            r0 = r0[r3]
            boolean r2 = X.AnonymousClass000.A1V(r0)
            r1 = 1
            X.0JN[] r0 = r5.A04
            r0 = r0[r3]
            if (r2 == 0) goto L2c
            if (r0 != 0) goto L26
        L25:
            r1 = 0
        L26:
            X.C0PR.A04(r1)
            int r3 = r3 + 1
            goto L10
        L2c:
            if (r0 != 0) goto L25
            goto L26
        L2f:
            X.0JN[] r2 = r5.A04
            int r1 = r2.length
        L32:
            if (r4 >= r1) goto L41
            r0 = r2[r4]
            if (r0 == 0) goto L3e
            r0.AFn(r8)
            r0.AFh(r9)
        L3e:
            int r4 = r4 + 1
            goto L32
        L41:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07310Uf.A03(androidx.media3.common.Timeline, float, boolean):X.0VM");
    }

    public final void A04() {
        C07290Uc c07290Uc = this.A0D;
        C0MI c0mi = this.A09;
        try {
            if (c0mi instanceof C0NW) {
                c0mi = ((C0NW) c0mi).A06;
            }
            c07290Uc.A0B(c0mi);
        } catch (RuntimeException e) {
            AbstractC06100Pi.A05("MediaPeriodHolder2", "Period release failed.", e);
        }
    }

    public final void A05() {
        C0MI c0mi = this.A09;
        if (c0mi instanceof C0NW) {
            long j = this.A02.A01;
            if (j == -9223372036854775807L) {
                j = Long.MIN_VALUE;
            }
            C0NW c0nw = (C0NW) c0mi;
            c0nw.A02 = 0L;
            c0nw.A00 = j;
        }
    }

    public final void A06(Timeline timeline, float f, boolean z) {
        this.A08 = true;
        this.A03 = this.A09.AAC();
        C0VM c0vmA03 = A03(timeline, f, z);
        C0VB c0vb = this.A02;
        long jA0P = c0vb.A03;
        long j = c0vb.A00;
        if (j != -9223372036854775807L && jA0P >= j) {
            jA0P = AnonymousClass002.A0P(j - 1);
        }
        long jA02 = A02(c0vmA03, new boolean[this.A0B.length], jA0P, false);
        long j2 = this.A00;
        C0VB c0vb2 = this.A02;
        this.A00 = j2 + (c0vb2.A03 - jA02);
        this.A02 = c0vb2.A01(jA02);
    }

    public final boolean A07() {
        if (this.A08) {
            return !this.A06 || this.A09.A5u() == Long.MIN_VALUE;
        }
        return false;
    }
}
