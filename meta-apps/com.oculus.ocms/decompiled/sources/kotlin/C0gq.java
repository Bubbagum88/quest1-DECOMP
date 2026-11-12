package kotlin;

import com.facebook.acra.ErrorReporter;
import com.oculus.ocms.defaultapps.DefaultAppsSetupManager;
import com.oculus.userserver.managerservice.IOculusUserManager;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.Closeable;
import java.io.IOException;
import java.io.Reader;

/* renamed from: X.0gq, reason: invalid class name */
/* loaded from: classes.dex */
public class C0gq implements Closeable {
    public static final char[] A0F = ")]}'\n".toCharArray();
    public int A04;
    public int A06;
    public long A07;
    public int[] A09;
    public String A0A;
    public int[] A0B;
    public String[] A0C;
    public final Reader A0E;
    public boolean A08 = false;
    public final char[] A0D = new char[ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE];
    public int A05 = 0;
    public int A00 = 0;
    public int A01 = 0;
    public int A02 = 0;
    public int A03 = 0;

    /* JADX WARN: Code restructure failed: missing block: B:39:0x0058, code lost:
    
        A0A();
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:32:0x0044. Please report as an issue. */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String A08() throws java.io.IOException {
        /*
            r6 = this;
            r2 = 0
            r1 = 0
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
            if (r5 == r0) goto L5b
            r0 = 10
            if (r5 == r0) goto L5b
            r0 = 12
            if (r5 == r0) goto L5b
            r0 = 13
            if (r5 == r0) goto L5b
            r0 = 32
            if (r5 == r0) goto L5b
            r0 = 35
            if (r5 == r0) goto L58
            r0 = 44
            if (r5 == r0) goto L5b
            r0 = 47
            if (r5 == r0) goto L58
            r0 = 61
            if (r5 == r0) goto L58
            r0 = 123(0x7b, float:1.72E-43)
            if (r5 == r0) goto L5b
            r0 = 125(0x7d, float:1.75E-43)
            if (r5 == r0) goto L5b
            r0 = 58
            if (r5 == r0) goto L5b
            r0 = 59
            if (r5 == r0) goto L58
            switch(r5) {
                case 91: goto L5b;
                case 92: goto L58;
                case 93: goto L5b;
                default: goto L47;
            }
        L47:
            int r4 = r4 + 1
            goto L3
        L4a:
            char[] r3 = r6.A0D
            int r0 = r3.length
            if (r4 >= r0) goto L66
            int r0 = r4 + 1
            boolean r0 = r6.A0F(r0)
            if (r0 == 0) goto L5b
            goto L3
        L58:
            r6.A0A()
        L5b:
            r2 = r4
            if (r1 != 0) goto L81
            int r0 = r6.A05
            java.lang.String r1 = new java.lang.String
            r1.<init>(r3, r0, r4)
            goto L8a
        L66:
            if (r1 != 0) goto L72
            r0 = 16
            int r0 = java.lang.Math.max(r4, r0)
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0V(r0)
        L72:
            r1.append(r3, r5, r4)
            int r0 = r6.A05
            int r0 = r0 + r4
            r6.A05 = r0
            r0 = 1
            boolean r0 = r6.A0F(r0)
            if (r0 != 0) goto L2
        L81:
            int r0 = r6.A05
            r1.append(r3, r0, r2)
            java.lang.String r1 = r1.toString()
        L8a:
            int r0 = r6.A05
            int r0 = r0 + r2
            r6.A05 = r0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0gq.A08():java.lang.String");
    }

    public static void A0C(C0gq c0gq) {
        c0gq.A03 = 0;
        int[] iArr = c0gq.A09;
        int i = c0gq.A06 - 1;
        iArr[i] = iArr[i] + 1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:85:0x00e4, code lost:
    
        A0A();
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:80:0x00d4. Please report as an issue. */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0U() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 254
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0gq.A0U():void");
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.A03 = 0;
        this.A0B[0] = 8;
        this.A06 = 1;
        this.A0E.close();
    }

