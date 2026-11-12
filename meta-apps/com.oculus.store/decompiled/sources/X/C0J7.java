package X;

import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import java.util.List;

/* renamed from: X.0J7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J7 extends Timeline {
    public final int A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final C04470Iy A04;
    public final long A05;
    public final long A06;
    public final long A07;
    public final C09I A08;
    public final C0LI A09;

    public C0J7(C09I c09i, C0LI c0li, C04470Iy c04470Iy, int i, long j, long j2, long j3, long j4, long j5, long j6) {
        C0PR.A04(c04470Iy.A0S == AnonymousClass000.A1V(c09i));
        this.A06 = j;
        this.A07 = j2;
        this.A05 = j3;
        this.A00 = i;
        this.A01 = j4;
        this.A03 = j5;
        this.A02 = j6;
        this.A04 = c04470Iy;
        this.A09 = c0li;
        this.A08 = c09i;
    }

    @Override // androidx.media3.common.Timeline
    public final C0V3 A0E(C0V3 c0v3, int i, boolean z) {
        String str;
        C0PR.A00(i, A02());
        Integer numValueOf = null;
        if (z) {
            str = this.A04.A0R.get(i).A02;
            int i2 = this.A00;
            C0PR.A00(i, A02());
            numValueOf = Integer.valueOf(i2 + i);
        } else {
            str = null;
        }
        C04470Iy c04470Iy = this.A04;
        long jA01 = C04470Iy.A01(c04470Iy, i);
        List<C0I4> list = c04470Iy.A0R;
        c0v3.A05(str, numValueOf, jA01, Util.A0D(list.get(i).A00 - list.get(0).A00) - this.A01);
        return c0v3;
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x007c A[PHI: r0
  0x007c: PHI (r0v3 long) = (r0v1 long), (r0v6 long) binds: [B:9:0x0026, B:11:0x002e] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.media3.common.Timeline
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0NS A0F(X.C0NS r37, int r38, long r39) {
        /*
            r36 = this;
            r6 = 0
            r15 = 1
            r0 = r38
            X.C0PR.A00(r0, r15)
            r9 = r36
            long r0 = r9.A02
            X.0Iy r8 = r9.A04
            boolean r10 = r8.A0S
            if (r10 == 0) goto L35
            long r2 = r8.A0B
            r11 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r4 = (r2 > r11 ? 1 : (r2 == r11 ? 0 : -1))
            if (r4 == 0) goto L35
            long r2 = r8.A07
            int r4 = (r2 > r11 ? 1 : (r2 == r11 ? 0 : -1))
            if (r4 != 0) goto L35
            r13 = 0
            int r2 = (r39 > r13 ? 1 : (r39 == r13 ? 0 : -1))
            if (r2 <= 0) goto L7c
            long r0 = r0 + r39
            long r2 = r9.A03
            int r4 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
            if (r4 <= 0) goto L7c
            r0 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
        L35:
            java.lang.Object r19 = X.C0NS.A0G
            X.0LI r2 = r9.A09
            r18 = r2
            long r13 = r9.A06
            long r11 = r9.A07
            long r6 = r9.A05
            if (r10 == 0) goto L56
            long r2 = r8.A0B
            r16 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r4 = (r2 > r16 ? 1 : (r2 == r16 ? 0 : -1))
            if (r4 == 0) goto L56
            long r2 = r8.A07
            int r4 = (r2 > r16 ? 1 : (r2 == r16 ? 0 : -1))
            r35 = 1
            if (r4 == 0) goto L58
        L56:
            r35 = 0
        L58:
            X.09I r10 = r9.A08
            long r4 = r9.A03
            int r2 = r9.A02()
            int r21 = r2 + (-1)
            long r2 = r9.A01
            r16 = r37
            r22 = r13
            r24 = r11
            r26 = r6
            r28 = r0
            r30 = r4
            r32 = r2
            r34 = r15
            r17 = r10
            r20 = r8
            r16.A00(r17, r18, r19, r20, r21, r22, r24, r26, r28, r30, r32, r34, r35)
            return r37
        L7c:
            long r4 = r9.A01
            long r4 = r4 + r0
            long r2 = X.C04470Iy.A01(r8, r6)
            r7 = 0
        L84:
            int r6 = X.C04470Iy.A00(r8)
            int r6 = r6 + (-1)
            if (r7 >= r6) goto L98
            int r6 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r6 < 0) goto L98
            long r4 = r4 - r2
            int r7 = r7 + 1
            long r2 = X.C04470Iy.A01(r8, r7)
            goto L84
        L98:
            java.util.List<X.0I4> r6 = r8.A0R
            java.lang.Object r11 = r6.get(r7)
            X.0I4 r11 = (X.C0I4) r11
            r6 = 2
            int r7 = r11.A04(r6)
            r6 = -1
            if (r7 == r6) goto L35
            X.0J8 r6 = X.C0I4.A00(r11, r7)
            java.util.List<X.0Hz> r6 = r6.A0E
            X.0HY r7 = X.AbstractC04250Hz.A01(r6)
            if (r7 == 0) goto L35
            long r11 = r7.A9U(r2)
            int r6 = (r11 > r13 ? 1 : (r11 == r13 ? 0 : -1))
            if (r6 == 0) goto L35
            long r2 = r7.A9V(r4, r2)
            long r2 = r7.AA5(r2)
            long r0 = r0 + r2
            long r0 = r0 - r4
            goto L35
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0J7.A0F(X.0NS, int, long):X.0NS");
    }
}
