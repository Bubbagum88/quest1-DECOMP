package kotlin;

/* renamed from: X.1gM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06991gM {
    public final int A00;
    public final String A01;
    public final C1gZ A02;

    /* JADX WARN: Removed duplicated region for block: B:33:0x0042 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C06991gM A00(java.lang.String r8) throws java.lang.NumberFormatException, java.io.IOException {
        /*
            java.lang.String r0 = "HTTP/1."
            boolean r0 = r8.startsWith(r0)
            r6 = 32
            r7 = 9
            java.lang.String r5 = "Unexpected status line: "
            if (r0 == 0) goto L36
            int r0 = r8.length()
            if (r0 < r7) goto L67
            r0 = 8
            char r0 = r8.charAt(r0)
            if (r0 != r6) goto L67
            r0 = 7
            char r0 = r8.charAt(r0)
            int r1 = r0 + (-48)
            if (r1 != 0) goto L30
            X.1gZ r4 = kotlin.C1gZ.HTTP_1_0
        L27:
            int r3 = r8.length()
            int r1 = r7 + 3
            if (r3 < r1) goto L67
            goto L42
        L30:
            r0 = 1
            if (r1 != r0) goto L67
            X.1gZ r4 = kotlin.C1gZ.HTTP_1_1
            goto L27
        L36:
            java.lang.String r0 = "ICY "
            boolean r0 = r8.startsWith(r0)
            if (r0 == 0) goto L67
            X.1gZ r4 = kotlin.C1gZ.HTTP_1_0
            r7 = 4
            goto L27
        L42:
            java.lang.String r0 = r8.substring(r7, r1)     // Catch: java.lang.NumberFormatException -> L62
            int r2 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L62
            if (r3 <= r1) goto L4d
            goto L50
        L4d:
            java.lang.String r1 = ""
            goto L5c
        L50:
            char r0 = r8.charAt(r1)
            if (r0 != r6) goto L67
            int r0 = r7 + 4
            java.lang.String r1 = r8.substring(r0)
        L5c:
            X.1gM r0 = new X.1gM
            r0.<init>(r1, r4, r2)
            return r0
        L62:
            java.net.ProtocolException r0 = kotlin.AnonymousClass008.A0H(r5, r8)
            throw r0
        L67:
            java.net.ProtocolException r0 = kotlin.AnonymousClass008.A0H(r5, r8)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06991gM.A00(java.lang.String):X.1gM");
    }

    public C06991gM(String str, C1gZ c1gZ, int i) {
        this.A02 = c1gZ;
        this.A00 = i;
        this.A01 = str;
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(this.A02 == C1gZ.HTTP_1_0 ? "HTTP/1.0" : "HTTP/1.1");
        sbA0U.append(' ');
        sbA0U.append(this.A00);
        String str = this.A01;
        if (str != null) {
            sbA0U.append(' ');
            sbA0U.append(str);
        }
        return sbA0U.toString();
    }
}
