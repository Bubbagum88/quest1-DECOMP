package kotlin;

import java.io.IOException;

/* renamed from: X.0Hj, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Hj extends C0qP {
    public C19p A00;

    public C0Hj(int i) {
        super(0);
    }

    public static final String A0A(int i) {
        StringBuilder A0i;
        char c = (char) i;
        if (Character.isISOControl(c)) {
            A0i = AnonymousClass001.A0j("(CTRL-CHAR, code ");
        } else {
            A0i = AnonymousClass001.A0i("'");
            A0i.append(c);
            A0i.append("' (code ");
            if (i > 255) {
                A0i.append(i);
                AnonymousClass001.A1G(" / 0x", A0i, i);
                return AnonymousClass001.A0Z(")", A0i);
            }
        }
        A0i.append(i);
        return AnonymousClass001.A0Z(")", A0i);
    }

    @Override // kotlin.C0qP
    public abstract int A0J() throws IOException, C0qQ;

    @Override // kotlin.C0qP
    public abstract int A0K() throws IOException, C0qQ;

    @Override // kotlin.C0qP
    public abstract C19p A0U() throws IOException, C0qQ;

    @Override // kotlin.C0qP
    public abstract String A0d() throws IOException, C0qQ;

    @Override // kotlin.C0qP
    public abstract String A0e() throws IOException, C0qQ;

    @Override // kotlin.C0qP
    public abstract boolean A0o();

    @Override // kotlin.C0qP
    public abstract byte[] A0r(C19d c19d) throws IOException, C0qQ;

    @Override // kotlin.C0qP
    public abstract char[] A0s() throws IOException, C0qQ;

    public abstract void A0t() throws C0qQ;

    public final void A0u(int i) throws C0qQ {
        A0y(C03K.A0C("Illegal character (", A0A((char) i), "): only regular white space (\\r, \\n, \\t) is allowed between tokens"));
        throw null;
    }

    @Override // kotlin.C0qP, java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // kotlin.C0qP
    public final double A0F(double d) throws IOException, C0qQ {
        C19p c19p = this.A00;
        if (c19p != null) {
            switch (c19p.ordinal()) {
                case 6:
                    Object A0a = A0a();
                    if (A0a instanceof Number) {
                        return ((Number) A0a).doubleValue();
                    }
                    break;
                case 7:
                    String A0e = A0e();
                    if (A0e != null) {
                        String trim = A0e.trim();
                        if (trim.length() != 0) {
                            try {
                                d = C1A9.A00(trim);
                                return d;
                            } catch (NumberFormatException unused) {
                                break;
                            }
                        }
                    }
                    break;
                case 8:
                case 9:
                    return A0E();
                case 10:
                    return 1.0d;
                case 11:
                case 12:
                    return 0.0d;
            }
        }
        return d;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x003f, code lost:
    
        if (r3 < r4) goto L21;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:25:0x004d -> B:20:0x003f). Please report as a decompilation issue!!! */
    @Override // kotlin.C0qP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A0L(int r7) throws java.io.IOException, kotlin.C0qQ {
        /*
            r6 = this;
            X.19p r0 = r6.A00
            if (r0 == 0) goto Lb
            int r0 = r0.ordinal()
            switch(r0) {
                case 6: goto Lc;
                case 7: goto L1b;
                case 8: goto L61;
                case 9: goto L61;
                case 10: goto L66;
                case 11: goto L68;
                case 12: goto L68;
                default: goto Lb;
            }
        Lb:
            return r7
        Lc:
            java.lang.Object r1 = r6.A0a()
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto Lb
            java.lang.Number r1 = (java.lang.Number) r1
            int r7 = r1.intValue()
            return r7
        L1b:
            java.lang.String r0 = r6.A0e()
            if (r0 == 0) goto Lb
            java.lang.String r5 = r0.trim()
            int r4 = r5.length()
            if (r4 == 0) goto Lb
            r3 = 0
            r2 = 1
            if (r4 <= 0) goto L5c
            char r1 = r5.charAt(r3)
            r0 = 43
            if (r1 != r0) goto L50
            java.lang.String r5 = r5.substring(r2)
            int r4 = r5.length()
        L3f:
            if (r3 >= r4) goto L5c
        L41:
            char r1 = r5.charAt(r3)
            r0 = 57
            if (r1 > r0) goto L56
            r0 = 48
            if (r1 < r0) goto L56
            int r3 = r3 + 1
            goto L3f
        L50:
            r0 = 45
            if (r1 != r0) goto L41
            r3 = 1
            goto L3f
        L56:
            double r0 = kotlin.C1A9.A00(r5)     // Catch: java.lang.NumberFormatException -> Lb
            int r7 = (int) r0     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L5c:
            int r7 = java.lang.Integer.parseInt(r5)     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L61:
            int r7 = r6.A0I()
            return r7
        L66:
            r7 = 1
            return r7
        L68:
            r7 = 0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Hj.A0L(int):int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x003f, code lost:
    
        if (r3 < r4) goto L21;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:25:0x004d -> B:20:0x003f). Please report as a decompilation issue!!! */
    @Override // kotlin.C0qP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A0P(long r7) throws java.io.IOException, kotlin.C0qQ {
        /*
            r6 = this;
            X.19p r0 = r6.A00
            if (r0 == 0) goto Lb
            int r0 = r0.ordinal()
            switch(r0) {
                case 6: goto Lc;
                case 7: goto L1b;
                case 8: goto L61;
                case 9: goto L61;
                case 10: goto L66;
                case 11: goto L69;
                case 12: goto L69;
                default: goto Lb;
            }
        Lb:
            return r7
        Lc:
            java.lang.Object r1 = r6.A0a()
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto Lb
            java.lang.Number r1 = (java.lang.Number) r1
            long r7 = r1.longValue()
            return r7
        L1b:
            java.lang.String r0 = r6.A0e()
            if (r0 == 0) goto Lb
            java.lang.String r5 = r0.trim()
            int r4 = r5.length()
            if (r4 == 0) goto Lb
            r3 = 0
            r2 = 1
            if (r4 <= 0) goto L5c
            char r1 = r5.charAt(r3)
            r0 = 43
            if (r1 != r0) goto L50
            java.lang.String r5 = r5.substring(r2)
            int r4 = r5.length()
        L3f:
            if (r3 >= r4) goto L5c
        L41:
            char r1 = r5.charAt(r3)
            r0 = 57
            if (r1 > r0) goto L56
            r0 = 48
            if (r1 < r0) goto L56
            int r3 = r3 + 1
            goto L3f
        L50:
            r0 = 45
            if (r1 != r0) goto L41
            r3 = 1
            goto L3f
        L56:
            double r0 = kotlin.C1A9.A00(r5)     // Catch: java.lang.NumberFormatException -> Lb
            long r7 = (long) r0     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L5c:
            long r7 = java.lang.Long.parseLong(r5)     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L61:
            long r7 = r6.A0O()
            return r7
        L66:
            r7 = 1
            return r7
        L69:
            r7 = 0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Hj.A0P(long):long");
    }

    @Override // kotlin.C0qP
    public final C0qP A0S() throws IOException, C0qQ {
        C19p c19p = this.A00;
        if (c19p != C19p.START_OBJECT && c19p != C19p.START_ARRAY) {
            return this;
        }
        int i = 1;
        while (true) {
            C19p A0U = A0U();
            if (A0U != null) {
                switch (A0U.ordinal()) {
                    case 1:
                    case 3:
                        i++;
                        break;
                    case 2:
                    case 4:
                        i--;
                        if (i != 0) {
                            break;
                        } else {
                            return this;
                        }
                }
            } else {
                A0t();
                return this;
            }
        }
    }

    @Override // kotlin.C0qP
    public String A0f(String str) throws IOException, C0qQ {
        C19p c19p = this.A00;
        return (c19p == C19p.VALUE_STRING || !(c19p == null || c19p == C19p.VALUE_NULL || !c19p.isScalarValue())) ? A0e() : str;
    }

    @Override // kotlin.C0qP
    public final void A0j() {
        if (this.A00 != null) {
            this.A00 = null;
        }
    }

    @Override // kotlin.C0qP
    public final boolean A0n() {
        return AnonymousClass001.A1W(this.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0027 A[RETURN] */
    @Override // kotlin.C0qP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0q(boolean r4) throws java.io.IOException, kotlin.C0qQ {
        /*
            r3 = this;
            X.19p r0 = r3.A00
            if (r0 == 0) goto Ld
            int r0 = r0.ordinal()
            r1 = 0
            r2 = 1
            switch(r0) {
                case 6: goto Le;
                case 7: goto L1b;
                case 8: goto L28;
                case 9: goto Ld;
                case 10: goto L27;
                case 11: goto L2f;
                case 12: goto L2f;
                default: goto Ld;
            }
        Ld:
            return r4
        Le:
            java.lang.Object r1 = r3.A0a()
            boolean r0 = r1 instanceof java.lang.Boolean
            if (r0 == 0) goto L1b
            boolean r4 = kotlin.AnonymousClass001.A1Y(r1)
            return r4
        L1b:
            java.lang.String r1 = kotlin.C0qP.A0B(r3)
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto Ld
        L27:
            return r2
        L28:
            int r0 = r3.A0I()
            if (r0 == 0) goto L2f
            r1 = 1
        L2f:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Hj.A0q(boolean):boolean");
    }

    public final void A0v(int i, String str) throws C0qQ {
        String A0C = C03K.A0C("Unexpected character (", A0A(i), ")");
        if (str != null) {
            A0C = C03K.A0C(A0C, ": ", str);
        }
        A0y(A0C);
        throw null;
    }

    public final void A0w(int i, String str) throws C0qQ {
        if (A0p(C19l.ALLOW_UNQUOTED_CONTROL_CHARS)) {
            return;
        }
        A0y(C03K.A0E("Illegal unquoted character (", A0A((char) i), "): has to be escaped using backslash to be included in ", str));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001a, code lost:
    
        if (r1 > 127) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x001f, code lost:
    
        r3 = r17.A04[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0026, code lost:
    
        if (r3 >= 0) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x002a, code lost:
    
        if (r4 < r9) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x002e, code lost:
    
        r2 = r4 + 1;
        r1 = r19.charAt(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0034, code lost:
    
        if (r1 > 127) goto L82;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0036, code lost:
    
        r12 = r17.A04;
        r0 = r12[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x003a, code lost:
    
        if (r0 < 0) goto L83;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x003c, code lost:
    
        r15 = (r3 << 6) | r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0041, code lost:
    
        if (r2 < r9) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0044, code lost:
    
        r14 = r2 + 1;
        r2 = r19.charAt(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x004a, code lost:
    
        if (r2 > 127) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x004c, code lost:
    
        r1 = r12[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0053, code lost:
    
        if (r1 >= 0) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x006b, code lost:
    
        r3 = (r15 << 6) | r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x006e, code lost:
    
        if (r14 < r9) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0071, code lost:
    
        r2 = r14 + 1;
        r0 = r19.charAt(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0077, code lost:
    
        if (r0 > 127) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0079, code lost:
    
        r1 = r12[r0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x007b, code lost:
    
        if (r1 >= 0) goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0085, code lost:
    
        r18.A03((r3 << 6) | r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x007d, code lost:
    
        if (r1 != (-2)) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x007f, code lost:
    
        r18.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00cd, code lost:
    
        kotlin.C19d.A00(r17, null, r0, 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00b7, code lost:
    
        if (r17.A02 != false) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b9, code lost:
    
        r18.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00be, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:?, code lost:
    
        throw kotlin.AnonymousClass001.A0M("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x0055, code lost:
    
        if (r1 == (-2)) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x0058, code lost:
    
        if (r14 < r9) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x005b, code lost:
    
        r2 = r14 + 1;
        r4 = r19.charAt(r14);
        r3 = r17.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0063, code lost:
    
        if (r4 != r3) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x0065, code lost:
    
        r18.A02(r15 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00a9, code lost:
    
        kotlin.C19d.A00(r17, kotlin.C03K.A07("expected padding character '", "'", r3), r4, 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:?, code lost:
    
        throw kotlin.AnonymousClass001.A0M("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x009e, code lost:
    
        kotlin.C19d.A00(r17, null, r2, 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x004f, code lost:
    
        r1 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x008f, code lost:
    
        if (r17.A02 != false) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0091, code lost:
    
        r18.A02(r15 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0096, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:?, code lost:
    
        throw kotlin.AnonymousClass001.A0M("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x00d1, code lost:
    
        kotlin.C19d.A00(r17, null, r1, 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x00cc, code lost:
    
        throw kotlin.AnonymousClass001.A0M("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x00d6, code lost:
    
        kotlin.C19d.A00(r17, null, r1, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x00d9, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x0024, code lost:
    
        r3 = -1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0x(kotlin.C19d r17, kotlin.C1AT r18, java.lang.String r19) throws java.io.IOException, kotlin.C0qQ {
        /*
            Method dump skipped, instructions count: 231
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Hj.A0x(X.19d, X.1AT, java.lang.String):void");
    }

    public final void A0z(String str) throws C0qQ {
        A0y(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("Unexpected end-of-input")));
        throw null;
    }

    @Override // kotlin.C0qP
    public final C19p A0T() {
        return this.A00;
    }

    @Override // kotlin.C0qP
    public final C19p A0V() throws IOException, C0qQ {
        C19p A0U = A0U();
        return A0U == C19p.FIELD_NAME ? A0U() : A0U;
    }

    public final void A0y(String str) throws C0qQ {
        throw new C0qQ(A0Q(), str);
    }

    public C0Hj() {
    }
}