    private char A05() throws IOException {
        int i;
        int i2;
        if (this.A05 != this.A00 || A0F(1)) {
            char[] cArr = this.A0D;
            int i3 = this.A05;
            int i4 = i3 + 1;
            this.A05 = i4;
            char c = cArr[i3];
            if (c == '\n') {
                this.A01++;
                this.A02 = i4;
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
                if (i4 + 4 <= this.A00 || A0F(4)) {
                    char c2 = 0;
                    int i5 = this.A05;
                    int i6 = i5 + 4;
                    while (i5 < i6) {
                        char c3 = cArr[i5];
                        char c4 = (char) (c2 << 4);
                        if (c3 >= '0') {
                            if (c3 <= '9') {
                                i2 = c3 - '0';
                            } else if (c3 >= 'a') {
                                if (c3 <= 'f') {
                                    i = c3 - 'a';
                                    i2 = i + 10;
                                }
                            } else if (c3 >= 'A' && c3 <= 'F') {
                                i = c3 - 'A';
                                i2 = i + 10;
                            }
                            c2 = (char) (c4 + i2);
                            i5++;
                        }
                        throw new NumberFormatException(AnonymousClass000.A0Q(new String(cArr, i5, 4), AnonymousClass000.A0X("\\u")));
                    }
                    this.A05 = i6;
                    return c2;
                }
                A0D("Unterminated escape sequence");
            } else {
                A0D("Invalid escape sequence");
            }
        } else {
            A0D("Unterminated escape sequence");
        }
        throw null;
    }

