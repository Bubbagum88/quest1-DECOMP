package kotlin;

import java.io.IOException;
import java.io.Reader;
import java.io.Writer;

/* renamed from: X.048, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass048 extends C07x {
    public Reader A00;
    public boolean A01;
    public char[] A02;
    public C19q A03;
    public final int A04;
    public final C1AM A05;

    /* JADX WARN: Code restructure failed: missing block: B:166:0x021d, code lost:
    
        if (r3 == '\"') goto L131;
     */
    /* JADX WARN: Code restructure failed: missing block: B:318:0x043a, code lost:
    
        if (r8 == 0) goto L288;
     */
    /* JADX WARN: Code restructure failed: missing block: B:319:0x043c, code lost:
    
        r0 = "Decimal point not followed by a digit";
     */
    /* JADX WARN: Code restructure failed: missing block: B:320:0x04ed, code lost:
    
        A16(r13, r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:321:0x04f0, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:330:0x050d, code lost:
    
        if (r5 < 1) goto L356;
     */
    /* JADX WARN: Code restructure failed: missing block: B:331:0x050f, code lost:
    
        r20.A0I = r7;
        r20.A05 = r9;
        r20.A06 = 0;
        r17 = kotlin.C19p.VALUE_NUMBER_INT;
     */
    /* JADX WARN: Code restructure failed: missing block: B:354:0x04bf, code lost:
    
        if (r5 != 0) goto L351;
     */
    /* JADX WARN: Code restructure failed: missing block: B:355:0x04eb, code lost:
    
        r0 = "Exponent indicator not followed by a digit";
     */
    /* JADX WARN: Code restructure failed: missing block: B:406:0x030d, code lost:
    
        if (r7 != false) goto L192;
     */
    /* JADX WARN: Code restructure failed: missing block: B:420:0x04fd, code lost:
    
        if (r12 < 1) goto L356;
     */
    /* JADX WARN: Code restructure failed: missing block: B:426:0x0414, code lost:
    
        r15 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:436:0x04e9, code lost:
    
        if (r12 == 0) goto L344;
     */
    /* JADX WARN: Removed duplicated region for block: B:149:0x01f6 A[LOOP:5: B:134:0x01af->B:149:0x01f6, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:308:0x0360  */
    /* JADX WARN: Removed duplicated region for block: B:309:0x0422  */
    @Override // kotlin.C0Hj, kotlin.C0qP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C19p A0U() throws java.io.IOException, kotlin.C0qQ {
        /*
            Method dump skipped, instructions count: 1536
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass048.A0U():X.19p");
    }

    public static char A00(AnonymousClass048 anonymousClass048) {
        char[] cArr = anonymousClass048.A02;
        int i = ((C07x) anonymousClass048).A04;
        ((C07x) anonymousClass048).A04 = i + 1;
        return cArr[i];
    }

    private int A01() throws IOException, C0qQ {
        while (true) {
            if (super.A04 >= super.A03 && !A17()) {
                throw new C0qQ(A0Q(), C03K.A0C("Unexpected end-of-input within/between ", this.A0D.A00(), " entries"));
            }
            char[] cArr = this.A02;
            int i = super.A04;
            int i2 = i + 1;
            super.A04 = i2;
            char c = cArr[i];
            if (c > ' ') {
                if (c != '/') {
                    return c;
                }
                A04();
            } else if (c == ' ') {
                continue;
            } else if (c == '\n') {
                super.A01++;
                super.A02 = i2;
            } else if (c == '\r') {
                A06();
            } else if (c != '\t') {
                A0u(c);
                throw null;
            }
        }
    }

    private final C19p A02(int i, boolean z) throws IOException, C0qQ {
        String str;
        if (i == 73) {
            if (super.A04 < super.A03 || A17()) {
                i = A00(this);
                if (i == 78) {
                    str = z ? "-INF" : "+INF";
                } else if (i == 110) {
                    str = z ? "-Infinity" : "+Infinity";
                }
                A07(str, 3);
                if (A0p(C19l.ALLOW_NON_NUMERIC_NUMBERS)) {
                    return A12(str, z ? Double.NEGATIVE_INFINITY : Double.POSITIVE_INFINITY);
                }
                A0y(C03K.A0C("Non-standard token '", str, "': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow"));
            } else {
                A0z(" in a value");
            }
            throw null;
        }
        A16(i, "expected digit (0-9) to follow minus sign, for valid numeric value");
        throw null;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0043 A[LOOP:1: B:3:0x0011->B:17:0x0043, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String A03(int r6, int r7, int r8) throws java.io.IOException, kotlin.C0qQ {
        /*
            r5 = this;
            X.1AW r4 = r5.A0O
            char[] r1 = r5.A02
            int r0 = r5.A04
            int r0 = r0 - r6
            r4.A09(r1, r6, r0)
            char[] r3 = r4.A0D()
            int r1 = r4.A00
        L10:
            r2 = r1
        L11:
            int r1 = r5.A04
            int r0 = r5.A03
            if (r1 < r0) goto L2b
            boolean r0 = r5.A17()
            if (r0 != 0) goto L2b
            java.lang.String r2 = ": was expecting closing '"
            char r1 = (char) r8
            java.lang.String r0 = "' for name"
            java.lang.String r0 = kotlin.C03K.A07(r2, r0, r1)
            r5.A0z(r0)
            r0 = 0
            throw r0
        L2b:
            char r1 = A00(r5)
            r0 = 92
            if (r1 > r0) goto L6c
            if (r1 != r0) goto L49
            char r0 = r5.A10()
        L39:
            int r7 = r7 * 33
            int r7 = r7 + r1
            int r1 = r2 + 1
            r3[r2] = r0
            int r0 = r3.length
            if (r1 < r0) goto L10
            char[] r3 = r4.A0C()
            r2 = 0
            goto L11
        L49:
            if (r1 > r8) goto L6c
            if (r1 != r8) goto L63
            r4.A00 = r2
            char[] r3 = r4.A0E()
            int r2 = r4.A02
            if (r2 >= 0) goto L58
            r2 = 0
        L58:
            int r1 = r4.A04()
            X.1AM r0 = r5.A05
            java.lang.String r0 = r0.A03(r3, r2, r1, r7)
            return r0
        L63:
            r0 = 32
            if (r1 >= r0) goto L6c
            java.lang.String r0 = "name"
            r5.A0w(r1, r0)
        L6c:
            r0 = r1
            goto L39
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass048.A03(int, int, int):java.lang.String");
    }

    private void A04() throws IOException, C0qQ {
        char c;
        if (A0p(C19l.ALLOW_COMMENTS)) {
            if (super.A04 < super.A03 || A17()) {
                char[] cArr = this.A02;
                int i = super.A04;
                int i2 = i + 1;
                super.A04 = i2;
                char c2 = cArr[i];
                if (c2 == '/') {
                    while (true) {
                        if (i2 >= super.A03 && !A17()) {
                            return;
                        }
                        char[] cArr2 = this.A02;
                        int i3 = super.A04;
                        i2 = i3 + 1;
                        super.A04 = i2;
                        c = cArr2[i3];
                        if (c < ' ') {
                            if (c == '\n') {
                                super.A01++;
                                super.A02 = i2;
                                return;
                            } else if (c == '\r') {
                                A06();
                                return;
                            } else if (c != '\t') {
                                break;
                            }
                        }
                    }
                } else if (c2 == '*') {
                    while (true) {
                        if (super.A04 >= super.A03 && !A17()) {
                            break;
                        }
                        char[] cArr3 = this.A02;
                        int i4 = super.A04;
                        int i5 = i4 + 1;
                        super.A04 = i5;
                        c = cArr3[i4];
                        if (c <= '*') {
                            if (c == '*') {
                                if (i5 >= super.A03 && !A17()) {
                                    break;
                                }
                                char[] cArr4 = this.A02;
                                int i6 = super.A04;
                                if (cArr4[i6] == '/') {
                                    super.A04 = i6 + 1;
                                    return;
                                }
                            } else if (c >= ' ') {
                                continue;
                            } else if (c == '\n') {
                                super.A01++;
                                super.A02 = i5;
                            } else if (c == '\r') {
                                A06();
                            } else if (c != '\t') {
                                break;
                            }
                        }
                    }
                } else {
                    A0v(c2, "was expecting either '*' or '/' for a comment");
                }
                A0u(c);
            }
            A0z(" in a comment");
        } else {
            A0v(47, "maybe a (non-standard) comment? (not recognized as one since Feature 'ALLOW_COMMENTS' not enabled for parser)");
        }
        throw null;
    }

    private final void A05() throws IOException, C0qQ {
        int i = super.A04;
        int i2 = super.A03;
        if (i < i2) {
            int[] iArr = C1A3.A04;
            int length = iArr.length;
            while (true) {
                char[] cArr = this.A02;
                char c = cArr[i];
                if (c >= length || iArr[c] == 0) {
                    i++;
                    if (i >= i2) {
                        break;
                    }
                } else if (c == '\"') {
                    this.A0O.A09(cArr, i, i - i);
                    super.A04 = i + 1;
                    return;
                }
            }
        }
        C1AW c1aw = this.A0O;
        char[] cArr2 = this.A02;
        int i3 = i - i;
        c1aw.A08 = null;
        c1aw.A02 = -1;
        c1aw.A01 = 0;
        c1aw.A04 = null;
        c1aw.A09 = null;
        if (c1aw.A06) {
            C1AW.A00(c1aw);
        } else if (c1aw.A07 == null) {
            c1aw.A07 = C1AW.A03(c1aw, i3);
        }
        c1aw.A03 = 0;
        c1aw.A00 = 0;
        c1aw.A08(cArr2, i, i3);
        super.A04 = i;
        char[] A0D = c1aw.A0D();
        int i4 = c1aw.A00;
        while (true) {
            int i5 = i4;
            if (super.A04 >= super.A03 && !A17()) {
                A0z(": was expecting closing quote for a string value");
                throw null;
            }
            char A00 = A00(this);
            if (A00 <= '\\') {
                if (A00 == '\\') {
                    A00 = A10();
                } else if (A00 <= '\"') {
                    if (A00 == '\"') {
                        c1aw.A00 = i4;
                        return;
                    } else if (A00 < ' ') {
                        A0w(A00, "string value");
                    }
                }
            }
            if (i4 >= A0D.length) {
                A0D = c1aw.A0C();
                i5 = 0;
            }
            i4 = i5 + 1;
            A0D[i5] = A00;
        }
    }

    private final void A06() throws IOException {
        if (super.A04 < super.A03 || A17()) {
            char[] cArr = this.A02;
            int i = super.A04;
            if (cArr[i] == '\n') {
                super.A04 = i + 1;
            }
        }
        super.A01++;
        super.A02 = super.A04;
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final int A0J() throws IOException, C0qQ {
        C19p c19p = ((C0Hj) this).A00;
        if (c19p == null) {
            return 0;
        }
        switch (c19p.ordinal()) {
            case 5:
                return this.A0D.A02.length();
            case 6:
            default:
                return c19p.asCharArray().length;
            case 7:
                if (this.A01) {
                    this.A01 = false;
                    A05();
                    break;
                }
                break;
            case 8:
            case 9:
                break;
        }
        return this.A0O.A04();
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final int A0K() throws IOException, C0qQ {
        C19p c19p = ((C0Hj) this).A00;
        if (c19p != null) {
            switch (c19p.ordinal()) {
                case 7:
                    if (this.A01) {
                        this.A01 = false;
                        A05();
                        break;
                    }
                    break;
            }
            int i = this.A0O.A02;
            if (i < 0) {
                return 0;
            }
            return i;
        }
        return 0;
    }

    @Override // kotlin.C0qP
    public final int A0M(Writer writer) throws IOException {
        int i = super.A03;
        int i2 = super.A04;
        int i3 = i - i2;
        if (i3 < 1) {
            return 0;
        }
        writer.write(this.A02, i2, i3);
        return i3;
    }

    @Override // kotlin.C0qP
    public final String A0b() throws IOException, C0qQ {
        if (((C0Hj) this).A00 != C19p.VALUE_STRING) {
            return super.A0f(null);
        }
        if (this.A01) {
            this.A01 = false;
            A05();
        }
        return this.A0O.A05();
    }

    @Override // kotlin.C0qP
    public final String A0c() throws IOException, C0qQ {
        C0qN A02;
        if (((C0Hj) this).A00 == C19p.FIELD_NAME) {
            this.A0H = false;
            C19p c19p = this.A0C;
            this.A0C = null;
            ((C0Hj) this).A00 = c19p;
            if (c19p == C19p.VALUE_STRING) {
                if (this.A01) {
                    this.A01 = false;
                    A05();
                }
                return this.A0O.A05();
            }
            if (c19p == C19p.START_ARRAY) {
                A02 = this.A0D.A01(this.A09, this.A08);
            } else if (c19p == C19p.START_OBJECT) {
                A02 = this.A0D.A02(this.A09, this.A08);
            }
            this.A0D = A02;
        } else if (A0U() == C19p.VALUE_STRING) {
            return A0e();
        }
        return null;
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final String A0e() throws IOException, C0qQ {
        C19p c19p = ((C0Hj) this).A00;
        if (c19p != C19p.VALUE_STRING) {
            if (c19p != null) {
                switch (c19p.ordinal()) {
                    case 5:
                        return this.A0D.A02;
                    case 6:
                    default:
                        return c19p.asString();
                    case 7:
                    case 8:
                    case 9:
                        break;
                }
            } else {
                return null;
            }
        } else if (this.A01) {
            this.A01 = false;
            A05();
        }
        return this.A0O.A05();
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final String A0f(String str) throws IOException, C0qQ {
        if (((C0Hj) this).A00 != C19p.VALUE_STRING) {
            return super.A0f(str);
        }
        if (this.A01) {
            this.A01 = false;
            A05();
        }
        return this.A0O.A05();
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final byte[] A0r(C19d c19d) throws IOException, C0qQ {
        int A11;
        int i;
        C19p c19p = ((C0Hj) this).A00;
        if (c19p != C19p.VALUE_STRING && (c19p != C19p.VALUE_EMBEDDED_OBJECT || this.A0L == null)) {
            A0y(AnonymousClass001.A0Z(") not VALUE_STRING or VALUE_EMBEDDED_OBJECT, can not access as binary", AnonymousClass001.A0h(c19p, "Current token (")));
            throw null;
        }
        if (!this.A01) {
            byte[] bArr = this.A0L;
            if (bArr != null) {
                return bArr;
            }
            C1AT c1at = this.A0E;
            if (c1at == null) {
                this.A0E = new C1AT();
            } else {
                c1at.A01();
            }
            C1AT c1at2 = this.A0E;
            A0x(c19d, c1at2, A0e());
            byte[] A05 = c1at2.A05();
            this.A0L = A05;
            return A05;
        }
        try {
            C1AT c1at3 = this.A0E;
            if (c1at3 == null) {
                this.A0E = new C1AT();
            } else {
                c1at3.A01();
            }
            C1AT c1at4 = this.A0E;
            while (true) {
                if (super.A04 >= super.A03) {
                    A14();
                }
                char A00 = A00(this);
                if (A00 > ' ') {
                    int i2 = A00 <= 127 ? c19d.A04[A00] : -1;
                    if (i2 < 0) {
                        if (A00 == '\"') {
                            break;
                        }
                        i2 = A11(c19d, A00, 0);
                        if (i2 < 0) {
                        }
                    }
                    if (super.A04 >= super.A03) {
                        A14();
                    }
                    char A002 = A00(this);
                    if (A002 > 127 || (A11 = c19d.A04[A002]) < 0) {
                        A11 = A11(c19d, A002, 1);
                    }
                    int i3 = (i2 << 6) | A11;
                    if (super.A04 >= super.A03) {
                        A14();
                    }
                    char[] cArr = this.A02;
                    int i4 = super.A04;
                    int i5 = i4 + 1;
                    super.A04 = i5;
                    char c = cArr[i4];
                    int i6 = c <= 127 ? c19d.A04[c] : -1;
                    if (i6 < 0) {
                        if (i6 == -2) {
                            if (i5 >= super.A03) {
                                A14();
                            }
                            char A003 = A00(this);
                            char c2 = c19d.A00;
                            if (A003 != c2) {
                                throw C07x.A08(c19d, C03K.A07("expected padding character '", "'", c2), A003, 3);
                            }
                            c1at4.A02(i3 >> 4);
                        } else {
                            if (c == '\"' && !c19d.A02) {
                                c1at4.A02(i3 >> 4);
                                break;
                            }
                            i6 = A11(c19d, c, 2);
                        }
                    }
                    int i7 = (i3 << 6) | i6;
                    if (super.A04 >= super.A03) {
                        A14();
                    }
                    char A004 = A00(this);
                    if (A004 <= 127) {
                        i = c19d.A04[A004];
                        if (i >= 0) {
                            c1at4.A03((i7 << 6) | i);
                        } else if (i == -2) {
                            c1at4.A04(i7 >> 2);
                        }
                    }
                    if (A004 == '\"' && !c19d.A02) {
                        c1at4.A04(i7 >> 2);
                        break;
                    }
                    i = A11(c19d, A004, 3);
                    c1at4.A03((i7 << 6) | i);
                }
            }
            byte[] A052 = c1at4.A05();
            this.A0L = A052;
            this.A01 = false;
            return A052;
        } catch (IllegalArgumentException e) {
            StringBuilder A0h = AnonymousClass001.A0h(c19d, "Failed to decode VALUE_STRING as base64 (");
            A0h.append("): ");
            throw new C0qQ(A0Q(), AnonymousClass001.A0Z(e.getMessage(), A0h));
        }
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final char[] A0s() throws IOException, C0qQ {
        C19p c19p = ((C0Hj) this).A00;
        if (c19p == null) {
            return null;
        }
        switch (c19p.ordinal()) {
            case 5:
                if (!this.A0H) {
                    String str = this.A0D.A02;
                    int length = str.length();
                    char[] cArr = this.A0M;
                    if (cArr == null) {
                        C1A5 c1a5 = this.A0N;
                        if (c1a5.A01 != null) {
                            throw AnonymousClass001.A0N("Trying to call same allocXxx() method second time");
                        }
                        C1AS c1as = c1a5.A03;
                        int i = length;
                        if (200 > length) {
                            i = 200;
                        }
                        char[][] cArr2 = c1as.A00;
                        cArr = cArr2[3];
                        if (cArr == null || cArr.length < i) {
                            cArr = new char[i];
                        } else {
                            cArr2[3] = null;
                        }
                        c1a5.A01 = cArr;
                    } else {
                        if (cArr.length < length) {
                            cArr = new char[length];
                        }
                        str.getChars(0, length, cArr, 0);
                        this.A0H = true;
                    }
                    this.A0M = cArr;
                    str.getChars(0, length, cArr, 0);
                    this.A0H = true;
                }
                return this.A0M;
            case 6:
            default:
                return c19p.asCharArray();
            case 7:
                if (this.A01) {
                    this.A01 = false;
                    A05();
                    break;
                }
                break;
            case 8:
            case 9:
                break;
        }
        return this.A0O.A0E();
    }

    @Override // kotlin.C07x
    public final char A10() throws IOException, C0qQ {
        int i;
        if (super.A04 < super.A03 || A17()) {
            char[] cArr = this.A02;
            int i2 = super.A04;
            int i3 = i2 + 1;
            super.A04 = i3;
            char c = cArr[i2];
            if (c != '\"' && c != '/' && c != '\\') {
                if (c == 'b') {
                    return '\b';
                }
                if (c == 'f') {
                    return '\f';
                }
                if (c == 'n') {
                    return '\n';
                }
                if (c == 'r') {
                    return '\r';
                }
                if (c == 't') {
                    return '\t';
                }
                if (c == 'u') {
                    int i4 = 0;
                    int i5 = 0;
                    do {
                        if (i3 < super.A03 || A17()) {
                            char[] cArr2 = this.A02;
                            int i6 = super.A04;
                            i3 = i6 + 1;
                            super.A04 = i3;
                            char c2 = cArr2[i6];
                            if (c2 > 127 || (i = C1A3.A03[c2]) < 0) {
                                A0v(c2, "expected a hex-digit for character escape sequence");
                            } else {
                                i5 = (i5 << 4) | i;
                                i4++;
                            }
                        }
                    } while (i4 < 4);
                    return (char) i5;
                }
                if (!A0p(C19l.ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER) && (c != '\'' || !A0p(C19l.ALLOW_SINGLE_QUOTES))) {
                    A0y(AnonymousClass001.A0Z(C0Hj.A0A(c), AnonymousClass001.A0i("Unrecognized character escape ")));
                }
                throw null;
            }
            return c;
        }
        A0z(" in character escape sequence");
        throw null;
    }

    @Override // kotlin.C07x
    public final boolean A17() throws IOException {
        long j = this.A0J;
        int i = super.A03;
        this.A0J = j + i;
        super.A02 -= i;
        Reader reader = this.A00;
        if (reader != null) {
            char[] cArr = this.A02;
            int read = reader.read(cArr, 0, cArr.length);
            if (read > 0) {
                super.A04 = 0;
                super.A03 = read;
                return true;
            }
            Reader reader2 = this.A00;
            if (reader2 != null) {
                if (this.A0N.A05 || A0p(C19l.AUTO_CLOSE_SOURCE)) {
                    reader2.close();
                }
                this.A00 = null;
            }
            if (read == 0) {
                throw AnonymousClass001.A0J(C03K.A03("Reader returned 0 characters when trying to read ", super.A03));
            }
        }
        return false;
    }

    public AnonymousClass048(C19q c19q, C1A5 c1a5, C1AM c1am, Reader reader, int i) {
        super(c1a5, i);
        this.A01 = false;
        this.A00 = reader;
        if (c1a5.A02 != null) {
            throw AnonymousClass001.A0N("Trying to call same allocXxx() method second time");
        }
        char[][] cArr = c1a5.A03.A00;
        char[] cArr2 = cArr[0];
        if (cArr2 == null || cArr2.length < 2000) {
            cArr2 = new char[2000];
        } else {
            cArr[0] = null;
        }
        c1a5.A02 = cArr2;
        this.A02 = cArr2;
        this.A03 = c19q;
        this.A05 = c1am;
        this.A04 = c1am.A08;
    }

    private final void A07(String str, int i) throws IOException, C0qQ {
        char c;
        int length = str.length();
        while (true) {
            if ((super.A04 >= super.A03 && !A17()) || this.A02[super.A04] != str.charAt(i)) {
                break;
            }
            int i2 = super.A04 + 1;
            super.A04 = i2;
            i++;
            if (i >= length) {
                if ((i2 >= super.A03 && !A17()) || (c = this.A02[super.A04]) < '0' || c == ']' || c == '}' || !Character.isJavaIdentifierPart(c)) {
                    return;
                }
            }
        }
        StringBuilder A0j = AnonymousClass001.A0j(str.substring(0, i));
        while (true) {
            if (super.A04 >= super.A03 && !A17()) {
                break;
            }
            char c2 = this.A02[super.A04];
            if (!Character.isJavaIdentifierPart(c2)) {
                break;
            }
            super.A04++;
            A0j.append(c2);
        }
        A0y(C03K.A0C("Unrecognized token '", A0j.toString(), "': was expecting "));
        throw null;
    }

    @Override // kotlin.C0qP
    public final C19q A0W() {
        return this.A03;
    }

    @Override // kotlin.C0qP
    public final Object A0Z() {
        return this.A00;
    }

    @Override // kotlin.C07x
    public final void A13() throws IOException {
        super.A13();
        char[] cArr = this.A02;
        if (cArr != null) {
            this.A02 = null;
            C1A5 c1a5 = this.A0N;
            if (cArr != c1a5.A02) {
                throw AnonymousClass001.A0M("Trying to release buffer not owned by the context");
            }
            c1a5.A02 = null;
            c1a5.A03.A00[0] = cArr;
        }
    }

    @Override // kotlin.C07x, kotlin.C0Hj, kotlin.C0qP, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        C1AM c1am;
        super.close();
        C1AM c1am2 = this.A05;
        if (!c1am2.A05 || (c1am = c1am2.A04) == null) {
            return;
        }
        int i = c1am2.A02;
        if (i > 12000 || c1am2.A01 > 63) {
            synchronized (c1am) {
                C1AM.A02(c1am);
                c1am.A05 = false;
            }
        } else if (i > c1am.A02) {
            synchronized (c1am) {
                c1am.A07 = c1am2.A07;
                c1am.A06 = c1am2.A06;
                c1am.A02 = c1am2.A02;
                c1am.A03 = c1am2.A03;
                c1am.A00 = c1am2.A00;
                c1am.A01 = c1am2.A01;
                c1am.A05 = false;
            }
        }
        c1am2.A05 = false;
    }

    @Override // kotlin.C0qP
    public final void A0k(C19q c19q) {
        this.A03 = c19q;
    }
}
