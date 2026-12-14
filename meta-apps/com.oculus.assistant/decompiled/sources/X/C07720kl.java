package X;

/* renamed from: X.0kl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C07720kl {
    /* JADX WARN: Removed duplicated region for block: B:17:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x007c A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final long A00(java.lang.String r17, long r18, long r20, long r22) {
        /*
            r8 = r17
            java.lang.String r5 = java.lang.System.getProperty(r8)     // Catch: java.lang.SecurityException -> Lcd
            if (r5 == 0) goto Lcd
            r10 = 10
            r0 = 0
            X.C0J8.A00()
            int r9 = r5.length()
            r19 = 0
            if (r9 == 0) goto L58
            r7 = 0
            char r2 = r5.charAt(r0)
            r1 = 48
            if (r2 >= r1) goto L90
            r0 = -1
        L20:
            r17 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r6 = 1
            if (r0 >= 0) goto L8e
            if (r9 == r6) goto L58
            r0 = 45
            if (r2 != r0) goto L89
            r17 = -9223372036854775808
            r7 = 1
        L31:
            r15 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
            r3 = 0
            r13 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
        L3d:
            if (r7 >= r9) goto L7c
            char r0 = r5.charAt(r7)
            int r2 = java.lang.Character.digit(r0, r10)
            if (r2 < 0) goto L58
            int r0 = (r3 > r13 ? 1 : (r3 == r13 ? 0 : -1))
            if (r0 >= 0) goto L6f
            int r0 = (r13 > r15 ? 1 : (r13 == r15 ? 0 : -1))
            if (r0 != 0) goto L58
            long r0 = (long) r10
            long r13 = r17 / r0
            int r0 = (r3 > r13 ? 1 : (r3 == r13 ? 0 : -1))
            if (r0 >= 0) goto L6f
        L58:
            r9 = 39
            java.lang.String r1 = "System property '"
            if (r19 == 0) goto L95
            long r2 = r19.longValue()
            r6 = r20
            int r0 = (r20 > r2 ? 1 : (r20 == r2 ? 0 : -1))
            r4 = r22
            if (r0 > 0) goto La5
            int r0 = (r2 > r22 ? 1 : (r2 == r22 ? 0 : -1))
            if (r0 > 0) goto La5
            return r2
        L6f:
            long r0 = (long) r10
            long r3 = r3 * r0
            long r1 = (long) r2
            long r11 = r17 + r1
            int r0 = (r3 > r11 ? 1 : (r3 == r11 ? 0 : -1))
            if (r0 < 0) goto L58
            long r3 = r3 - r1
            int r7 = r7 + 1
            goto L3d
        L7c:
            if (r6 == 0) goto L83
            java.lang.Long r19 = java.lang.Long.valueOf(r3)
            goto L58
        L83:
            long r0 = -r3
            java.lang.Long r19 = java.lang.Long.valueOf(r0)
            goto L58
        L89:
            r0 = 43
            if (r2 != r0) goto L58
            r7 = 1
        L8e:
            r6 = 0
            goto L31
        L90:
            r0 = 1
            if (r2 != r1) goto L20
            r0 = 0
            goto L20
        L95:
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0N(r1)
            r1.append(r8)
            java.lang.String r0 = "' has unrecognized value '"
            r1.append(r0)
            r1.append(r5)
            goto Lc4
        La5:
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0N(r1)
            r1.append(r8)
            java.lang.String r0 = "' should be in range "
            r1.append(r0)
            r1.append(r6)
            java.lang.String r0 = ".."
            r1.append(r0)
            r1.append(r4)
            java.lang.String r0 = ", but is '"
            r1.append(r0)
            r1.append(r2)
        Lc4:
            java.lang.String r0 = X.AnonymousClass000.A0J(r1, r9)
            java.lang.IllegalStateException r0 = X.C0S9.A0R(r0)
            throw r0
        Lcd:
            return r18
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07720kl.A00(java.lang.String, long, long, long):long");
    }
}
