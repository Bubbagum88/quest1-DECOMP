package X;

/* renamed from: X.1pp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37501pp {
    public int A00;
    public String A01;

    public final char A00() {
        int i = this.A00;
        String str = this.A01;
        if (i < str.length()) {
            return str.charAt(i);
        }
        return (char) 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0032, code lost:
    
        if (r4 != false) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0034, code lost:
    
        if (r3 <= r8) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0036, code lost:
    
        return r8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0037, code lost:
    
        if (r3 >= 0) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0039, code lost:
    
        return 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x003a, code lost:
    
        return r3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A01(java.lang.String r7, int r8) throws X.C37551pu {
        /*
            r6 = this;
            int r2 = r6.A00
            java.lang.String r1 = r6.A01
            int r0 = r1.length()
            if (r2 >= r0) goto L3b
            char r1 = r1.charAt(r2)
            r5 = 0
            r3 = 0
            r4 = 0
        L11:
            r0 = 48
            if (r0 > r1) goto L32
            r0 = 57
            if (r1 > r0) goto L32
            int r3 = r3 * 10
            int r0 = r1 + (-48)
            int r3 = r3 + r0
            int r0 = r6.A00
            r4 = 1
            int r2 = r0 + 1
            r6.A00 = r2
            java.lang.String r1 = r6.A01
            int r0 = r1.length()
            if (r2 >= r0) goto L34
            char r1 = r1.charAt(r2)
            goto L11
        L32:
            if (r4 == 0) goto L3b
        L34:
            if (r3 <= r8) goto L37
            return r8
        L37:
            if (r3 >= 0) goto L3a
            return r5
        L3a:
            return r3
        L3b:
            r0 = 5
            X.1pu r0 = X.C37551pu.A01(r7, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C37501pp.A01(java.lang.String, int):int");
    }

    public final boolean A02() {
        return AnonymousClass002.A1Q(this.A00, this.A01.length());
    }
}