    public static int A06(C0gq c0gq) {
        int i = c0gq.A03;
        return i == 0 ? c0gq.A0I() : i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0039, code lost:
    
        if (r7 != '/') goto L75;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x003b, code lost:
    
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x003e, code lost:
    
        if (r3 != r1) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0040, code lost:
    
        r8.A05 = r3 - 1;
        r1 = A0F(2);
        r3 = r8.A05 + 1;
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x004d, code lost:
    
        if (r1 != false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x004f, code lost:
    
        return r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0050, code lost:
    
        A0A();
        r1 = r2[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0057, code lost:
    
        if (r1 == '*') goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0059, code lost:
    
        if (r1 != '/') goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x005b, code lost:
    
        r3 = r3 + 1;
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0060, code lost:
    
        r0 = r3 + 1;
        r8.A05 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0066, code lost:
    
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x006b, code lost:
    
        if ((r0 + 2) <= r8.A00) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0071, code lost:
    
        if (A0F(2) != false) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0073, code lost:
    
        A0D("Unterminated comment");
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x0079, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x007a, code lost:
    
        r3 = r8.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0080, code lost:
    
        if (r2[r3] != '\n') goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0082, code lost:
    
        r8.A01++;
        r8.A02 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x008c, code lost:
    
        r0 = r8.A05 + 1;
        r8.A05 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x009c, code lost:
    
        if (r2[r8.A05 + r6] != "*\/".charAt(r6)) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x009e, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00a0, code lost:
    
        if (r6 < 2) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00a8, code lost:
    
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00ac, code lost:
    
        if (r7 != '#') goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00ae, code lost:
    
        A0A();
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00b3, code lost:
    
        if (r3 < r8.A00) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00b9, code lost:
    
        if (A0F(1) == false) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00bb, code lost:
    
        r0 = r8.A05;
        r3 = r0 + 1;
        r8.A05 = r3;
        r1 = r2[r0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c5, code lost:
    
        if (r1 != '\n') goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00c7, code lost:
    
        r8.A01++;
        r8.A02 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00d3, code lost:
    
        if (r1 != '\r') goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:?, code lost:
    
        return r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:?, code lost:
    
        return r7;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A07(boolean r9) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 235
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0gq.A07(boolean):int");
    }

    private String A09(char c) throws IOException {
        char[] cArr = this.A0D;
        StringBuilder sbA0V = null;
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
                        if (sbA0V == null) {
                            return new String(cArr, i, i4);
                        }
                        sbA0V.append(cArr, i, i4);
                        return sbA0V.toString();
                    }
                    if (c2 == '\\') {
                        this.A05 = i3;
                        int i5 = (i3 - i) - 1;
                        if (sbA0V == null) {
                            sbA0V = AnonymousClass000.A0V(Math.max((i5 + 1) << 1, 16));
                        }
                        sbA0V.append(cArr, i, i5);
                        sbA0V.append(A05());
                    } else {
                        if (c2 == '\n') {
                            this.A01++;
                            this.A02 = i3;
                        }
                        i = i3;
                    }
                } else {
                    if (sbA0V == null) {
                        sbA0V = AnonymousClass000.A0V(Math.max((i - i) << 1, 16));
                    }
                    sbA0V.append(cArr, i, i - i);
                    this.A05 = i;
                    if (!A0F(1)) {
                        A0D("Unterminated string");
                        throw null;
                    }
                }
            }
        }
    }

    private void A0A() throws IOException {
        if (this.A08) {
            return;
        }
        A0D("Use JsonReader.setLenient(true) to accept malformed JSON");
        throw null;
    }

    private void A0B(int i) {
        int i2 = this.A06;
        int[] iArr = this.A0B;
        if (i2 == iArr.length) {
            int i3 = i2 << 1;
            int[] iArr2 = new int[i3];
            int[] iArr3 = new int[i3];
            String[] strArr = new String[i3];
            System.arraycopy(iArr, 0, iArr2, 0, i2);
            System.arraycopy(this.A09, 0, iArr3, 0, this.A06);
            System.arraycopy(this.A0C, 0, strArr, 0, this.A06);
            this.A0B = iArr2;
            iArr = iArr2;
            this.A09 = iArr3;
            this.A0C = strArr;
        }
        int i4 = this.A06;
        this.A06 = i4 + 1;
        iArr[i4] = i;
    }

    private boolean A0E(char c) throws IOException {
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
        A0A();
        return false;
    }

    private boolean A0F(int i) throws IOException {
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
            int i8 = reader.read(cArr, i7, cArr.length - i7);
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

    /* JADX WARN: Code restructure failed: missing block: B:157:0x0208, code lost:
    
        if (r11 == 1) goto L158;
     */
    /* JADX WARN: Code restructure failed: missing block: B:183:0x025d, code lost:
    
        if (r11 != 5) goto L184;
     */
    /* JADX WARN: Code restructure failed: missing block: B:189:0x026f, code lost:
    
        if (A0E(r0) != false) goto L208;
     */
    /* JADX WARN: Code restructure failed: missing block: B:190:0x0271, code lost:
    
        if (r11 != 2) goto L204;
     */
    /* JADX WARN: Code restructure failed: missing block: B:191:0x0273, code lost:
    
        if (r20 == false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:193:0x0279, code lost:
    
        if (r2 != Long.MIN_VALUE) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:194:0x027b, code lost:
    
        if (r19 == false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:196:0x0281, code lost:
    
        if (r2 != 0) goto L202;
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x0283, code lost:
    
        if (r19 != false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x0285, code lost:
    
        r2 = -r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:0x0286, code lost:
    
        r21.A07 = r2;
        r21.A05 += r12;
        r3 = 15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:202:0x0292, code lost:
    
        if (r19 == false) goto L198;
     */
    /* JADX WARN: Code restructure failed: missing block: B:204:0x0295, code lost:
    
        if (r11 == 2) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:205:0x0297, code lost:
    
        if (r11 == 4) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:206:0x0299, code lost:
    
        if (r11 != 7) goto L208;
     */
    /* JADX WARN: Code restructure failed: missing block: B:207:0x029b, code lost:
    
        r21.A04 = r12;
        r3 = 16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A0I() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 695
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0gq.A0I():int");
    }

    public String A0L() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y(DefaultAppsSetupManager.EMPTY_PACKAGE_LIST_SENTINEL);
        int i = this.A06;
        for (int i2 = 0; i2 < i; i2++) {
            int i3 = this.A0B[i2];
            if (i3 == 1 || i3 == 2) {
                sbA0Y.append('[');
                sbA0Y.append(this.A09[i2]);
                sbA0Y.append(']');
            } else if (i3 == 3 || i3 == 4 || i3 == 5) {
                sbA0Y.append('.');
                String[] strArr = this.A0C;
                if (strArr[i2] != null) {
                    sbA0Y.append(strArr[i2]);
                }
            }
        }
        return sbA0Y.toString();
    }

    public final String A0O() {
        int i = this.A01 + 1;
        int i2 = (this.A05 - this.A02) + 1;
        StringBuilder sbA0Y = AnonymousClass000.A0Y(" at line ");
        sbA0Y.append(i);
        sbA0Y.append(" column ");
        sbA0Y.append(i2);
        sbA0Y.append(" path ");
        return AnonymousClass000.A0Q(A0L(), sbA0Y);
    }

    public C0gq(Reader reader) {
        int[] iArr = new int[32];
        this.A0B = iArr;
        this.A06 = 0;
        this.A06 = 1;
        iArr[0] = 6;
        this.A0C = new String[32];
        this.A09 = new int[32];
        this.A0E = reader;
    }

    private void A0D(String str) throws IOException {
        throw new C03430gn(AnonymousClass000.A0Q(A0O(), AnonymousClass000.A0X(str)));
    }

    public double A0G() throws NumberFormatException, IOException {
        char c;
        String strA09;
        int iA06 = A06(this);
        if (iA06 == 15) {
            A0C(this);
            return this.A07;
        }
        if (iA06 == 16) {
            this.A0A = new String(this.A0D, this.A05, this.A04);
            this.A05 += this.A04;
        } else {
            if (iA06 == 8) {
                c = '\'';
            } else if (iA06 == 9) {
                c = '\"';
            } else if (iA06 == 10) {
                strA09 = A08();
                this.A0A = strA09;
            } else if (iA06 != 11) {
                throw AnonymousClass008.A01(this, "Expected a double but was ");
            }
            strA09 = A09(c);
            this.A0A = strA09;
        }
        this.A03 = 11;
        double d = Double.parseDouble(this.A0A);
        if (this.A08 || !(Double.isNaN(d) || Double.isInfinite(d))) {
            this.A0A = null;
            A0C(this);
            return d;
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("JSON forbids NaN and infinities: ");
        sbA0Y.append(d);
        throw new C03430gn(AnonymousClass000.A0Q(A0O(), sbA0Y));
    }

    public int A0H() throws NumberFormatException, IOException {
        char c;
        String strA09;
        int iA06 = A06(this);
        if (iA06 == 15) {
            long j = this.A07;
            int i = (int) j;
            if (j != i) {
                throw new NumberFormatException(AnonymousClass008.A0B("Expected an int but was ", A0O(), j));
            }
            A0C(this);
            return i;
        }
        if (iA06 == 16) {
            strA09 = new String(this.A0D, this.A05, this.A04);
            this.A0A = strA09;
            this.A05 += this.A04;
        } else {
            try {
                if (iA06 == 8) {
                    c = '\'';
                } else {
                    if (iA06 != 9) {
                        if (iA06 != 10) {
                            throw AnonymousClass008.A01(this, "Expected an int but was ");
                        }
                        strA09 = A08();
                        this.A0A = strA09;
                        int i2 = Integer.parseInt(strA09);
                        A0C(this);
                        return i2;
                    }
                    c = '\"';
                }
                int i22 = Integer.parseInt(strA09);
                A0C(this);
                return i22;
            } catch (NumberFormatException unused) {
            }
            strA09 = A09(c);
            this.A0A = strA09;
        }
        this.A03 = 11;
        double d = Double.parseDouble(strA09);
        int i3 = (int) d;
        if (i3 != d) {
            throw new NumberFormatException(AnonymousClass008.A0C("Expected an int but was ", strA09, A0O()));
        }
        this.A0A = null;
        A0C(this);
        return i3;
    }

    public long A0J() throws NumberFormatException, IOException {
        char c;
        String strA09;
        int iA06 = A06(this);
        if (iA06 == 15) {
            A0C(this);
            return this.A07;
        }
        if (iA06 == 16) {
            strA09 = new String(this.A0D, this.A05, this.A04);
            this.A0A = strA09;
            this.A05 += this.A04;
        } else {
            try {
                if (iA06 == 8) {
                    c = '\'';
                } else {
                    if (iA06 != 9) {
                        if (iA06 != 10) {
                            throw AnonymousClass008.A01(this, "Expected a long but was ");
                        }
                        strA09 = A08();
                        this.A0A = strA09;
                        long j = Long.parseLong(strA09);
                        A0C(this);
                        return j;
                    }
                    c = '\"';
                }
                long j2 = Long.parseLong(strA09);
                A0C(this);
                return j2;
            } catch (NumberFormatException unused) {
            }
            strA09 = A09(c);
            this.A0A = strA09;
        }
        this.A03 = 11;
        double d = Double.parseDouble(strA09);
        long j3 = (long) d;
        if (j3 != d) {
            throw new NumberFormatException(AnonymousClass008.A0C("Expected a long but was ", strA09, A0O()));
        }
        this.A0A = null;
        A0C(this);
        return j3;
    }

    public Integer A0K() throws IOException {
        switch (A06(this)) {
            case 1:
                return AnonymousClass003.A02;
            case 2:
                return AnonymousClass003.A03;
            case 3:
                return AnonymousClass003.A00;
            case 4:
                return AnonymousClass003.A01;
            case 5:
            case 6:
                return AnonymousClass003.A07;
            case 7:
                return AnonymousClass003.A08;
            case 8:
            case 9:
            case 10:
            case 11:
            default:
                return AnonymousClass003.A05;
            case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
            case IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser /* 13 */:
            case IOculusUserManager.Stub.TRANSACTION_isUserForeground /* 14 */:
                return AnonymousClass003.A04;
            case Hpack.PREFIX_4_BITS /* 15 */:
            case 16:
                return AnonymousClass003.A06;
            case 17:
                return AnonymousClass003.A09;
        }
    }

    public String A0M() throws IOException {
        char c;
        String strA09;
        int iA06 = A06(this);
        if (iA06 == 14) {
            strA09 = A08();
        } else {
            if (iA06 == 12) {
                c = '\'';
            } else {
                if (iA06 != 13) {
                    throw AnonymousClass008.A01(this, "Expected a name but was ");
                }
                c = '\"';
            }
            strA09 = A09(c);
        }
        this.A03 = 0;
        this.A0C[this.A06 - 1] = strA09;
        return strA09;
    }

    public String A0N() throws IOException {
        String str;
        int iA06 = A06(this);
        if (iA06 == 10) {
            str = A08();
        } else if (iA06 == 8) {
            str = A09('\'');
        } else if (iA06 == 9) {
            str = A09('\"');
        } else if (iA06 == 11) {
            str = this.A0A;
            this.A0A = null;
        } else if (iA06 == 15) {
            str = Long.toString(this.A07);
        } else {
            if (iA06 != 16) {
                throw AnonymousClass008.A01(this, "Expected a string but was ");
            }
            str = new String(this.A0D, this.A05, this.A04);
            this.A05 += this.A04;
        }
        A0C(this);
        return str;
    }

    public void A0P() throws IOException {
        if (A06(this) != 3) {
            throw AnonymousClass008.A01(this, "Expected BEGIN_ARRAY but was ");
        }
        A0B(1);
        this.A09[this.A06 - 1] = 0;
        this.A03 = 0;
    }

    public void A0Q() throws IOException {
        if (A06(this) != 1) {
            throw AnonymousClass008.A01(this, "Expected BEGIN_OBJECT but was ");
        }
        A0B(3);
        this.A03 = 0;
    }

    public void A0R() throws IOException {
        if (A06(this) != 4) {
            throw AnonymousClass008.A01(this, "Expected END_ARRAY but was ");
        }
        int i = this.A06 - 1;
        this.A06 = i;
        int[] iArr = this.A09;
        int i2 = i - 1;
        iArr[i2] = iArr[i2] + 1;
        this.A03 = 0;
    }

    public void A0S() throws IOException {
        if (A06(this) != 2) {
            throw AnonymousClass008.A01(this, "Expected END_OBJECT but was ");
        }
        int i = this.A06 - 1;
        this.A06 = i;
        this.A0C[i] = null;
        int[] iArr = this.A09;
        int i2 = i - 1;
        iArr[i2] = iArr[i2] + 1;
        this.A03 = 0;
    }

    public void A0T() throws IOException {
        if (A06(this) != 7) {
            throw AnonymousClass008.A01(this, "Expected null but was ");
        }
        A0C(this);
    }

    public boolean A0V() throws IOException {
        int iA06 = A06(this);
        return (iA06 == 2 || iA06 == 4) ? false : true;
    }

    public boolean A0W() throws IOException {
        int iA06 = A06(this);
        if (iA06 == 5) {
            this.A03 = 0;
            int[] iArr = this.A09;
            int i = this.A06 - 1;
            iArr[i] = iArr[i] + 1;
            return true;
        }
        if (iA06 != 6) {
            throw AnonymousClass008.A01(this, "Expected a boolean but was ");
        }
        this.A03 = 0;
        int[] iArr2 = this.A09;
        int i2 = this.A06 - 1;
        iArr2[i2] = iArr2[i2] + 1;
        return false;
    }

    public String toString() {
        return AnonymousClass000.A0Q(A0O(), AnonymousClass000.A0X(AnonymousClass000.A0L(this)));
    }
}
