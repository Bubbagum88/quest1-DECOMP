package kotlin;

/* loaded from: classes2.dex */
public final class Xg {
    public final int A00;
    public final String A01;
    public final EnumC0174bT A02;

    /* JADX WARN: Removed duplicated region for block: B:12:0x0042 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.Xg A00(java.lang.String r8) throws java.io.IOException {
        /*
            java.lang.String r0 = "HTTP/1."
            boolean r0 = r8.startsWith(r0)
            r6 = 32
            r7 = 9
            java.lang.String r5 = "Unexpected status line: "
            if (r0 == 0) goto L36
            int r0 = r8.length()
            if (r0 < r7) goto L66
            r0 = 8
            char r0 = r8.charAt(r0)
            if (r0 != r6) goto L66
            r0 = 7
            char r0 = r8.charAt(r0)
            int r1 = r0 + (-48)
            if (r1 != 0) goto L30
            X.bT r4 = kotlin.EnumC0174bT.HTTP_1_0
        L27:
            int r3 = r8.length()
            int r1 = r7 + 3
            if (r3 < r1) goto L66
            goto L42
        L30:
            r0 = 1
            if (r1 != r0) goto L66
            X.bT r4 = kotlin.EnumC0174bT.HTTP_1_1
            goto L27
        L36:
            java.lang.String r0 = "ICY "
            boolean r0 = r8.startsWith(r0)
            if (r0 == 0) goto L66
            X.bT r4 = kotlin.EnumC0174bT.HTTP_1_0
            r7 = 4
            goto L27
        L42:
            java.lang.String r0 = r8.substring(r7, r1)     // Catch: java.lang.NumberFormatException -> L61
            int r2 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L61
            if (r3 <= r1) goto L59
            char r0 = r8.charAt(r1)
            if (r0 != r6) goto L66
            int r0 = r7 + 4
            java.lang.String r1 = r8.substring(r0)
            goto L5b
        L59:
            java.lang.String r1 = ""
        L5b:
            X.Xg r0 = new X.Xg
            r0.<init>(r1, r4, r2)
            return r0
        L61:
            java.net.ProtocolException r0 = kotlin.C0122Wf.A0G(r5, r8)
            throw r0
        L66:
            java.net.ProtocolException r0 = kotlin.C0122Wf.A0G(r5, r8)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Xg.A00(java.lang.String):X.Xg");
    }

    public Xg(String str, EnumC0174bT enumC0174bT, int i) {
        this.A02 = enumC0174bT;
        this.A00 = i;
        this.A01 = str;
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this.A02 == EnumC0174bT.HTTP_1_0 ? "HTTP/1.0" : "HTTP/1.1");
        A0K.append(' ');
        A0K.append(this.A00);
        String str = this.A01;
        if (str != null) {
            A0K.append(' ');
            A0K.append(str);
        }
        return A0K.toString();
    }
}
