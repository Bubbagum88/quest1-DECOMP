package X;

/* renamed from: X.009, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass009 {
    public final C00W A01 = new C00W();
    public final C00W A02 = new C00W();
    public long A00 = 1;

    public static int A00(long j, long j2) {
        int i = (j == 1 || j == 2) ? (int) j : 0;
        if (i == 0) {
            return 0;
        }
        return (j2 == 1 || !(j2 == 2 || (i == 2))) ? 1 : 2;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0042  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C001200k A01(X.C00W r14, int r15, long r16, long r18) {
        /*
            java.util.Deque<X.013> r1 = r14.A06
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L16
            long r3 = r14.A03
            r1 = -1
            r9 = 0
            X.00k r0 = new X.00k
            r5 = r1
            r7 = r1
            r10 = r9
            r0.<init>(r1, r3, r5, r7, r9, r10)
            return r0
        L16:
            java.lang.Object r0 = r1.getLast()
            X.013 r0 = (X.AnonymousClass013) r0
            long r5 = r0.A00
            long r7 = r14.A03
            boolean r0 = r14.A05
            if (r0 == 0) goto L29
            X.014 r0 = r14.A04
            r13 = 1
            if (r0 == 0) goto L2a
        L29:
            r13 = 0
        L2a:
            r0 = 2
            if (r15 < r0) goto L42
            r1 = 0
            int r0 = (r18 > r1 ? 1 : (r18 == r1 ? 0 : -1))
            if (r0 <= 0) goto L42
            long r0 = r14.A01
            r3 = -1
            int r2 = (r0 > r3 ? 1 : (r0 == r3 ? 0 : -1))
            if (r2 == 0) goto L42
            long r16 = r16 - r0
            int r0 = (r16 > r18 ? 1 : (r16 == r18 ? 0 : -1))
            r14 = 1
            if (r0 < 0) goto L43
        L42:
            r14 = 0
        L43:
            r9 = -1
            X.00k r0 = new X.00k
            r4 = r0
            r11 = r9
            r4.<init>(r5, r7, r9, r11, r13, r14)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass009.A01(X.00W, int, long, long):X.00k");
    }

    public static void A02(C001200k c001200k, C00W c00w) {
        AnonymousClass014 anonymousClass014 = c00w.A04;
        if (anonymousClass014 != null) {
            long j = c001200k.A02;
            if (j == -1 || anonymousClass014.A02 != j) {
                return;
            }
            c00w.A04 = null;
            c00w.A05 = !c00w.A06.isEmpty();
        }
    }

    public static void A03(C00W c00w, long j, long j2) {
        AnonymousClass014 anonymousClass014 = c00w.A04;
        if (anonymousClass014 != null && j >= anonymousClass014.A01) {
            c00w.A04 = null;
            c00w.A05 = !c00w.A06.isEmpty();
        }
        if (j2 > 0) {
            long j3 = c00w.A02;
            if (j3 == -1 || j - j3 < j2) {
                return;
            }
            c00w.A06.clear();
            c00w.A00 = 0;
            c00w.A05 = false;
            c00w.A04 = null;
            c00w.A01 = -1L;
            c00w.A02 = -1L;
        }
    }

    public final C0SW A04(C019708v c019708v, long j, long j2, long j3, long j4, long j5) {
        int i;
        C0SW c0sw;
        if ((j2 != 1 && j2 != 2) || (i = (int) j2) == 0 || !c019708v.A05() || c019708v.A0A != C02H.DASH_VOD || c019708v.A02 != 0 || c019708v.A0a) {
            return null;
        }
        synchronized (this) {
            C00W c00w = this.A01;
            A03(c00w, j, j3);
            C00W c00w2 = this.A02;
            A03(c00w2, j, j3);
            c0sw = new C0SW(A01(c00w, i, j, j4), A01(c00w2, i, j, j4), AnonymousClass002.A1I((j5 > 1L ? 1 : (j5 == 1L ? 0 : -1))));
        }
        return c0sw;
    }
}
