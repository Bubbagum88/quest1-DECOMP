package X;

/* renamed from: X.04V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04V {
    public static final C04V A02;
    public static final C04V A03;
    public static final C04V A04;
    public static final C04V A05;
    public static final C04V A06;
    public final long A00;
    public final long A01;

    static {
        C04V c04v = new C04V(0L, 0L);
        A04 = c04v;
        A02 = new C04V(Long.MAX_VALUE, Long.MAX_VALUE);
        A06 = new C04V(Long.MAX_VALUE, 0L);
        A05 = new C04V(0L, Long.MAX_VALUE);
        A03 = c04v;
    }

    public C04V(long j, long j2) {
        C0PR.A03(j >= 0);
        C0PR.A03(j2 >= 0);
        this.A01 = j;
        this.A00 = j2;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0036  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A00(long r12, long r14, long r16) {
        /*
            r11 = this;
            long r5 = r11.A01
            r9 = 0
            int r0 = (r5 > r9 ? 1 : (r5 == r9 ? 0 : -1))
            if (r0 != 0) goto Lf
            long r1 = r11.A00
            int r0 = (r1 > r9 ? 1 : (r1 == r9 ? 0 : -1))
            if (r0 != 0) goto Lf
        Le:
            return r12
        Lf:
            r3 = r12
            long r1 = r12 - r5
            long r5 = r5 ^ r12
            long r12 = r12 ^ r1
            long r12 = r12 & r5
            int r0 = (r12 > r9 ? 1 : (r12 == r9 ? 0 : -1))
            if (r0 >= 0) goto L54
            r12 = -9223372036854775808
        L1b:
            long r5 = r11.A00
            long r7 = r3 + r5
            long r1 = r3 ^ r7
            long r5 = r5 ^ r7
            long r1 = r1 & r5
            int r0 = (r1 > r9 ? 1 : (r1 == r9 ? 0 : -1))
            if (r0 >= 0) goto L2c
            r7 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
        L2c:
            r6 = 1
            int r0 = (r12 > r14 ? 1 : (r12 == r14 ? 0 : -1))
            if (r0 > 0) goto L36
            int r0 = (r14 > r7 ? 1 : (r14 == r7 ? 0 : -1))
            r5 = 1
            if (r0 <= 0) goto L37
        L36:
            r5 = 0
        L37:
            r1 = r16
            int r0 = (r12 > r16 ? 1 : (r12 == r16 ? 0 : -1))
            if (r0 > 0) goto L52
            int r0 = (r16 > r7 ? 1 : (r16 == r7 ? 0 : -1))
            if (r0 > 0) goto L52
        L41:
            if (r5 == 0) goto L56
            if (r6 == 0) goto L51
            long r5 = X.AnonymousClass001.A0K(r14, r3)
            long r3 = X.AnonymousClass001.A0K(r1, r3)
            int r0 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
            if (r0 > 0) goto L58
        L51:
            return r14
        L52:
            r6 = 0
            goto L41
        L54:
            r12 = r1
            goto L1b
        L56:
            if (r6 == 0) goto Le
        L58:
            return r16
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04V.A00(long, long, long):long");
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C04V c04v = (C04V) obj;
                if (this.A01 != c04v.A01 || this.A00 != c04v.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((int) this.A01) * 31) + ((int) this.A00);
    }
}
