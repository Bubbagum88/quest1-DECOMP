package kotlin;

import com.oculus.userserver.managerservice.IOculusUserManager;
import java.io.IOException;

/* renamed from: X.0Ev, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Ev extends C0Tv {
    public EnumC04600kS A00;

    public C0Ev(int i) {
        super(0);
    }

    public static final String A0A(int i) {
        StringBuilder sbA0X;
        char c = (char) i;
        if (!Character.isISOControl(c)) {
            sbA0X = AnonymousClass000.A0X("'");
            sbA0X.append(c);
            sbA0X.append("' (code ");
            if (i > 255) {
                sbA0X.append(i);
                AnonymousClass000.A12(" / 0x", sbA0X, i);
            }
            return AnonymousClass000.A0Q(")", sbA0X);
        }
        sbA0X = AnonymousClass000.A0Y("(CTRL-CHAR, code ");
        sbA0X.append(i);
        return AnonymousClass000.A0Q(")", sbA0X);
    }

    @Override // kotlin.C0Tv
    public abstract int A0K() throws IOException;

    @Override // kotlin.C0Tv
    public abstract int A0L() throws IOException;

    @Override // kotlin.C0Tv
    public abstract EnumC04600kS A0V() throws IOException;

    @Override // kotlin.C0Tv
    public abstract String A0d() throws IOException;

    @Override // kotlin.C0Tv
    public abstract String A0e() throws IOException;

    @Override // kotlin.C0Tv
    public abstract boolean A0l();

    @Override // kotlin.C0Tv
    public abstract byte[] A0o(C04340jD c04340jD) throws IOException;

    @Override // kotlin.C0Tv
    public abstract char[] A0p() throws IOException;

    public abstract void A0q() throws C0Tw;

    public final void A0r(int i) throws C0Tw {
        A0v(AnonymousClass008.A0C("Illegal character (", A0A((char) i), "): only regular white space (\\r, \\n, \\t) is allowed between tokens"));
        throw null;
    }

    @Override // kotlin.C0Tv, java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // kotlin.C0Tv
    public final double A0G(double d) throws IOException {
        EnumC04600kS enumC04600kS = this.A00;
        if (enumC04600kS != null) {
            switch (enumC04600kS.ordinal()) {
                case 6:
                    Object objA0b = A0b();
                    if (objA0b instanceof Number) {
                        return ((Number) objA0b).doubleValue();
                    }
                    break;
                case 7:
                    String strA0e = A0e();
                    if (strA0e != null) {
                        String strTrim = strA0e.trim();
                        if (strTrim.length() != 0) {
                            try {
                                d = C01m.A00(strTrim);
                                return d;
                            } catch (NumberFormatException unused) {
                                break;
                            }
                        }
                    }
                    break;
                case 8:
                case 9:
                    return A0F();
                case 10:
                    return 1.0d;
                case 11:
                case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                    return 0.0d;
            }
        }
        return d;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0030, code lost:
    
        if (r3 < r4) goto L17;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:21:0x003e -> B:16:0x0030). Please report as a decompilation issue!!! */
    @Override // kotlin.C0Tv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A0M(int r7) throws java.io.IOException {
        /*
            r6 = this;
            X.0kS r0 = r6.A00
            if (r0 == 0) goto Lb
            int r0 = r0.ordinal()
            switch(r0) {
                case 6: goto L52;
                case 7: goto Lc;
                case 8: goto L65;
                case 9: goto L65;
                case 10: goto L63;
                case 11: goto L61;
                case 12: goto L61;
                default: goto Lb;
            }
        Lb:
            return r7
        Lc:
            java.lang.String r0 = r6.A0e()
            if (r0 == 0) goto Lb
            java.lang.String r5 = r0.trim()
            int r4 = r5.length()
            if (r4 == 0) goto Lb
            r3 = 0
            r2 = 1
            if (r4 <= 0) goto L4d
            char r1 = r5.charAt(r3)
            r0 = 43
            if (r1 != r0) goto L41
            java.lang.String r5 = r5.substring(r2)
            int r4 = r5.length()
        L30:
            if (r3 >= r4) goto L4d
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
            double r0 = kotlin.C01m.A00(r5)     // Catch: java.lang.NumberFormatException -> Lb
            int r7 = (int) r0     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L4d:
            int r7 = java.lang.Integer.parseInt(r5)     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L52:
            java.lang.Object r1 = r6.A0b()
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto Lb
            java.lang.Number r1 = (java.lang.Number) r1
            int r7 = r1.intValue()
            return r7
        L61:
            r7 = 0
            return r7
        L63:
            r7 = 1
            return r7
        L65:
            int r7 = r6.A0J()
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Ev.A0M(int):int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0030, code lost:
    
        if (r3 < r4) goto L17;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:21:0x003e -> B:16:0x0030). Please report as a decompilation issue!!! */
    @Override // kotlin.C0Tv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A0Q(long r7) throws java.io.IOException {
        /*
            r6 = this;
            X.0kS r0 = r6.A00
            if (r0 == 0) goto Lb
            int r0 = r0.ordinal()
            switch(r0) {
                case 6: goto L52;
                case 7: goto Lc;
                case 8: goto L67;
                case 9: goto L67;
                case 10: goto L64;
                case 11: goto L61;
                case 12: goto L61;
                default: goto Lb;
            }
        Lb:
            return r7
        Lc:
            java.lang.String r0 = r6.A0e()
            if (r0 == 0) goto Lb
            java.lang.String r5 = r0.trim()
            int r4 = r5.length()
            if (r4 == 0) goto Lb
            r3 = 0
            r2 = 1
            if (r4 <= 0) goto L4d
            char r1 = r5.charAt(r3)
            r0 = 43
            if (r1 != r0) goto L41
            java.lang.String r5 = r5.substring(r2)
            int r4 = r5.length()
        L30:
            if (r3 >= r4) goto L4d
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
            double r0 = kotlin.C01m.A00(r5)     // Catch: java.lang.NumberFormatException -> Lb
            long r7 = (long) r0     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L4d:
            long r7 = java.lang.Long.parseLong(r5)     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L52:
            java.lang.Object r1 = r6.A0b()
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto Lb
            java.lang.Number r1 = (java.lang.Number) r1
            long r7 = r1.longValue()
            return r7
        L61:
            r7 = 0
            return r7
        L64:
            r7 = 1
            return r7
        L67:
            long r7 = r6.A0P()
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Ev.A0Q(long):long");
    }

    @Override // kotlin.C0Tv
    public final C0Tv A0T() throws IOException {
        EnumC04600kS enumC04600kS = this.A00;
        if (enumC04600kS != EnumC04600kS.START_OBJECT && enumC04600kS != EnumC04600kS.START_ARRAY) {
            return this;
        }
        int i = 1;
        while (true) {
            EnumC04600kS enumC04600kSA0V = A0V();
            if (enumC04600kSA0V != null) {
                switch (enumC04600kSA0V.ordinal()) {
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
                A0q();
                return this;
            }
        }
    }

    @Override // kotlin.C0Tv
    public String A0f(String str) throws IOException {
        EnumC04600kS enumC04600kS = this.A00;
        return (enumC04600kS == EnumC04600kS.VALUE_STRING || !(enumC04600kS == null || enumC04600kS == EnumC04600kS.VALUE_NULL || !enumC04600kS.isScalarValue())) ? A0e() : str;
    }

    @Override // kotlin.C0Tv
    public final boolean A0k() {
        return AnonymousClass000.A1I(this.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029 A[RETURN] */
    @Override // kotlin.C0Tv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0n(boolean r4) throws java.io.IOException {
        /*
            r3 = this;
            X.0kS r0 = r3.A00
            if (r0 == 0) goto Ld
            int r0 = r0.ordinal()
            r1 = 0
            r2 = 1
            switch(r0) {
                case 6: goto Le;
                case 7: goto L1d;
                case 8: goto L2a;
                case 9: goto Ld;
                case 10: goto L29;
                case 11: goto L31;
                case 12: goto L31;
                default: goto Ld;
            }
        Ld:
            return r4
        Le:
            java.lang.Object r1 = r3.A0b()
            boolean r0 = r1 instanceof java.lang.Boolean
            if (r0 == 0) goto L1d
            java.lang.Boolean r1 = (java.lang.Boolean) r1
            boolean r4 = r1.booleanValue()
            return r4
        L1d:
            java.lang.String r1 = kotlin.C0Tv.A0C(r3)
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto Ld
        L29:
            return r2
        L2a:
            int r0 = r3.A0J()
            if (r0 == 0) goto L31
            r1 = 1
        L31:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Ev.A0n(boolean):boolean");
    }

    public final void A0s(int i, String str) throws C0Tw {
        String strA0C = AnonymousClass008.A0C("Unexpected character (", A0A(i), ")");
        if (str != null) {
            strA0C = AnonymousClass008.A0C(strA0C, ": ", str);
        }
        A0v(strA0C);
        throw null;
    }

    public final void A0t(int i, String str) throws C0Tw {
        if (A0m(C0kI.ALLOW_UNQUOTED_CONTROL_CHARS)) {
            return;
        }
        A0v(AnonymousClass008.A0D("Illegal unquoted character (", A0A((char) i), "): has to be escaped using backslash to be included in ", str));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x001f, code lost:
    
        r3 = r17.A03[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0024, code lost:
    
        r3 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0026, code lost:
    
        if (r3 >= 0) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x002a, code lost:
    
        if (r4 < r9) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x002d, code lost:
    
        r2 = r4 + 1;
        r1 = r19.charAt(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0033, code lost:
    
        if (r1 > 127) goto L77;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0035, code lost:
    
        r12 = r17.A03;
        r0 = r12[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0039, code lost:
    
        if (r0 < 0) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x003b, code lost:
    
        r15 = (r3 << 6) | r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0040, code lost:
    
        if (r2 < r9) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0043, code lost:
    
        r14 = r2 + 1;
        r2 = r19.charAt(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0049, code lost:
    
        if (r2 > 127) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x004b, code lost:
    
        r1 = r12[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x004e, code lost:
    
        r1 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0052, code lost:
    
        if (r1 >= 0) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0054, code lost:
    
        if (r1 == (-2)) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0057, code lost:
    
        if (r14 < r9) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x005a, code lost:
    
        r2 = r14 + 1;
        r4 = r19.charAt(r14);
        r3 = r17.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0062, code lost:
    
        if (r4 != r3) goto L83;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0064, code lost:
    
        r18.A02(r15 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x006a, code lost:
    
        r3 = (r15 << 6) | r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x006d, code lost:
    
        if (r14 < r9) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0070, code lost:
    
        r2 = r14 + 1;
        r0 = r19.charAt(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0076, code lost:
    
        if (r0 > 127) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0078, code lost:
    
        r1 = r12[r0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x007a, code lost:
    
        if (r1 >= 0) goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x007c, code lost:
    
        if (r1 != (-2)) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x007e, code lost:
    
        r18.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0084, code lost:
    
        r18.A03((r3 << 6) | r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0095, code lost:
    
        if (r17.A01 != false) goto L62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0097, code lost:
    
        r18.A02(r15 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x009c, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x009d, code lost:
    
        kotlin.C04340jD.A00(r17, null, r2, 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00a8, code lost:
    
        kotlin.C04340jD.A00(r17, kotlin.AnonymousClass008.A08("expected padding character '", "'", r3), r4, 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00b6, code lost:
    
        if (r17.A01 != false) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00b8, code lost:
    
        r18.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00bd, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00cb, code lost:
    
        throw kotlin.AnonymousClass000.A0G("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00cc, code lost:
    
        kotlin.C04340jD.A00(r17, null, r0, 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00d0, code lost:
    
        kotlin.C04340jD.A00(r17, null, r1, 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00d5, code lost:
    
        kotlin.C04340jD.A00(r17, null, r1, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00d8, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:?, code lost:
    
        throw kotlin.AnonymousClass000.A0G("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:?, code lost:
    
        throw kotlin.AnonymousClass000.A0G("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:?, code lost:
    
        throw kotlin.AnonymousClass000.A0G("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x001a, code lost:
    
        if (r1 > 127) goto L13;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0u(kotlin.C04340jD r17, kotlin.C02960Ya r18, java.lang.String r19) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 230
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Ev.A0u(X.0jD, X.0Ya, java.lang.String):void");
    }

    public final void A0w(String str) throws C0Tw {
        A0v(AnonymousClass000.A0Q(str, AnonymousClass000.A0X("Unexpected end-of-input")));
        throw null;
    }

    @Override // kotlin.C0Tv
    public final EnumC04600kS A0U() {
        return this.A00;
    }

    @Override // kotlin.C0Tv
    public final EnumC04600kS A0W() throws IOException {
        EnumC04600kS enumC04600kSA0V = A0V();
        return enumC04600kSA0V == EnumC04600kS.FIELD_NAME ? A0V() : enumC04600kSA0V;
    }

    public final void A0v(String str) throws C0Tw {
        throw new C0Tw(A0R(), str);
    }

    public C0Ev() {
    }
}
