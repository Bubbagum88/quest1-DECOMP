package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.io.Closeable;
import java.io.IOException;
import java.io.Reader;
import java.util.Arrays;

/* renamed from: X.1ak, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29021ak implements Closeable {
    public int A04;
    public long A07;
    public int[] A09;
    public String A0A;
    public int[] A0B;
    public String[] A0C;
    public final Reader A0E;
    public Integer A08 = C1VU.A01;
    public final char[] A0D = new char[1024];
    public int A05 = 0;
    public int A00 = 0;
    public int A01 = 0;
    public int A02 = 0;
    public int A03 = 0;
    public int A06 = 1;

    public C29021ak(Reader reader) {
        int[] iArr = new int[32];
        this.A0B = iArr;
        iArr[0] = 6;
        this.A0C = new String[32];
        this.A09 = new int[32];
        this.A0E = reader;
    }

    private char A00() throws C29631bn {
        String strConcat;
        int i;
        if (this.A05 != this.A00 || A0E(1)) {
            char[] cArr = this.A0D;
            int i2 = this.A05;
            int i3 = i2 + 1;
            this.A05 = i3;
            char c = cArr[i2];
            if (c == '\n') {
                this.A01++;
                this.A02 = i3;
                return c;
            }
            if (c == '\"' || c == '\'' || c == '/' || c == '\\') {
                return c;
            }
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
                if (i2 + 5 <= this.A00 || A0E(4)) {
                    int i4 = this.A05;
                    int i5 = i4 + 4;
                    int i6 = 0;
                    while (i4 < i5) {
                        char c2 = cArr[i4];
                        int i7 = i6 << 4;
                        if (c2 >= '0') {
                            if (c2 <= '9') {
                                i = c2 - '0';
                            } else if (c2 >= 'a') {
                                if (c2 <= 'f') {
                                    i = c2 - 'W';
                                }
                            } else if (c2 >= 'A' && c2 <= 'F') {
                                i = c2 - '7';
                            }
                            i6 = i7 + i;
                            i4++;
                        }
                        strConcat = "Malformed Unicode escape \\u".concat(new String(cArr, i4, 4));
                    }
                    this.A05 = i5;
                    return (char) i6;
                }
                A0C("Unterminated escape sequence");
            } else {
                strConcat = "Invalid escape sequence";
            }
            A0C(strConcat);
        } else {
            A0C("Unterminated escape sequence");
        }
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0039, code lost:
    
        if (r5 != '/') goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x003b, code lost:
    
        r7.A05 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x003e, code lost:
    
        if (r1 != r2) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0040, code lost:
    
        r7.A05 = r6;
        r1 = A0E(2);
        r7.A05++;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x004c, code lost:
    
        if (r1 != false) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x004e, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x004f, code lost:
    
        r7.A05 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0053, code lost:
    
        if (r5 != '#') goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0055, code lost:
    
        A07();
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0059, code lost:
    
        A07();
        r2 = r7.A05;
        r1 = r3[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0062, code lost:
    
        if (r1 == '*') goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0064, code lost:
    
        if (r1 != '/') goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0066, code lost:
    
        r7.A05 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x006f, code lost:
    
        if (r7.A05 < r7.A00) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x0075, code lost:
    
        if (A0E(1) == false) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0077, code lost:
    
        r0 = r7.A05;
        r2 = r0 + 1;
        r7.A05 = r2;
        r1 = r3[r0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0081, code lost:
    
        if (r1 != '\n') goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0083, code lost:
    
        r7.A01++;
        r7.A02 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x008f, code lost:
    
        if (r1 != '\r') goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0093, code lost:
    
        r1 = r2 + 1;
        r7.A05 = r1;
        r4 = "*\/".length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x009d, code lost:
    
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00a1, code lost:
    
        if ((r1 + r4) <= r7.A00) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00a7, code lost:
    
        if (A0E(r4) != false) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00a9, code lost:
    
        A0C("Unterminated comment");
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00b2, code lost:
    
        throw X.C008403u.createAndThrow();
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00b3, code lost:
    
        r2 = r7.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00b9, code lost:
    
        if (r3[r2] != '\n') goto L58;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00bb, code lost:
    
        r7.A01++;
        r7.A02 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00c5, code lost:
    
        r1 = r7.A05 + 1;
        r7.A05 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00cc, code lost:
    
        r0 = r7.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00ce, code lost:
    
        if (r6 >= r4) goto L83;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00d7, code lost:
    
        if (r3[r0 + r6] != "*\/".charAt(r6)) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00d9, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:?, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:?, code lost:
    
        return r5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A01(boolean r8) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 240
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29021ak.A01(boolean):int");
    }

    public static IllegalStateException A02(C29021ak c29021ak, String str) {
        return AnonymousClass000.A0Y(AbstractC10410d4.A0a("Expected ", str, " but was ", AbstractC29391bL.A00(c29021ak.A0J()), c29021ak.A04(), "\nSee ", AbstractC10410d4.A0G("https://github.com/google/gson/blob/main/Troubleshooting.md#", c29021ak.A0J() == C1VU.A0a ? "adapter-not-null-safe" : "unexpected-json-structure")));
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x0059, code lost:
    
        A07();
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:32:0x0044. Please report as an issue. */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String A03() throws X.C29631bn {
        /*
            r6 = this;
            r1 = 0
            r2 = 0
        L2:
            r4 = 0
        L3:
            int r5 = r6.A05
            int r3 = r5 + r4
            int r0 = r6.A00
            if (r3 >= r0) goto L4a
            char[] r3 = r6.A0D
            int r5 = r5 + r4
            char r5 = r3[r5]
            r0 = 9
            if (r5 == r0) goto L5c
            r0 = 10
            if (r5 == r0) goto L5c
            r0 = 12
            if (r5 == r0) goto L5c
            r0 = 13
            if (r5 == r0) goto L5c
            r0 = 32
            if (r5 == r0) goto L5c
            r0 = 35
            if (r5 == r0) goto L59
            r0 = 44
            if (r5 == r0) goto L5c
            r0 = 47
            if (r5 == r0) goto L59
            r0 = 61
            if (r5 == r0) goto L59
            r0 = 123(0x7b, float:1.72E-43)
            if (r5 == r0) goto L5c
            r0 = 125(0x7d, float:1.75E-43)
            if (r5 == r0) goto L5c
            r0 = 58
            if (r5 == r0) goto L5c
            r0 = 59
            if (r5 == r0) goto L59
            switch(r5) {
                case 91: goto L5c;
                case 92: goto L59;
                case 93: goto L5c;
                default: goto L47;
            }
        L47:
            int r4 = r4 + 1
            goto L3
        L4a:
            char[] r3 = r6.A0D
            r0 = 1024(0x400, float:1.435E-42)
            if (r4 >= r0) goto L67
            int r0 = r4 + 1
            boolean r0 = r6.A0E(r0)
            if (r0 == 0) goto L5c
            goto L3
        L59:
            r6.A07()
        L5c:
            r2 = r4
            if (r1 != 0) goto L82
            int r0 = r6.A05
            java.lang.String r1 = new java.lang.String
            r1.<init>(r3, r0, r4)
            goto L8b
        L67:
            if (r1 != 0) goto L73
            r0 = 16
            int r0 = java.lang.Math.max(r4, r0)
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0m(r0)
        L73:
            r1.append(r3, r5, r4)
            int r0 = r6.A05
            int r0 = r0 + r4
            r6.A05 = r0
            r0 = 1
            boolean r0 = r6.A0E(r0)
            if (r0 != 0) goto L2
        L82:
            int r0 = r6.A05
            r1.append(r3, r0, r2)
            java.lang.String r1 = r1.toString()
        L8b:
            int r0 = r6.A05
            int r0 = r0 + r2
            r6.A05 = r0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29021ak.A03():java.lang.String");
    }

    private final String A04() {
        int i = this.A01 + 1;
        int i2 = (this.A05 - this.A02) + 1;
        StringBuilder sbA0p = AnonymousClass001.A0p(" at line ", i);
        sbA0p.append(" column ");
        sbA0p.append(i2);
        sbA0p.append(" path ");
        return AnonymousClass000.A0i(A06(this, false), sbA0p);
    }

    private String A05(char c) throws C29631bn {
        char[] cArr = this.A0D;
        StringBuilder sb = null;
        while (true) {
            int i = this.A05;
            int i2 = this.A00;
            while (true) {
                if (i < i2) {
                    int i3 = i + 1;
                    char c2 = cArr[i];
                    if (c2 == c) {
                        this.A05 = i3;
                        int i4 = (i3 - i) - 1;
                        if (sb == null) {
                            return new String(cArr, i, i4);
                        }
                        sb.append(cArr, i, i4);
                        return sb.toString();
                    }
                    if (c2 == '\\') {
                        this.A05 = i3;
                        int i5 = i3 - i;
                        int i6 = i5 - 1;
                        if (sb == null) {
                            sb = new StringBuilder(Math.max(i5 * 2, 16));
                        }
                        sb.append(cArr, i, i6);
                        sb.append(A00());
                    } else {
                        if (c2 == '\n') {
                            this.A01++;
                            this.A02 = i3;
                        }
                        i = i3;
                    }
                } else {
                    if (sb == null) {
                        sb = new StringBuilder(Math.max((i - i) * 2, 16));
                    }
                    sb.append(cArr, i, i - i);
                    this.A05 = i;
                    if (!A0E(1)) {
                        A0C("Unterminated string");
                        throw C008403u.createAndThrow();
                    }
                }
            }
        }
    }

    public static String A06(C29021ak c29021ak, boolean z) {
        StringBuilder sbA0o = AnonymousClass000.A0o("$");
        int i = 0;
        while (true) {
            int i2 = c29021ak.A06;
            if (i >= i2) {
                return sbA0o.toString();
            }
            int i3 = c29021ak.A0B[i];
            switch (i3) {
                case 1:
                case 2:
                    int i4 = c29021ak.A09[i];
                    if (z && i4 > 0 && i == i2 - 1) {
                        i4--;
                    }
                    sbA0o.append('[');
                    sbA0o.append(i4);
                    sbA0o.append(']');
                    break;
                case 3:
                case 4:
                case 5:
                    sbA0o.append('.');
                    String str = c29021ak.A0C[i];
                    if (str == null) {
                        break;
                    } else {
                        sbA0o.append(str);
                        break;
                    }
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 7:
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    break;
                default:
                    throw new AssertionError(AbstractC10410d4.A0C("Unknown scope value: ", i3));
            }
            i++;
        }
    }

    private void A07() throws C29631bn {
        if (this.A08 == C1VU.A00) {
            return;
        }
        A0C("Use JsonReader.setStrictness(Strictness.LENIENT) to accept malformed JSON");
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Code restructure failed: missing block: B:36:0x0052, code lost:
    
        A07();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A08() throws X.C29631bn {
        /*
            r4 = this;
        L0:
            r3 = 0
        L1:
            int r2 = r4.A05
            int r1 = r2 + r3
            int r0 = r4.A00
            if (r1 >= r0) goto L48
            char[] r0 = r4.A0D
            int r2 = r2 + r3
            char r1 = r0[r2]
            r0 = 9
            if (r1 == r0) goto L55
            r0 = 10
            if (r1 == r0) goto L55
            r0 = 12
            if (r1 == r0) goto L55
            r0 = 13
            if (r1 == r0) goto L55
            r0 = 32
            if (r1 == r0) goto L55
            r0 = 35
            if (r1 == r0) goto L52
            r0 = 44
            if (r1 == r0) goto L55
            r0 = 47
            if (r1 == r0) goto L52
            r0 = 61
            if (r1 == r0) goto L52
            r0 = 123(0x7b, float:1.72E-43)
            if (r1 == r0) goto L55
            r0 = 125(0x7d, float:1.75E-43)
            if (r1 == r0) goto L55
            r0 = 58
            if (r1 == r0) goto L55
            r0 = 59
            if (r1 == r0) goto L52
            switch(r1) {
                case 91: goto L55;
                case 92: goto L52;
                case 93: goto L55;
                default: goto L45;
            }
        L45:
            int r3 = r3 + 1
            goto L1
        L48:
            r4.A05 = r1
            r0 = 1
            boolean r0 = r4.A0E(r0)
            if (r0 != 0) goto L0
            return
        L52:
            r4.A07()
        L55:
            int r0 = r4.A05
            int r0 = r0 + r3
            r4.A05 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29021ak.A08():void");
    }

    private void A09(char c) throws C29631bn {
        char[] cArr = this.A0D;
        while (true) {
            int i = this.A05;
            int i2 = this.A00;
            while (true) {
                if (i < i2) {
                    int i3 = i + 1;
                    char c2 = cArr[i];
                    if (c2 == c) {
                        this.A05 = i3;
                        return;
                    }
                    if (c2 == '\\') {
                        this.A05 = i3;
                        A00();
                        break;
                    } else {
                        if (c2 == '\n') {
                            this.A01++;
                            this.A02 = i3;
                        }
                        i = i3;
                    }
                } else {
                    this.A05 = i;
                    if (!A0E(1)) {
                        A0C("Unterminated string");
                        throw C008403u.createAndThrow();
                    }
                }
            }
        }
    }

    private void A0A(int i) throws C29631bn {
        int i2 = this.A06;
        if (i2 - 1 >= 255) {
            throw new C29631bn(AbstractC10410d4.A0Q("Nesting limit ", " reached", A04(), 255));
        }
        int[] iArr = this.A0B;
        if (i2 == iArr.length) {
            int i3 = i2 * 2;
            this.A0B = Arrays.copyOf(iArr, i3);
            this.A09 = Arrays.copyOf(this.A09, i3);
            this.A0C = (String[]) Arrays.copyOf(this.A0C, i3);
        }
        int[] iArr2 = this.A0B;
        int i4 = this.A06;
        this.A06 = i4 + 1;
        iArr2[i4] = i;
    }

    public static void A0B(C29021ak c29021ak) {
        c29021ak.A03 = 0;
        int[] iArr = c29021ak.A09;
        int i = c29021ak.A06 - 1;
        iArr[i] = iArr[i] + 1;
    }

    private void A0C(String str) throws C29631bn {
        throw new C29631bn(AbstractC10410d4.A0V(str, A04(), "\nSee ", AbstractC10410d4.A0G("https://github.com/google/gson/blob/main/Troubleshooting.md#", "malformed-json")));
    }

    private boolean A0D(char c) throws C29631bn {
        if (c == '\t' || c == '\n' || c == '\f' || c == '\r' || c == ' ') {
            return false;
        }
        if (c != '#') {
            if (c == ',') {
                return false;
            }
            if (c != '/' && c != '=') {
                if (c == '{' || c == '}' || c == ':') {
                    return false;
                }
                if (c != ';') {
                    switch (c) {
                        case '[':
                        case ']':
                            return false;
                        case '\\':
                            break;
                        default:
                            return true;
                    }
                }
            }
        }
        A07();
        return false;
    }

    private boolean A0E(int i) throws IOException {
        int i2;
        char[] cArr = this.A0D;
        int i3 = this.A02;
        int i4 = this.A05;
        this.A02 = i3 - i4;
        int i5 = this.A00;
        if (i5 != i4) {
            int i6 = i5 - i4;
            this.A00 = i6;
            System.arraycopy(cArr, i4, cArr, 0, i6);
        } else {
            this.A00 = 0;
        }
        this.A05 = 0;
        do {
            Reader reader = this.A0E;
            int i7 = this.A00;
            int i8 = reader.read(cArr, i7, 1024 - i7);
            if (i8 == -1) {
                return false;
            }
            i2 = this.A00 + i8;
            this.A00 = i2;
            if (this.A01 == 0 && this.A02 == 0 && i2 > 0 && cArr[0] == 65279) {
                this.A05++;
                this.A02 = 1;
                i++;
            }
        } while (i2 < i);
        return true;
    }

    public final double A0F() throws IOException, NumberFormatException {
        char c;
        String strA05;
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G == 15) {
            A0B(this);
            return this.A07;
        }
        if (iA0G == 16) {
            this.A0A = new String(this.A0D, this.A05, this.A04);
            this.A05 += this.A04;
        } else {
            if (iA0G == 8) {
                c = '\'';
            } else if (iA0G == 9) {
                c = '\"';
            } else if (iA0G == 10) {
                strA05 = A03();
                this.A0A = strA05;
            } else if (iA0G != 11) {
                throw A02(this, "a double");
            }
            strA05 = A05(c);
            this.A0A = strA05;
        }
        this.A03 = 11;
        double d = Double.parseDouble(this.A0A);
        if (this.A08 == C1VU.A00 || !(Double.isNaN(d) || Double.isInfinite(d))) {
            this.A0A = null;
            A0B(this);
            return d;
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("JSON forbids NaN and infinities: ");
        sbA0o.append(d);
        A0C(sbA0o.toString());
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x012e, code lost:
    
        if (r19 == false) goto L98;
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x0131, code lost:
    
        if (r11 == 4) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x0133, code lost:
    
        if (r11 != 7) goto L105;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x0135, code lost:
    
        r21.A04 = r12;
        r2 = 16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x01b2, code lost:
    
        if (r12 == 1) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x022d, code lost:
    
        if (r12 != 5) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x010e, code lost:
    
        if (A0D(r0) != false) goto L105;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x0110, code lost:
    
        if (r11 != 2) goto L102;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x0112, code lost:
    
        if (r20 == false) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x0118, code lost:
    
        if (r2 != Long.MIN_VALUE) goto L95;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x011a, code lost:
    
        if (r19 == false) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x011e, code lost:
    
        if (r2 != 0) goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0120, code lost:
    
        if (r19 != false) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0122, code lost:
    
        r2 = -r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x0123, code lost:
    
        r21.A07 = r2;
        r21.A05 += r12;
        r2 = 15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A0G() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 710
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29021ak.A0G():int");
    }

    public final int A0H() throws IOException, NumberFormatException {
        char c;
        String strA05;
        int i;
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G == 15) {
            long j = this.A07;
            i = (int) j;
            if (j != i) {
                throw new NumberFormatException(AbstractC10410d4.A0M("Expected an int but was ", A04(), j));
            }
        } else {
            if (iA0G == 16) {
                strA05 = new String(this.A0D, this.A05, this.A04);
                this.A0A = strA05;
                this.A05 += this.A04;
            } else {
                try {
                    if (iA0G == 8) {
                        c = '\'';
                    } else {
                        if (iA0G != 9) {
                            if (iA0G != 10) {
                                throw A02(this, "an int");
                            }
                            strA05 = A03();
                            this.A0A = strA05;
                            int i2 = Integer.parseInt(strA05);
                            this.A03 = 0;
                            int[] iArr = this.A09;
                            int i3 = this.A06 - 1;
                            iArr[i3] = iArr[i3] + 1;
                            return i2;
                        }
                        c = '\"';
                    }
                    int i22 = Integer.parseInt(strA05);
                    this.A03 = 0;
                    int[] iArr2 = this.A09;
                    int i32 = this.A06 - 1;
                    iArr2[i32] = iArr2[i32] + 1;
                    return i22;
                } catch (NumberFormatException unused) {
                }
                strA05 = A05(c);
                this.A0A = strA05;
            }
            this.A03 = 11;
            double d = Double.parseDouble(strA05);
            i = (int) d;
            if (i != d) {
                throw new NumberFormatException(AbstractC10410d4.A0O("Expected an int but was ", strA05, A04()));
            }
            this.A0A = null;
        }
        this.A03 = 0;
        int[] iArr3 = this.A09;
        int i4 = this.A06 - 1;
        iArr3[i4] = iArr3[i4] + 1;
        return i;
    }

    public final long A0I() throws IOException, NumberFormatException {
        char c;
        String strA05;
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G == 15) {
            A0B(this);
            return this.A07;
        }
        if (iA0G == 16) {
            strA05 = new String(this.A0D, this.A05, this.A04);
            this.A0A = strA05;
            this.A05 += this.A04;
        } else {
            try {
                if (iA0G == 8) {
                    c = '\'';
                } else {
                    if (iA0G != 9) {
                        if (iA0G != 10) {
                            throw A02(this, "a long");
                        }
                        strA05 = A03();
                        this.A0A = strA05;
                        long j = Long.parseLong(strA05);
                        A0B(this);
                        return j;
                    }
                    c = '\"';
                }
                long j2 = Long.parseLong(strA05);
                A0B(this);
                return j2;
            } catch (NumberFormatException unused) {
            }
            strA05 = A05(c);
            this.A0A = strA05;
        }
        this.A03 = 11;
        double d = Double.parseDouble(strA05);
        long j3 = (long) d;
        if (j3 != d) {
            throw new NumberFormatException(AbstractC10410d4.A0O("Expected a long but was ", strA05, A04()));
        }
        this.A0A = null;
        A0B(this);
        return j3;
    }

    public final Integer A0J() throws IOException {
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        switch (iA0G) {
            case 1:
                return C1VU.A0C;
            case 2:
                return C1VU.A0N;
            case 3:
                return C1VU.A00;
            case 4:
                return C1VU.A01;
            case 5:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return C1VU.A0Z;
            case 7:
                return C1VU.A0a;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
            case 9:
            case 10:
            case 11:
            default:
                return C1VU.A0X;
            case 12:
            case 13:
            case 14:
                return C1VU.A0W;
            case 15:
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return C1VU.A0Y;
            case 17:
                return C1VU.A0b;
        }
    }

    public final String A0K() throws IOException {
        char c;
        String strA05;
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G == 14) {
            strA05 = A03();
        } else {
            if (iA0G == 12) {
                c = '\'';
            } else {
                if (iA0G != 13) {
                    throw A02(this, "a name");
                }
                c = '\"';
            }
            strA05 = A05(c);
        }
        this.A03 = 0;
        this.A0C[this.A06 - 1] = strA05;
        return strA05;
    }

    public final String A0L() throws IOException {
        String str;
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G == 10) {
            str = A03();
        } else if (iA0G == 8) {
            str = A05('\'');
        } else if (iA0G == 9) {
            str = A05('\"');
        } else if (iA0G == 11) {
            str = this.A0A;
            this.A0A = null;
        } else if (iA0G == 15) {
            str = Long.toString(this.A07);
        } else {
            if (iA0G != 16) {
                throw A02(this, "a string");
            }
            str = new String(this.A0D, this.A05, this.A04);
            this.A05 += this.A04;
        }
        this.A03 = 0;
        int[] iArr = this.A09;
        int i = this.A06 - 1;
        iArr[i] = iArr[i] + 1;
        return str;
    }

    public final void A0M() throws IOException {
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G != 3) {
            throw A02(this, "BEGIN_ARRAY");
        }
        A0A(1);
        this.A09[this.A06 - 1] = 0;
        this.A03 = 0;
    }

    public final void A0N() throws IOException {
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G != 1) {
            throw A02(this, "BEGIN_OBJECT");
        }
        A0A(3);
        this.A03 = 0;
    }

    public final void A0O() throws IOException {
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G != 4) {
            throw A02(this, "END_ARRAY");
        }
        int i = this.A06;
        this.A06 = i - 1;
        int[] iArr = this.A09;
        int i2 = i - 2;
        iArr[i2] = iArr[i2] + 1;
        this.A03 = 0;
    }

    public final void A0P() throws IOException {
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G != 2) {
            throw A02(this, "END_OBJECT");
        }
        int i = this.A06;
        int i2 = i - 1;
        this.A06 = i2;
        this.A0C[i2] = null;
        int[] iArr = this.A09;
        int i3 = i - 2;
        iArr[i3] = iArr[i3] + 1;
        this.A03 = 0;
    }

    public final void A0Q() throws IOException {
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G != 7) {
            throw A02(this, "null");
        }
        A0B(this);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0039  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0R() throws java.io.IOException {
        /*
            r7 = this;
            r5 = 0
            r6 = 0
        L2:
            int r4 = r7.A03
            if (r4 != 0) goto La
            int r4 = r7.A0G()
        La:
            r1 = 34
            r0 = 39
            java.lang.String r2 = "<skipped>"
            r3 = 1
            switch(r4) {
                case 1: goto L63;
                case 2: goto L51;
                case 3: goto L4d;
                case 4: goto L5b;
                case 5: goto L14;
                case 6: goto L14;
                case 7: goto L14;
                case 8: goto L49;
                case 9: goto L45;
                case 10: goto L41;
                case 11: goto L14;
                case 12: goto L34;
                case 13: goto L30;
                case 14: goto L2c;
                case 15: goto L14;
                case 16: goto L24;
                case 17: goto L23;
                default: goto L14;
            }
        L14:
            r7.A03 = r5
            if (r6 > 0) goto L2
            int[] r2 = r7.A09
            int r1 = r7.A06
            int r1 = r1 - r3
            r0 = r2[r1]
            int r0 = r0 + 1
            r2[r1] = r0
        L23:
            return
        L24:
            int r1 = r7.A05
            int r0 = r7.A04
            int r1 = r1 + r0
            r7.A05 = r1
            goto L14
        L2c:
            r7.A08()
            goto L37
        L30:
            r7.A09(r1)
            goto L37
        L34:
            r7.A09(r0)
        L37:
            if (r6 != 0) goto L14
            java.lang.String[] r1 = r7.A0C
            int r0 = r7.A06
            int r0 = r0 - r3
            r1[r0] = r2
            goto L14
        L41:
            r7.A08()
            goto L14
        L45:
            r7.A09(r1)
            goto L14
        L49:
            r7.A09(r0)
            goto L14
        L4d:
            r7.A0A(r3)
            goto L67
        L51:
            if (r6 != 0) goto L5b
            java.lang.String[] r2 = r7.A0C
            int r1 = r7.A06
            int r1 = r1 - r3
            r0 = 0
            r2[r1] = r0
        L5b:
            int r0 = r7.A06
            int r0 = r0 - r3
            r7.A06 = r0
            int r6 = r6 + (-1)
            goto L14
        L63:
            r0 = 3
            r7.A0A(r0)
        L67:
            int r6 = r6 + 1
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29021ak.A0R():void");
    }

    public final boolean A0S() throws IOException {
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        return (iA0G == 2 || iA0G == 4 || iA0G == 17) ? false : true;
    }

    public final boolean A0T() throws IOException {
        int iA0G = this.A03;
        if (iA0G == 0) {
            iA0G = A0G();
        }
        if (iA0G == 5) {
            this.A03 = 0;
            int[] iArr = this.A09;
            int i = this.A06 - 1;
            iArr[i] = iArr[i] + 1;
            return true;
        }
        if (iA0G != 6) {
            throw A02(this, "a boolean");
        }
        this.A03 = 0;
        int[] iArr2 = this.A09;
        int i2 = this.A06 - 1;
        iArr2[i2] = iArr2[i2] + 1;
        return false;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A03 = 0;
        this.A0B[0] = 8;
        this.A06 = 1;
        this.A0E.close();
    }

    public final String toString() {
        return AbstractC10410d4.A0G(AnonymousClass000.A0g(this), A04());
    }
}
