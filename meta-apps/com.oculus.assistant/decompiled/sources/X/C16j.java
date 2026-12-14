package X;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.oacr.OacrConstants;
import java.io.Reader;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.16j, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16j extends C16m {
    public static final BigDecimal A0V;
    public static final BigDecimal A0W;
    public static final BigDecimal A0X;
    public static final BigDecimal A0Y;
    public static final BigInteger A0Z;
    public static final BigInteger A0a;
    public static final BigInteger A0b;
    public static final BigInteger A0c;
    public double A00;
    public int A01;
    public int A02;
    public long A0A;
    public C16t A0D;
    public AbstractC137717s A0E;
    public C137016v A0F;
    public Reader A0H;
    public BigDecimal A0I;
    public BigInteger A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public byte[] A0O;
    public char[] A0P;
    public final int A0R;
    public final AnonymousClass173 A0S;
    public final C16r A0T;
    public final AnonymousClass126 A0U;
    public int A06 = 0;
    public int A05 = 0;
    public long A0B = 0;
    public int A03 = 1;
    public int A04 = 0;
    public long A0C = 0;
    public int A09 = 1;
    public int A08 = 0;
    public char[] A0Q = null;
    public boolean A0N = false;
    public C10R A0G = null;
    public int A07 = 0;

    /* JADX WARN: Code restructure failed: missing block: B:165:0x0212, code lost:
    
        if (r4 == '\"') goto L130;
     */
    /* JADX WARN: Code restructure failed: missing block: B:356:0x04d4, code lost:
    
        if (r2 == 0) goto L360;
     */
    /* JADX WARN: Code restructure failed: missing block: B:357:0x0519, code lost:
    
        A12(r16, "Exponent indicator not followed by a digit");
     */
    /* JADX WARN: Code restructure failed: missing block: B:358:0x0520, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:409:0x030c, code lost:
    
        if (r7 != false) goto L193;
     */
    /* JADX WARN: Code restructure failed: missing block: B:416:0x03fa, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:418:0x03ff, code lost:
    
        if (r14 == 'e') goto L271;
     */
    /* JADX WARN: Code restructure failed: missing block: B:420:0x0403, code lost:
    
        if (r14 != 'E') goto L362;
     */
    /* JADX WARN: Code restructure failed: missing block: B:421:0x0521, code lost:
    
        r1 = r15 - 1;
        r20.A06 = r1;
        r20.A0U.A09(r3, r13, r1 - r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:422:0x052b, code lost:
    
        if (r2 >= 1) goto L367;
     */
    /* JADX WARN: Code restructure failed: missing block: B:423:0x052d, code lost:
    
        if (r12 >= 1) goto L367;
     */
    /* JADX WARN: Code restructure failed: missing block: B:424:0x052f, code lost:
    
        r20.A0L = r7;
        r20.A01 = r11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:425:0x0538, code lost:
    
        r20.A0L = r7;
        r20.A01 = r11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:426:0x0405, code lost:
    
        if (r15 >= r6) goto L192;
     */
    /* JADX WARN: Code restructure failed: missing block: B:427:0x0407, code lost:
    
        r14 = r15 + 1;
        r16 = r3[r15];
     */
    /* JADX WARN: Code restructure failed: missing block: B:428:0x040f, code lost:
    
        if (r16 == '-') goto L283;
     */
    /* JADX WARN: Code restructure failed: missing block: B:430:0x0413, code lost:
    
        if (r16 == '+') goto L283;
     */
    /* JADX WARN: Code restructure failed: missing block: B:431:0x0415, code lost:
    
        r15 = r14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:433:0x0416, code lost:
    
        r0 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:434:0x0418, code lost:
    
        if (r0 > '9') goto L493;
     */
    /* JADX WARN: Code restructure failed: missing block: B:435:0x041a, code lost:
    
        if (r0 < '0') goto L494;
     */
    /* JADX WARN: Code restructure failed: missing block: B:436:0x041c, code lost:
    
        r12 = r12 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:437:0x041e, code lost:
    
        if (r15 >= r6) goto L495;
     */
    /* JADX WARN: Code restructure failed: missing block: B:438:0x0420, code lost:
    
        r16 = r3[r15];
        r15 = r15 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:441:0x0517, code lost:
    
        if (r12 != 0) goto L362;
     */
    /* JADX WARN: Code restructure failed: missing block: B:443:0x0426, code lost:
    
        if (r14 >= r6) goto L192;
     */
    /* JADX WARN: Code restructure failed: missing block: B:444:0x0428, code lost:
    
        r15 = r14 + 1;
        r16 = r3[r14];
     */
    /* JADX WARN: Removed duplicated region for block: B:148:0x01eb A[LOOP:5: B:133:0x01a4->B:148:0x01eb, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:307:0x035f  */
    /* JADX WARN: Removed duplicated region for block: B:308:0x042d  */
    @Override // X.C16m, X.C16n
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C16t A0S() {
        /*
            Method dump skipped, instructions count: 1556
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16j.A0S():X.16t");
    }

    public static char A00(C16j c16j) {
        char[] cArr = c16j.A0P;
        int i = c16j.A06;
        c16j.A06 = i + 1;
        return cArr[i];
    }

    private int A01() {
        while (true) {
            if (this.A06 >= this.A05 && !A13()) {
                throw new AnonymousClass137(A0P(), AnonymousClass002.A07("Unexpected end-of-input within/between ", this.A0F.A00(), " entries"));
            }
            char[] cArr = this.A0P;
            int i = this.A06;
            int i2 = i + 1;
            this.A06 = i2;
            char c = cArr[i];
            if (c > ' ') {
                if (c != '/') {
                    return c;
                }
                A05();
            } else if (c == ' ') {
                continue;
            } else if (c == '\n') {
                this.A03++;
                this.A04 = i2;
            } else if (c == '\r') {
                A06();
            } else if (c != '\t') {
                A0q(c);
                throw null;
            }
        }
    }

    private final C16t A02(int i, boolean z) {
        String str;
        if (i == 73) {
            if (this.A06 < this.A05 || A13()) {
                i = A00(this);
                if (i == 78) {
                    str = z ? "-INF" : "+INF";
                } else if (i == 110) {
                    str = z ? "-Infinity" : "+Infinity";
                }
                A09(str, 3);
                if (A0m(AnonymousClass172.ALLOW_NON_NUMERIC_NUMBERS)) {
                    return A0y(str, z ? Double.NEGATIVE_INFINITY : Double.POSITIVE_INFINITY);
                }
                A0u(AnonymousClass002.A07("Non-standard token '", str, "': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow"));
            } else {
                A0v(" in a value");
            }
            throw null;
        }
        A12(i, "expected digit (0-9) to follow minus sign, for valid numeric value");
        throw null;
    }

    public static final IllegalArgumentException A03(C16o c16o, String str, int i, int i2) {
        String str2;
        StringBuilder A0L;
        String str3;
        if (i <= 32) {
            A0L = AnonymousClass000.A0O("Illegal white space character (code 0x");
            C0S9.A1J(A0L, i);
            A0L.append(") as character #");
            A0L.append(i2 + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c = c16o.A00;
            if (i == c) {
                A0L = AnonymousClass000.A0O("Unexpected padding character ('");
                A0L.append(c);
                A0L.append("') as character #");
                A0L.append(i2 + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(i) || Character.isISOControl(i)) {
                    A0L = AnonymousClass000.A0L();
                    str3 = "Illegal character (code 0x";
                } else {
                    A0L = AnonymousClass000.A0O("Illegal character '");
                    A0L.append((char) i);
                    str3 = "' (code 0x";
                }
                A0L.append(str3);
                C0S9.A1J(A0L, i);
            }
        }
        String A0G = AnonymousClass000.A0G(str2, A0L);
        if (str != null) {
            A0G = AnonymousClass002.A07(A0G, ": ", str);
        }
        return AnonymousClass000.A09(A0G);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0043 A[LOOP:1: B:3:0x0011->B:17:0x0043, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String A04(int r6, int r7, int r8) {
        /*
            r5 = this;
            X.126 r4 = r5.A0U
            char[] r1 = r5.A0P
            int r0 = r5.A06
            int r0 = r0 - r6
            r4.A09(r1, r6, r0)
            char[] r3 = r4.A0D()
            int r1 = r4.A00
        L10:
            r2 = r1
        L11:
            int r1 = r5.A06
            int r0 = r5.A05
            if (r1 < r0) goto L2b
            boolean r0 = r5.A13()
            if (r0 != 0) goto L2b
            java.lang.String r2 = ": was expecting closing '"
            char r1 = (char) r8
            java.lang.String r0 = "' for name"
            java.lang.String r0 = X.AnonymousClass002.A04(r2, r0, r1)
            r5.A0v(r0)
            r0 = 0
            throw r0
        L2b:
            char r1 = A00(r5)
            r0 = 92
            if (r1 > r0) goto L6c
            if (r1 != r0) goto L49
            char r0 = r5.A0w()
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
            X.16r r0 = r5.A0T
            java.lang.String r0 = r0.A03(r3, r2, r1, r7)
            return r0
        L63:
            r0 = 32
            if (r1 >= r0) goto L6c
            java.lang.String r0 = "name"
            r5.A0s(r1, r0)
        L6c:
            r0 = r1
            goto L39
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16j.A04(int, int, int):java.lang.String");
    }

    private void A05() {
        char c;
        if (A0m(AnonymousClass172.ALLOW_COMMENTS)) {
            if (this.A06 < this.A05 || A13()) {
                char[] cArr = this.A0P;
                int i = this.A06;
                int i2 = i + 1;
                this.A06 = i2;
                char c2 = cArr[i];
                if (c2 == '/') {
                    while (true) {
                        if (i2 >= this.A05 && !A13()) {
                            return;
                        }
                        char[] cArr2 = this.A0P;
                        int i3 = this.A06;
                        i2 = i3 + 1;
                        this.A06 = i2;
                        c = cArr2[i3];
                        if (c < ' ') {
                            if (c == '\n') {
                                this.A03++;
                                this.A04 = i2;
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
                        if (this.A06 >= this.A05 && !A13()) {
                            break;
                        }
                        char[] cArr3 = this.A0P;
                        int i4 = this.A06;
                        int i5 = i4 + 1;
                        this.A06 = i5;
                        c = cArr3[i4];
                        if (c <= '*') {
                            if (c == '*') {
                                if (i5 >= this.A05 && !A13()) {
                                    break;
                                }
                                char[] cArr4 = this.A0P;
                                int i6 = this.A06;
                                if (cArr4[i6] == '/') {
                                    this.A06 = i6 + 1;
                                    return;
                                }
                            } else if (c >= ' ') {
                                continue;
                            } else if (c == '\n') {
                                this.A03++;
                                this.A04 = i5;
                            } else if (c == '\r') {
                                A06();
                            } else if (c != '\t') {
                                break;
                            }
                        }
                    }
                } else {
                    A0r(c2, "was expecting either '*' or '/' for a comment");
                }
                A0q(c);
            }
            A0v(" in a comment");
        } else {
            A0r(47, "maybe a (non-standard) comment? (not recognized as one since Feature 'ALLOW_COMMENTS' not enabled for parser)");
        }
        throw null;
    }

    private final void A06() {
        if (this.A06 < this.A05 || A13()) {
            char[] cArr = this.A0P;
            int i = this.A06;
            if (cArr[i] == '\n') {
                this.A06 = i + 1;
            }
        }
        this.A03++;
        this.A04 = this.A06;
    }

    public static final void A07(C16j c16j) {
        int i = c16j.A06;
        int i2 = c16j.A05;
        if (i < i2) {
            int[] iArr = AnonymousClass164.A04;
            int length = iArr.length;
            while (true) {
                char[] cArr = c16j.A0P;
                char c = cArr[i];
                if (c >= length || iArr[c] == 0) {
                    i++;
                    if (i >= i2) {
                        break;
                    }
                } else if (c == '\"') {
                    c16j.A0U.A09(cArr, i, i - i);
                    c16j.A06 = i + 1;
                    return;
                }
            }
        }
        AnonymousClass126 anonymousClass126 = c16j.A0U;
        char[] cArr2 = c16j.A0P;
        int i3 = i - i;
        anonymousClass126.A08 = null;
        anonymousClass126.A02 = -1;
        anonymousClass126.A01 = 0;
        anonymousClass126.A04 = null;
        anonymousClass126.A09 = null;
        if (anonymousClass126.A06) {
            AnonymousClass126.A00(anonymousClass126);
        } else if (anonymousClass126.A07 == null) {
            anonymousClass126.A07 = AnonymousClass126.A03(anonymousClass126, i3);
        }
        anonymousClass126.A03 = 0;
        anonymousClass126.A00 = 0;
        anonymousClass126.A08(cArr2, i, i3);
        c16j.A06 = i;
        char[] A0D = anonymousClass126.A0D();
        int i4 = anonymousClass126.A00;
        while (true) {
            int i5 = i4;
            if (c16j.A06 >= c16j.A05 && !c16j.A13()) {
                c16j.A0v(": was expecting closing quote for a string value");
                throw null;
            }
            char A00 = A00(c16j);
            if (A00 <= '\\') {
                if (A00 == '\\') {
                    A00 = c16j.A0w();
                } else if (A00 <= '\"') {
                    if (A00 == '\"') {
                        anonymousClass126.A00 = i4;
                        return;
                    } else if (A00 < ' ') {
                        c16j.A0s(A00, "string value");
                    }
                }
            }
            if (i4 >= A0D.length) {
                A0D = anonymousClass126.A0C();
                i5 = 0;
            }
            i4 = i5 + 1;
            A0D[i5] = A00;
        }
    }

    public static final void A08(C16j c16j, int i) {
        BigDecimal bigDecimal;
        int i2;
        int i3;
        C16t c16t = ((C16m) c16j).A00;
        if (c16t != C16t.VALUE_NUMBER_INT) {
            if (c16t != C16t.VALUE_NUMBER_FLOAT) {
                c16j.A0u(AnonymousClass000.A0G(") not numeric, can not use numeric value accessors", AnonymousClass000.A0M(c16t, "Current token (")));
                throw null;
            }
            int i4 = 16;
            try {
                if (i == 16) {
                    AnonymousClass126 anonymousClass126 = c16j.A0U;
                    char[] cArr = anonymousClass126.A09;
                    if (cArr == null) {
                        int i5 = anonymousClass126.A02;
                        if (i5 >= 0) {
                            bigDecimal = new BigDecimal(anonymousClass126.A08, i5, anonymousClass126.A01);
                        } else if (anonymousClass126.A03 == 0) {
                            bigDecimal = new BigDecimal(anonymousClass126.A07, 0, anonymousClass126.A00);
                        } else {
                            cArr = anonymousClass126.A0A();
                        }
                        c16j.A0I = bigDecimal;
                    }
                    bigDecimal = new BigDecimal(cArr);
                    c16j.A0I = bigDecimal;
                } else {
                    c16j.A00 = C16y.A00(c16j.A0U.A05());
                    i4 = 8;
                }
                c16j.A07 = i4;
                return;
            } catch (NumberFormatException e) {
                throw new AnonymousClass137(c16j.A0P(), AnonymousClass002.A07("Malformed numeric value '", c16j.A0U.A05(), "'"), e);
            }
        }
        AnonymousClass126 anonymousClass1262 = c16j.A0U;
        char[] A0E = anonymousClass1262.A0E();
        int i6 = anonymousClass1262.A02;
        if (i6 < 0) {
            i6 = 0;
        }
        int i7 = c16j.A01;
        boolean z = c16j.A0L;
        if (z) {
            i6++;
        }
        int i8 = 1;
        if (i7 <= 9) {
            i3 = C16y.A02(A0E, i6, i7);
            if (z) {
                i3 = -i3;
            }
        } else {
            if (i7 > 18) {
                String A05 = anonymousClass1262.A05();
                try {
                    String str = c16j.A0L ? C16y.A00 : "9223372036854775807";
                    int length = str.length();
                    if (i7 >= length) {
                        if (i7 <= length) {
                            int i9 = 0;
                            while (true) {
                                int charAt = A0E[i6 + i9] - str.charAt(i9);
                                if (charAt == 0) {
                                    i9++;
                                    if (i9 >= length) {
                                        break;
                                    }
                                } else if (charAt < 0) {
                                }
                            }
                        }
                        c16j.A0J = new BigInteger(A05);
                        i2 = 4;
                        c16j.A07 = i2;
                        return;
                    }
                    c16j.A0A = Long.parseLong(A05);
                    i2 = 2;
                    c16j.A07 = i2;
                    return;
                } catch (NumberFormatException e2) {
                    throw new AnonymousClass137(c16j.A0P(), AnonymousClass002.A07("Malformed numeric value '", A05, "'"), e2);
                }
            }
            int i10 = i7 - 9;
            long A02 = (C16y.A02(A0E, i6, i10) * 1000000000) + C16y.A02(A0E, i6 + i10, 9);
            if (z) {
                A02 = -A02;
            }
            if (i7 != 10 || (!z ? A02 <= 2147483647L : A02 >= -2147483648L)) {
                c16j.A0A = A02;
                i8 = 2;
                c16j.A07 = i8;
            }
            i3 = (int) A02;
        }
        c16j.A02 = i3;
        c16j.A07 = i8;
    }

    private final char A0w() {
        int i;
        if (this.A06 < this.A05 || A13()) {
            char[] cArr = this.A0P;
            int i2 = this.A06;
            int i3 = i2 + 1;
            this.A06 = i3;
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
                        if (i3 < this.A05 || A13()) {
                            char[] cArr2 = this.A0P;
                            int i6 = this.A06;
                            i3 = i6 + 1;
                            this.A06 = i3;
                            char c2 = cArr2[i6];
                            if (c2 > 127 || (i = AnonymousClass164.A03[c2]) < 0) {
                                A0r(c2, "expected a hex-digit for character escape sequence");
                            } else {
                                i5 = (i5 << 4) | i;
                                i4++;
                            }
                        }
                    } while (i4 < 4);
                    return (char) i5;
                }
                if (!A0m(AnonymousClass172.ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER) && (c != '\'' || !A0m(AnonymousClass172.ALLOW_SINGLE_QUOTES))) {
                    A0u(AnonymousClass002.A02("Unrecognized character escape ", C16m.A0A(c)));
                }
                throw null;
            }
            return c;
        }
        A0v(" in character escape sequence");
        throw null;
    }

    private final C16t A0y(String str, double d) {
        AnonymousClass126 anonymousClass126 = this.A0U;
        anonymousClass126.A08 = null;
        anonymousClass126.A02 = -1;
        anonymousClass126.A01 = 0;
        anonymousClass126.A04 = str;
        anonymousClass126.A09 = null;
        if (anonymousClass126.A06) {
            AnonymousClass126.A00(anonymousClass126);
        }
        anonymousClass126.A00 = 0;
        this.A00 = d;
        this.A07 = 8;
        return C16t.VALUE_NUMBER_FLOAT;
    }

    private final void A11(int i, char c) {
        StringBuilder A0O = AnonymousClass000.A0O(OacrConstants.AUTO_SPEECH_DOMAIN);
        C137016v c137016v = this.A0F;
        String A0E = AnonymousClass000.A0E(new AnonymousClass136(this.A0S.A04, c137016v.A01, c137016v.A00, -1L, -1L), A0O);
        StringBuilder A0O2 = AnonymousClass000.A0O("Unexpected close marker '");
        A0O2.append((char) i);
        A0O2.append("': expected '");
        A0O2.append(c);
        A0O2.append("' (for ");
        A0O2.append(this.A0F.A00());
        A0O2.append(" starting at ");
        A0O2.append(A0E);
        A0u(AnonymousClass000.A0G(")", A0O2));
        throw null;
    }

    private final void A12(int i, String str) {
        String A07 = AnonymousClass002.A07("Unexpected character (", C16m.A0A(i), ") in numeric value");
        if (str != null) {
            A07 = AnonymousClass002.A07(A07, ": ", str);
        }
        A0u(A07);
        throw null;
    }

    private final boolean A13() {
        long j = this.A0B;
        int i = this.A05;
        this.A0B = j + i;
        this.A04 -= i;
        Reader reader = this.A0H;
        if (reader != null) {
            char[] cArr = this.A0P;
            int read = reader.read(cArr, 0, cArr.length);
            if (read > 0) {
                this.A06 = 0;
                this.A05 = read;
                return true;
            }
            Reader reader2 = this.A0H;
            if (reader2 != null) {
                reader2.close();
                this.A0H = null;
            }
            if (read == 0) {
                throw C0S9.A0P(AnonymousClass002.A01("Reader returned 0 characters when trying to read ", this.A05));
            }
        }
        return false;
    }

    @Override // X.C16n
    public final String A0b() {
        if (((C16m) this).A00 != C16t.VALUE_STRING) {
            return super.A0c(null);
        }
        if (this.A0M) {
            this.A0M = false;
            A07(this);
        }
        return this.A0U.A05();
    }

    @Override // X.C16m, X.C16n
    public final String A0c(String str) {
        if (((C16m) this).A00 != C16t.VALUE_STRING) {
            return super.A0c(str);
        }
        if (this.A0M) {
            this.A0M = false;
            A07(this);
        }
        return this.A0U.A05();
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0012, code lost:
    
        if (r3 <= 127) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A0x(X.C16o r2, char r3, int r4) {
        /*
            r1 = this;
            r0 = 92
            if (r3 != r0) goto L1b
            char r3 = r1.A0w()
            r0 = 32
            if (r3 > r0) goto L10
            if (r4 != 0) goto L14
            r0 = -1
            return r0
        L10:
            r0 = 127(0x7f, float:1.78E-43)
            if (r3 > r0) goto L1b
        L14:
            int[] r0 = r2.A04
            r0 = r0[r3]
            if (r0 < 0) goto L1b
            return r0
        L1b:
            r0 = 0
            java.lang.IllegalArgumentException r0 = A03(r2, r0, r3, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16j.A0x(X.16o, char, int):int");
    }

    public final void A0z() {
        this.A0U.A06();
        char[] cArr = this.A0Q;
        if (cArr != null) {
            this.A0Q = null;
            AnonymousClass173 anonymousClass173 = this.A0S;
            if (cArr == anonymousClass173.A01) {
                anonymousClass173.A01 = null;
                anonymousClass173.A03.A00[3] = cArr;
            }
            throw AnonymousClass000.A09("Trying to release buffer not owned by the context");
        }
        char[] cArr2 = this.A0P;
        if (cArr2 != null) {
            this.A0P = null;
            AnonymousClass173 anonymousClass1732 = this.A0S;
            if (cArr2 == anonymousClass1732.A02) {
                anonymousClass1732.A02 = null;
                anonymousClass1732.A03.A00[0] = cArr2;
                return;
            }
            throw AnonymousClass000.A09("Trying to release buffer not owned by the context");
        }
    }

    static {
        BigInteger valueOf = BigInteger.valueOf(-2147483648L);
        A0b = valueOf;
        BigInteger valueOf2 = BigInteger.valueOf(2147483647L);
        A0Z = valueOf2;
        BigInteger valueOf3 = BigInteger.valueOf(Long.MIN_VALUE);
        A0c = valueOf3;
        BigInteger valueOf4 = BigInteger.valueOf(RecyclerView.FOREVER_NS);
        A0a = valueOf4;
        A0Y = new BigDecimal(valueOf3);
        A0W = new BigDecimal(valueOf4);
        A0X = new BigDecimal(valueOf);
        A0V = new BigDecimal(valueOf2);
    }

    public C16j(AbstractC137717s abstractC137717s, AnonymousClass173 anonymousClass173, C16r c16r, Reader reader, int i) {
        ((C16n) this).A00 = i;
        this.A0S = anonymousClass173;
        C12070ww c12070ww = anonymousClass173.A03;
        this.A0U = new AnonymousClass126(c12070ww);
        this.A0F = new C137016v(null, 0, 1, 0);
        this.A0M = false;
        this.A0H = reader;
        if (anonymousClass173.A02 != null) {
            throw AnonymousClass000.A0A("Trying to call same allocXxx() method second time");
        }
        char[][] cArr = c12070ww.A00;
        char[] cArr2 = cArr[0];
        if (cArr2 == null || cArr2.length < 2000) {
            cArr2 = new char[RecyclerView.MAX_SCROLL_DURATION];
        } else {
            cArr[0] = null;
        }
        anonymousClass173.A02 = cArr2;
        this.A0P = cArr2;
        this.A0E = abstractC137717s;
        this.A0T = c16r;
        this.A0R = c16r.A08;
    }

    private final void A09(String str, int i) {
        char c;
        int length = str.length();
        while (true) {
            if ((this.A06 >= this.A05 && !A13()) || this.A0P[this.A06] != str.charAt(i)) {
                break;
            }
            int i2 = this.A06 + 1;
            this.A06 = i2;
            i++;
            if (i >= length) {
                if ((i2 >= this.A05 && !A13()) || (c = this.A0P[this.A06]) < '0' || c == ']' || c == '}' || !Character.isJavaIdentifierPart(c)) {
                    return;
                }
            }
        }
        StringBuilder A0O = AnonymousClass000.A0O(str.substring(0, i));
        while (true) {
            if (this.A06 >= this.A05 && !A13()) {
                break;
            }
            char c2 = this.A0P[this.A06];
            if (!Character.isJavaIdentifierPart(c2)) {
                break;
            }
            this.A06++;
            A0O.append(c2);
        }
        A0u(AnonymousClass002.A07("Unrecognized token '", A0O.toString(), "': was expecting "));
        throw null;
    }

    public final void A10() {
        if (A13()) {
            return;
        }
        A0v(AnonymousClass000.A0E(((C16m) this).A00, AnonymousClass000.A0O(" in ")));
        throw null;
    }
}
