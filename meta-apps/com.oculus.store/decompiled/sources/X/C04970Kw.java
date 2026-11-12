package X;

import android.net.Uri;
import androidx.media3.common.Timeline;

/* renamed from: X.0Kw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04970Kw extends Timeline {
    public static final Object A0C = AnonymousClass000.A0b();
    public static final C0LI A0D;
    public final long A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final C09I A06;
    public final C0LI A07;
    public final Object A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;

    static {
        C0LE c0le = new C0LE();
        c0le.A0A = "SinglePeriodTimeline";
        c0le.A01 = Uri.EMPTY;
        A0D = c0le.A00();
    }

    public C04970Kw(C09I c09i, C0LI c0li, Object obj, long j, long j2, long j3, long j4, long j5, long j6, boolean z, boolean z2, boolean z3) {
        this.A01 = j;
        this.A05 = j2;
        this.A00 = j3;
        this.A03 = j4;
        this.A04 = j5;
        this.A02 = j6;
        this.A0A = z;
        this.A09 = z2;
        this.A0B = z3;
        this.A08 = obj;
        c0li.getClass();
        this.A07 = c0li;
        this.A06 = c09i;
    }

    @Override // androidx.media3.common.Timeline
    public final C0V3 A0E(C0V3 c0v3, int i, boolean z) {
        C0PR.A00(i, 1);
        c0v3.A05(null, z ? A0C : null, this.A00, -this.A04);
        return c0v3;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002b  */
    @Override // androidx.media3.common.Timeline
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0NS A0F(X.C0NS r34, int r35, long r36) {
        /*
            r33 = this;
            r18 = 0
            r0 = 1
            r1 = r35
            X.C0PR.A00(r1, r0)
            r2 = r33
            long r0 = r2.A02
            boolean r6 = r2.A09
            if (r6 == 0) goto L30
            boolean r3 = r2.A0B
            if (r3 != 0) goto L30
            r4 = 0
            int r3 = (r36 > r4 ? 1 : (r36 == r4 ? 0 : -1))
            if (r3 == 0) goto L30
            long r3 = r2.A03
            r7 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r5 = (r3 > r7 ? 1 : (r3 == r7 ? 0 : -1))
            if (r5 == 0) goto L2b
            long r0 = r0 + r36
            int r5 = (r0 > r3 ? 1 : (r0 == r3 ? 0 : -1))
            if (r5 <= 0) goto L30
        L2b:
            r0 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
        L30:
            java.lang.Object r16 = X.C0NS.A0G
            X.0LI r15 = r2.A07
            java.lang.Object r12 = r2.A08
            long r9 = r2.A01
            long r7 = r2.A05
            boolean r11 = r2.A0A
            long r4 = r2.A03
            long r2 = r2.A04
            r23 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r14 = 0
            r13 = r34
            r25 = r0
            r27 = r4
            r29 = r2
            r31 = r11
            r32 = r6
            r21 = r7
            r19 = r9
            r17 = r12
            r13.A00(r14, r15, r16, r17, r18, r19, r21, r23, r25, r27, r29, r31, r32)
            return r34
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04970Kw.A0F(X.0NS, int, long):X.0NS");
    }
}
