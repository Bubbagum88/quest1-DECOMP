package X;

/* renamed from: X.0WQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0WQ extends C0eT {
    public C0va A00;

    public C0WQ(int i) {
        super(0);
    }

    public static final String A0A(int i) {
        StringBuilder A0n;
        char c = (char) i;
        if (Character.isISOControl(c)) {
            A0n = AnonymousClass000.A0o("(CTRL-CHAR, code ");
        } else {
            A0n = AnonymousClass000.A0n("'");
            A0n.append(c);
            A0n.append("' (code ");
            if (i > 255) {
                A0n.append(i);
                AnonymousClass001.A1Q(" / 0x", A0n, i);
                return AnonymousClass000.A0k(")", A0n);
            }
        }
        A0n.append(i);
        return AnonymousClass000.A0k(")", A0n);
    }

    @Override // X.C0eT
    public abstract int A0U();

    @Override // X.C0eT
    public abstract int A0V();

    @Override // X.C0eT
    public abstract C0va A0a();

    @Override // X.C0eT
    public abstract String A0c();

    @Override // X.C0eT
    public abstract String A0d();

    @Override // X.C0eT
    public abstract boolean A0h();

    @Override // X.C0eT
    public abstract byte[] A0i(C0vO c0vO);

    @Override // X.C0eT
    public abstract char[] A0j();

    public abstract void A0k();

    public final void A0l(int i) {
        A0p(C00170Hu.A0B("Illegal character (", A0A((char) i), "): only regular white space (\\r, \\n, \\t) is allowed between tokens"));
        throw null;
    }

    @Override // X.C0eT, java.io.Closeable, java.lang.AutoCloseable
    public abstract void close();

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0030, code lost:
    
        if (r3 < r4) goto L17;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:20:0x003e -> B:15:0x0030). Please report as a decompilation issue!!! */
    @Override // X.C0eT
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A0W(int r7) {
        /*
            r6 = this;
            X.0va r0 = r6.A00
            if (r0 == 0) goto Lb
            int r0 = r0.ordinal()
            switch(r0) {
                case 6: goto L5a;
                case 7: goto Lc;
                case 8: goto L6b;
                case 9: goto L6b;
                case 10: goto L69;
                case 11: goto L67;
                case 12: goto L67;
                default: goto Lb;
            }
        Lb:
            return r7
        Lc:
            java.lang.String r0 = r6.A0d()
            if (r0 == 0) goto Lb
            java.lang.String r5 = r0.trim()
            int r4 = r5.length()
            if (r4 == 0) goto Lb
            r3 = 0
            r2 = 1
            if (r4 <= 0) goto L55
            char r1 = r5.charAt(r3)
            r0 = 43
            if (r1 != r0) goto L41
            java.lang.String r5 = r5.substring(r2)
            int r4 = r5.length()
        L30:
            if (r3 >= r4) goto L55
        L32:
            char r1 = r5.charAt(r3)
            r0 = 57
            if (r1 > r0) goto L47
            r0 = 48
            if (r1 < r0) goto L47
            int r3 = r3 + 1
            goto L30
        L41:
            r0 = 45
            if (r1 != r0) goto L32
            r3 = 1
            goto L30
        L47:
            java.lang.String r0 = "2.2250738585072012e-308"
            boolean r0 = r0.equals(r5)     // Catch: java.lang.NumberFormatException -> Lb
            if (r0 == 0) goto L50
            goto L70
        L50:
            double r0 = java.lang.Double.parseDouble(r5)     // Catch: java.lang.NumberFormatException -> Lb
            goto L72
        L55:
            int r7 = java.lang.Integer.parseInt(r5)     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L5a:
            java.lang.Object r1 = r6.A0Q()
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto Lb
            int r7 = X.AnonymousClass001.A07(r1)
            return r7
        L67:
            r7 = 0
            return r7
        L69:
            r7 = 1
            return r7
        L6b:
            int r7 = r6.A0J()
            return r7
        L70:
            r0 = 1
        L72:
            int r7 = (int) r0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0WQ.A0W(int):int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0030, code lost:
    
        if (r3 < r4) goto L17;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:20:0x003e -> B:15:0x0030). Please report as a decompilation issue!!! */
    @Override // X.C0eT
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A0X(long r7) {
        /*
            r6 = this;
            X.0va r0 = r6.A00
            if (r0 == 0) goto Lb
            int r0 = r0.ordinal()
            switch(r0) {
                case 6: goto L5a;
                case 7: goto Lc;
                case 8: goto L6d;
                case 9: goto L6d;
                case 10: goto L6a;
                case 11: goto L67;
                case 12: goto L67;
                default: goto Lb;
            }
        Lb:
            return r7
        Lc:
            java.lang.String r0 = r6.A0d()
            if (r0 == 0) goto Lb
            java.lang.String r5 = r0.trim()
            int r4 = r5.length()
            if (r4 == 0) goto Lb
            r3 = 0
            r2 = 1
            if (r4 <= 0) goto L55
            char r1 = r5.charAt(r3)
            r0 = 43
            if (r1 != r0) goto L41
            java.lang.String r5 = r5.substring(r2)
            int r4 = r5.length()
        L30:
            if (r3 >= r4) goto L55
        L32:
            char r1 = r5.charAt(r3)
            r0 = 57
            if (r1 > r0) goto L47
            r0 = 48
            if (r1 < r0) goto L47
            int r3 = r3 + 1
            goto L30
        L41:
            r0 = 45
            if (r1 != r0) goto L32
            r3 = 1
            goto L30
        L47:
            java.lang.String r0 = "2.2250738585072012e-308"
            boolean r0 = r0.equals(r5)     // Catch: java.lang.NumberFormatException -> Lb
            if (r0 == 0) goto L50
            goto L72
        L50:
            double r0 = java.lang.Double.parseDouble(r5)     // Catch: java.lang.NumberFormatException -> Lb
            goto L74
        L55:
            long r7 = java.lang.Long.parseLong(r5)     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L5a:
            java.lang.Object r1 = r6.A0Q()
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto Lb
            long r7 = X.AnonymousClass001.A0U(r1)
            return r7
        L67:
            r7 = 0
            return r7
        L6a:
            r7 = 1
            return r7
        L6d:
            long r7 = r6.A0K()
            return r7
        L72:
            r0 = 1
        L74:
            long r7 = (long) r0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0WQ.A0X(long):long");
    }

    @Override // X.C0eT
    public final C0eT A0Y() {
        C0va c0va = this.A00;
        if (c0va != C0va.START_OBJECT && c0va != C0va.START_ARRAY) {
            return this;
        }
        int i = 1;
        while (true) {
            C0va A0a = A0a();
            if (A0a != null) {
                switch (A0a.ordinal()) {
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
                A0k();
                return this;
            }
        }
    }

    @Override // X.C0eT
    public String A0e(String str) {
        C0va c0va = this.A00;
        return (c0va == C0va.VALUE_STRING || !(c0va == null || c0va == C0va.VALUE_NULL || !c0va.A00())) ? A0d() : str;
    }

    @Override // X.C0eT
    public final void A0f() {
        if (this.A00 != null) {
            this.A00 = null;
        }
    }

    @Override // X.C0eT
    public final boolean A0g() {
        return AnonymousClass000.A1X(this.A00);
    }

    public final void A0m(int i, String str) {
        String A0B = C00170Hu.A0B("Unexpected character (", A0A(i), ")");
        if (str != null) {
            A0B = C00170Hu.A0B(A0B, ": ", str);
        }
        A0p(A0B);
        throw null;
    }

    public final void A0n(int i, String str) {
        if (A0G(AnonymousClass006.A06)) {
            return;
        }
        A0p(C00170Hu.A0D("Illegal unquoted character (", A0A((char) i), "): has to be escaped using backslash to be included in ", str));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001a, code lost:
    
        if (r1 > 127) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x001f, code lost:
    
        r3 = r17.A03[r1];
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
    
        r12 = r17.A03;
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
    
        X.C0vO.A00(r17, null, r0, 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00b7, code lost:
    
        if (r17.A01 != false) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b9, code lost:
    
        r18.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00be, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:?, code lost:
    
        throw X.AnonymousClass000.A0X("Unexpected end-of-String in base64 content");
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
    
        X.C0vO.A00(r17, X.C00170Hu.A03("expected padding character '", r3, "'"), r4, 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:?, code lost:
    
        throw X.AnonymousClass000.A0X("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x009e, code lost:
    
        X.C0vO.A00(r17, null, r2, 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x004f, code lost:
    
        r1 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x008f, code lost:
    
        if (r17.A01 != false) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0091, code lost:
    
        r18.A02(r15 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0096, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:?, code lost:
    
        throw X.AnonymousClass000.A0X("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x00d1, code lost:
    
        X.C0vO.A00(r17, null, r1, 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x00cc, code lost:
    
        throw X.AnonymousClass000.A0X("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x00d6, code lost:
    
        X.C0vO.A00(r17, null, r1, 0);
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
    public final void A0o(X.C0vO r17, X.C01710wE r18, java.lang.String r19) {
        /*
            Method dump skipped, instructions count: 231
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0WQ.A0o(X.0vO, X.0wE, java.lang.String):void");
    }

    public final void A0q(String str) {
        A0p(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unexpected end-of-input")));
        throw null;
    }

    @Override // X.C0eT
    public final C0va A0Z() {
        return this.A00;
    }

    @Override // X.C0eT
    public final C0va A0b() {
        C0va A0a = A0a();
        return A0a == C0va.FIELD_NAME ? A0a() : A0a;
    }

    public final void A0p(String str) {
        throw new C0eU(A0L(), str);
    }

    public C0WQ() {
    }
}
