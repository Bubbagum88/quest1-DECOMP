package kotlin;

import java.io.IOException;

/* renamed from: X.082, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass082 extends C0OW {
    public EnumC05350hH A00;

    public AnonymousClass082(int i) {
        super(0);
    }

    public static final String A04(int i) {
        StringBuilder sbA0e;
        char c = (char) i;
        if (!Character.isISOControl(c)) {
            sbA0e = AnonymousClass000.A0e("'");
            sbA0e.append(c);
            sbA0e.append("' (code ");
            if (i > 255) {
                sbA0e.append(i);
                AnonymousClass000.A18(" / 0x", sbA0e, i);
            }
            return AnonymousClass000.A0U(")", sbA0e);
        }
        sbA0e = AnonymousClass000.A0f("(CTRL-CHAR, code ");
        sbA0e.append(i);
        return AnonymousClass000.A0U(")", sbA0e);
    }

    @Override // kotlin.C0OW
    public abstract String A0Y() throws IOException;

    @Override // kotlin.C0OW
    public abstract boolean A0a();

    @Override // kotlin.C0OW
    public abstract int A0c() throws IOException;

    @Override // kotlin.C0OW
    public abstract int A0d() throws IOException;

    @Override // kotlin.C0OW
    public abstract EnumC05350hH A0e() throws IOException;

    @Override // kotlin.C0OW
    public abstract String A0h() throws IOException;

    @Override // kotlin.C0OW
    public abstract byte[] A0j(C05450hU c05450hU) throws IOException;

    @Override // kotlin.C0OW
    public abstract char[] A0k() throws IOException;

    public abstract void A0l() throws C0OZ;

    public final void A0m(int i) throws C0OZ {
        A0q(C003303x.A09("Illegal character (", A04((char) i), "): only regular white space (\\r, \\n, \\t) is allowed between tokens"));
        throw null;
    }

    @Override // kotlin.C0OW, java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    public static final void A05() {
        throw AnonymousClass001.A01("Internal error: this code path should never get executed");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0030, code lost:
    
        if (r3 < r4) goto L17;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:21:0x003e -> B:16:0x0030). Please report as a decompilation issue!!! */
    @Override // kotlin.C0OW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A0T(int r7) throws java.io.IOException {
        /*
            r6 = this;
            X.0hH r0 = r6.A00
            if (r0 == 0) goto Lb
            int r0 = r0.ordinal()
            switch(r0) {
                case 6: goto L5a;
                case 7: goto Lc;
                case 8: goto L6d;
                case 9: goto L6d;
                case 10: goto L6b;
                case 11: goto L69;
                case 12: goto L69;
                default: goto Lb;
            }
        Lb:
            return r7
        Lc:
            java.lang.String r0 = r6.A0h()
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
            int r7 = java.lang.Integer.parseInt(r5)     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L5a:
            java.lang.Object r1 = r6.A0Q()
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto Lb
            java.lang.Number r1 = (java.lang.Number) r1
            int r7 = r1.intValue()
            return r7
        L69:
            r7 = 0
            return r7
        L6b:
            r7 = 1
            return r7
        L6d:
            int r7 = r6.A0K()
            return r7
        L72:
            r0 = 1
        L74:
            int r7 = (int) r0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass082.A0T(int):int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0030, code lost:
    
        if (r3 < r4) goto L17;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:21:0x003e -> B:16:0x0030). Please report as a decompilation issue!!! */
    @Override // kotlin.C0OW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A0U(long r7) throws java.io.IOException {
        /*
            r6 = this;
            X.0hH r0 = r6.A00
            if (r0 == 0) goto Lb
            int r0 = r0.ordinal()
            switch(r0) {
                case 6: goto L5a;
                case 7: goto Lc;
                case 8: goto L6f;
                case 9: goto L6f;
                case 10: goto L6c;
                case 11: goto L69;
                case 12: goto L69;
                default: goto Lb;
            }
        Lb:
            return r7
        Lc:
            java.lang.String r0 = r6.A0h()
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
            goto L74
        L50:
            double r0 = java.lang.Double.parseDouble(r5)     // Catch: java.lang.NumberFormatException -> Lb
            goto L76
        L55:
            long r7 = java.lang.Long.parseLong(r5)     // Catch: java.lang.NumberFormatException -> Lb
            return r7
        L5a:
            java.lang.Object r1 = r6.A0Q()
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto Lb
            java.lang.Number r1 = (java.lang.Number) r1
            long r7 = r1.longValue()
            return r7
        L69:
            r7 = 0
            return r7
        L6c:
            r7 = 1
            return r7
        L6f:
            long r7 = r6.A0L()
            return r7
        L74:
            r0 = 1
        L76:
            long r7 = (long) r0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass082.A0U(long):long");
    }

    @Override // kotlin.C0OW
    public final C0OW A0V() throws IOException {
        EnumC05350hH enumC05350hH = this.A00;
        if (enumC05350hH != EnumC05350hH.START_OBJECT && enumC05350hH != EnumC05350hH.START_ARRAY) {
            return this;
        }
        int i = 1;
        while (true) {
            EnumC05350hH enumC05350hHA0e = A0e();
            if (enumC05350hHA0e != null) {
                switch (enumC05350hHA0e.ordinal()) {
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
                A0l();
                return this;
            }
        }
    }

    @Override // kotlin.C0OW
    public final boolean A0Z() {
        return AnonymousClass000.A1V(this.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002b A[RETURN] */
    @Override // kotlin.C0OW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0b(boolean r4) throws java.io.IOException {
        /*
            r3 = this;
            X.0hH r0 = r3.A00
            if (r0 == 0) goto Ld
            int r0 = r0.ordinal()
            r1 = 0
            r2 = 1
            switch(r0) {
                case 6: goto Le;
                case 7: goto L1b;
                case 8: goto L2c;
                case 9: goto Ld;
                case 10: goto L2b;
                case 11: goto L33;
                case 12: goto L33;
                default: goto Ld;
            }
        Ld:
            return r4
        Le:
            java.lang.Object r1 = r3.A0Q()
            boolean r0 = r1 instanceof java.lang.Boolean
            if (r0 == 0) goto L1b
            boolean r4 = kotlin.AnonymousClass000.A1X(r1)
            return r4
        L1b:
            java.lang.String r0 = r3.A0h()
            java.lang.String r1 = r0.trim()
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto Ld
        L2b:
            return r2
        L2c:
            int r0 = r3.A0K()
            if (r0 == 0) goto L33
            r1 = 1
        L33:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass082.A0b(boolean):boolean");
    }

    @Override // kotlin.C0OW
    public String A0i(String str) throws IOException {
        EnumC05350hH enumC05350hH = this.A00;
        return (enumC05350hH == EnumC05350hH.VALUE_STRING || !(enumC05350hH == null || enumC05350hH == EnumC05350hH.VALUE_NULL || !enumC05350hH.isScalarValue())) ? A0h() : str;
    }

    public final void A0n(int i, String str) throws C0OZ {
        String strA09 = C003303x.A09("Unexpected character (", A04(i), ")");
        if (str != null) {
            strA09 = C003303x.A09(strA09, ": ", str);
        }
        A0q(strA09);
        throw null;
    }

    public final void A0o(int i, String str) throws C0OZ {
        if (A0H(EnumC05380hK.ALLOW_UNQUOTED_CONTROL_CHARS)) {
            return;
        }
        A0q(C003303x.A0B("Illegal unquoted character (", A04((char) i), "): has to be escaped using backslash to be included in ", str));
        throw null;
    }

    public final void A0r(String str) throws C0OZ {
        A0q(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected end-of-input")));
        throw null;
    }

    @Override // kotlin.C0OW
    public final EnumC05350hH A0X() throws IOException {
        EnumC05350hH enumC05350hHA0e = A0e();
        return enumC05350hHA0e == EnumC05350hH.FIELD_NAME ? A0e() : enumC05350hHA0e;
    }

    public final void A0p(C05450hU c05450hU, C2Mt c2Mt, String str) throws IOException {
        try {
            c05450hU.A02(c2Mt, str);
        } catch (IllegalArgumentException e) {
            A0q(e.getMessage());
            throw null;
        }
    }

    public final void A0q(String str) throws C0OZ {
        throw new C0OZ(A0M(), str);
    }

    @Override // kotlin.C0OW
    public final EnumC05350hH A0W() {
        return this.A00;
    }

    public AnonymousClass082() {
    }
}
