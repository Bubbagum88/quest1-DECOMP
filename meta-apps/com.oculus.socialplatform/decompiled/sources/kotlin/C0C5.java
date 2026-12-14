package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.io.Reader;

/* renamed from: X.0C5, reason: invalid class name */
/* loaded from: classes.dex */
public class C0C5 implements Closeable {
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
    public final char[] A0D = new char[1024];
    public int A05 = 0;
    public int A00 = 0;
    public int A01 = 0;
    public int A02 = 0;
    public int A03 = 0;

    /* JADX WARN: Code restructure failed: missing block: B:58:0x007d, code lost:
    
        A05();
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:54:0x0044. Please report as an issue. */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String A03() throws java.io.IOException {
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
            if (r5 == r0) goto L80
            r0 = 10
            if (r5 == r0) goto L80
            r0 = 12
            if (r5 == r0) goto L80
            r0 = 13
            if (r5 == r0) goto L80
            r0 = 32
            if (r5 == r0) goto L80
            r0 = 35
            if (r5 == r0) goto L7d
            r0 = 44
            if (r5 == r0) goto L80
            r0 = 47
            if (r5 == r0) goto L7d
            r0 = 61
            if (r5 == r0) goto L7d
            r0 = 123(0x7b, float:1.72E-43)
            if (r5 == r0) goto L80
            r0 = 125(0x7d, float:1.75E-43)
            if (r5 == r0) goto L80
            r0 = 58
            if (r5 == r0) goto L80
            r0 = 59
            if (r5 == r0) goto L7d
            switch(r5) {
                case 91: goto L80;
                case 92: goto L7d;
                case 93: goto L80;
                default: goto L47;
            }
        L47:
            int r4 = r4 + 1
            goto L3
        L4a:
            char[] r3 = r6.A0D
            int r0 = r3.length
            if (r4 >= r0) goto L58
            int r0 = r4 + 1
            boolean r0 = r6.A0A(r0)
            if (r0 == 0) goto L80
            goto L3
        L58:
            if (r1 != 0) goto L64
            r0 = 16
            int r0 = java.lang.Math.max(r4, r0)
            java.lang.StringBuilder r1 = kotlin.AnonymousClass002.A06(r0)
        L64:
            r1.append(r3, r5, r4)
            int r0 = r6.A05
            int r0 = r0 + r4
            r6.A05 = r0
            r0 = 1
            boolean r0 = r6.A0A(r0)
            if (r0 != 0) goto L2
        L73:
            int r0 = r6.A05
            r1.append(r3, r0, r2)
            java.lang.String r1 = r1.toString()
            goto L8a
        L7d:
            r6.A05()
        L80:
            r2 = r4
            if (r1 != 0) goto L73
            int r0 = r6.A05
            java.lang.String r1 = new java.lang.String
            r1.<init>(r3, r0, r4)
        L8a:
            int r0 = r6.A05
            int r0 = r0 + r2
            r6.A05 = r0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0C5.A03():java.lang.String");
    }

    public static void A07(C0C5 c0c5) {
        c0c5.A03 = 0;
        int[] iArr = c0c5.A09;
        int i = c0c5.A06 - 1;
        iArr[i] = iArr[i] + 1;
    }

    /* JADX WARN: Failed to find 'out' block for switch in B:92:0x00d1. Please report as an issue. */
    public void A0P() throws IOException {
        int i;
        int i2;
        char c;
        int i3 = 0;
        do {
            int A01 = A01(this);
            if (A01 == 3) {
                A06(1);
            } else if (A01 == 1) {
                A06(3);
            } else {
                if (A01 == 4 || A01 == 2) {
                    this.A06--;
                    i3--;
                } else if (A01 == 14 || A01 == 10) {
                    do {
                        int i4 = 0;
                        while (true) {
                            i = this.A05;
                            int i5 = i + i4;
                            if (i5 < this.A00) {
                                char c2 = this.A0D[i + i4];
                                if (c2 != '\t' && c2 != '\n' && c2 != '\f' && c2 != '\r' && c2 != ' ') {
                                    if (c2 != '#') {
                                        if (c2 != ',') {
                                            if (c2 != '/' && c2 != '=') {
                                                if (c2 != '{' && c2 != '}' && c2 != ':') {
                                                    if (c2 != ';') {
                                                        switch (c2) {
                                                            case '[':
                                                            case ']':
                                                                break;
                                                            case '\\':
                                                                break;
                                                            default:
                                                                i4++;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                this.A05 = i5;
                            }
                        }
                        A05();
                        i2 = i + i4;
                        this.A05 = i2;
                    } while (A0A(1));
                } else {
                    if (A01 == 8 || A01 == 12) {
                        c = '\'';
                    } else if (A01 == 9 || A01 == 13) {
                        c = '\"';
                    } else if (A01 == 16) {
                        i2 = this.A05 + this.A04;
                        this.A05 = i2;
                    }
                    char[] cArr = this.A0D;
                    while (true) {
                        int i6 = this.A05;
                        int i7 = this.A00;
                        while (true) {
                            if (i6 < i7) {
                                i2 = i6 + 1;
                                char c3 = cArr[i6];
                                if (c3 != c) {
                                    if (c3 == '\\') {
                                        this.A05 = i2;
                                        A00();
                                    } else {
                                        if (c3 == '\n') {
                                            this.A01++;
                                            this.A02 = i2;
                                        }
                                        i6 = i2;
                                    }
                                }
                            } else {
                                this.A05 = i6;
                                if (!A0A(1)) {
                                    A08("Unterminated string");
                                    throw null;
                                }
                            }
                        }
                    }
                }
                this.A03 = 0;
            }
            i3++;
            this.A03 = 0;
        } while (i3 != 0);
        int[] iArr = this.A09;
        int i8 = this.A06;
        AnonymousClass001.A1M(iArr, i8 - 1);
        this.A0C[i8 - 1] = "null";
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.A03 = 0;
        this.A0B[0] = 8;
        this.A06 = 1;
        this.A0E.close();
    }

    private char A00() throws IOException {
        int i;
        int i2;
        if (this.A05 != this.A00 || A0A(1)) {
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
            if (c != 'u') {
                A08("Invalid escape sequence");
                throw null;
            }
            if (i4 + 4 <= this.A00 || A0A(4)) {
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
                    throw new NumberFormatException(AnonymousClass001.A0Z(new String(cArr, i5, 4), AnonymousClass001.A0i("\\u")));
                }
                this.A05 = i6;
                return c2;
            }
        }
        A08("Unterminated escape sequence");
        throw null;
    }

    public static int A01(C0C5 c0c5) {
        int i = c0c5.A03;
        return i == 0 ? c0c5.A0D() : i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0039, code lost:
    
        if (r7 != '/') goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x003b, code lost:
    
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x003e, code lost:
    
        if (r3 != r1) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0040, code lost:
    
        r8.A05 = r3 - 1;
        r1 = A0A(2);
        r3 = r8.A05 + 1;
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x004e, code lost:
    
        if (r1 != false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0050, code lost:
    
        return r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0051, code lost:
    
        A05();
        r1 = r2[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0058, code lost:
    
        if (r1 == '*') goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0061, code lost:
    
        r0 = r3 + 1;
        r8.A05 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0067, code lost:
    
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x006c, code lost:
    
        if ((r0 + 2) <= r8.A00) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0072, code lost:
    
        if (A0A(2) != false) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0074, code lost:
    
        A08("Unterminated comment");
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x007a, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x007b, code lost:
    
        r3 = r8.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0081, code lost:
    
        if (r2[r3] != '\n') goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0083, code lost:
    
        r8.A01++;
        r8.A02 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x008d, code lost:
    
        r0 = r8.A05 + 1;
        r8.A05 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x009d, code lost:
    
        if (r2[r8.A05 + r6] != "*\/".charAt(r6)) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x009f, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00a1, code lost:
    
        if (r6 < 2) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x005a, code lost:
    
        if (r1 != '/') goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x005c, code lost:
    
        r3 = r3 + 1;
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:?, code lost:
    
        return r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x00a9, code lost:
    
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x00ad, code lost:
    
        if (r7 != '#') goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x00af, code lost:
    
        A05();
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:?, code lost:
    
        return r7;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A02(boolean r9) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 236
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0C5.A02(boolean):int");
    }

    private String A04(char c) throws IOException {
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
                        int i5 = (i3 - i) - 1;
                        if (sb == null) {
                            sb = AnonymousClass002.A06(Math.max((i5 + 1) << 1, 16));
                        }
                        sb.append(cArr, i, i5);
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
                        sb = AnonymousClass002.A06(Math.max((i - i) << 1, 16));
                    }
                    sb.append(cArr, i, i - i);
                    this.A05 = i;
                    if (!A0A(1)) {
                        A08("Unterminated string");
                        throw null;
                    }
                }
            }
        }
    }

    private void A05() throws IOException {
        if (this.A08) {
            return;
        }
        A08("Use JsonReader.setLenient(true) to accept malformed JSON");
        throw null;
    }

    private void A06(int i) {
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

    private boolean A09(char c) throws IOException {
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
        A05();
        return false;
    }

    private boolean A0A(int i) throws IOException {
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
            int read = reader.read(cArr, i7, cArr.length - i7);
            if (read == -1) {
                return false;
            }
            i2 = this.A00 + read;
            this.A00 = i2;
            if (this.A01 == 0 && this.A02 == 0 && i2 > 0 && cArr[0] == 65279) {
                this.A05++;
                this.A02 = 1;
                i++;
            }
        } while (i2 < i);
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:105:0x026d, code lost:
    
        if (A09(r0) != false) goto L208;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x0206, code lost:
    
        if (r11 == 1) goto L158;
     */
    /* JADX WARN: Code restructure failed: missing block: B:232:0x025b, code lost:
    
        if (r11 != 5) goto L184;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x026f, code lost:
    
        if (r11 != 2) goto L204;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0271, code lost:
    
        if (r20 == false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0277, code lost:
    
        if (r2 != Long.MIN_VALUE) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x0279, code lost:
    
        if (r19 == false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x027f, code lost:
    
        if (r2 != 0) goto L202;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0281, code lost:
    
        if (r19 != false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0283, code lost:
    
        r2 = -r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x0284, code lost:
    
        r21.A07 = r2;
        r21.A05 += r12;
        r3 = 15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x0290, code lost:
    
        if (r19 == false) goto L198;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0299, code lost:
    
        r21.A04 = r12;
        r3 = 16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0293, code lost:
    
        if (r11 == 2) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0295, code lost:
    
        if (r11 == 4) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0297, code lost:
    
        if (r11 != 7) goto L208;
     */
    /* JADX WARN: Removed duplicated region for block: B:120:0x0109  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x029e A[EDGE_INSN: B:122:0x029e->B:54:0x029e BREAK  A[LOOP:0: B:28:0x0082->B:89:0x00e1], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x02a8  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x02ae  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x009e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A0D() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 693
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0C5.A0D():int");
    }

    public String A0G() {
        StringBuilder A0j = AnonymousClass001.A0j("$");
        int i = this.A06;
        for (int i2 = 0; i2 < i; i2++) {
            int i3 = this.A0B[i2];
            if (i3 == 1 || i3 == 2) {
                A0j.append('[');
                A0j.append(this.A09[i2]);
                A0j.append(']');
            } else if (i3 == 3 || i3 == 4 || i3 == 5) {
                A0j.append('.');
                String[] strArr = this.A0C;
                if (strArr[i2] != null) {
                    A0j.append(strArr[i2]);
                }
            }
        }
        return A0j.toString();
    }

    public final String A0J() {
        int i = this.A01 + 1;
        int i2 = (this.A05 - this.A02) + 1;
        StringBuilder A0j = AnonymousClass001.A0j(" at line ");
        A0j.append(i);
        A0j.append(" column ");
        A0j.append(i2);
        A0j.append(" path ");
        return AnonymousClass001.A0Z(A0G(), A0j);
    }

    public C0C5(Reader reader) {
        int[] iArr = new int[32];
        this.A0B = iArr;
        this.A06 = 0;
        this.A06 = 1;
        iArr[0] = 6;
        this.A0C = new String[32];
        this.A09 = new int[32];
        this.A0E = reader;
    }

    private void A08(String str) throws IOException {
        throw new C0CC(AnonymousClass001.A0Z(A0J(), AnonymousClass001.A0i(str)));
    }

    public double A0B() throws IOException {
        char c;
        String str;
        int A01 = A01(this);
        if (A01 == 15) {
            A07(this);
            return this.A07;
        }
        if (A01 == 16) {
            this.A0A = new String(this.A0D, this.A05, this.A04);
            this.A05 += this.A04;
        } else {
            if (A01 == 8) {
                c = '\'';
            } else if (A01 == 9) {
                c = '\"';
            } else if (A01 == 10) {
                str = A03();
                this.A0A = str;
            } else if (A01 != 11) {
                throw C03K.A01(this, "Expected a double but was ");
            }
            str = A04(c);
            this.A0A = str;
        }
        this.A03 = 11;
        double parseDouble = Double.parseDouble(this.A0A);
        if (this.A08 || !(Double.isNaN(parseDouble) || Double.isInfinite(parseDouble))) {
            this.A0A = null;
            A07(this);
            return parseDouble;
        }
        StringBuilder A0j = AnonymousClass001.A0j("JSON forbids NaN and infinities: ");
        A0j.append(parseDouble);
        throw new C0CC(AnonymousClass001.A0Z(A0J(), A0j));
    }

    public int A0C() throws IOException {
        char c;
        String A04;
        int A01 = A01(this);
        if (A01 == 15) {
            long j = this.A07;
            int i = (int) j;
            if (j != i) {
                throw new NumberFormatException(C03K.A0B("Expected an int but was ", A0J(), j));
            }
            A07(this);
            return i;
        }
        if (A01 == 16) {
            A04 = new String(this.A0D, this.A05, this.A04);
            this.A0A = A04;
            this.A05 += this.A04;
        } else {
            try {
                if (A01 == 8) {
                    c = '\'';
                } else {
                    if (A01 != 9) {
                        if (A01 != 10) {
                            throw C03K.A01(this, "Expected an int but was ");
                        }
                        A04 = A03();
                        this.A0A = A04;
                        int parseInt = Integer.parseInt(A04);
                        A07(this);
                        return parseInt;
                    }
                    c = '\"';
                }
                int parseInt2 = Integer.parseInt(A04);
                A07(this);
                return parseInt2;
            } catch (NumberFormatException unused) {
            }
            A04 = A04(c);
            this.A0A = A04;
        }
        this.A03 = 11;
        double parseDouble = Double.parseDouble(A04);
        int i2 = (int) parseDouble;
        if (i2 != parseDouble) {
            throw new NumberFormatException(C03K.A0C("Expected an int but was ", A04, A0J()));
        }
        this.A0A = null;
        A07(this);
        return i2;
    }

    public long A0E() throws IOException {
        char c;
        String A04;
        int A01 = A01(this);
        if (A01 == 15) {
            A07(this);
            return this.A07;
        }
        if (A01 == 16) {
            A04 = new String(this.A0D, this.A05, this.A04);
            this.A0A = A04;
            this.A05 += this.A04;
        } else {
            try {
                if (A01 == 8) {
                    c = '\'';
                } else {
                    if (A01 != 9) {
                        if (A01 != 10) {
                            throw C03K.A01(this, "Expected a long but was ");
                        }
                        A04 = A03();
                        this.A0A = A04;
                        long parseLong = Long.parseLong(A04);
                        A07(this);
                        return parseLong;
                    }
                    c = '\"';
                }
                long parseLong2 = Long.parseLong(A04);
                A07(this);
                return parseLong2;
            } catch (NumberFormatException unused) {
            }
            A04 = A04(c);
            this.A0A = A04;
        }
        this.A03 = 11;
        double parseDouble = Double.parseDouble(A04);
        long j = (long) parseDouble;
        if (j != parseDouble) {
            throw new NumberFormatException(C03K.A0C("Expected a long but was ", A04, A0J()));
        }
        this.A0A = null;
        A07(this);
        return j;
    }

    public Integer A0F() throws IOException {
        switch (A01(this)) {
            case 1:
                return AnonymousClass004.A03;
            case 2:
                return AnonymousClass004.A04;
            case 3:
                return AnonymousClass004.A00;
            case 4:
                return AnonymousClass004.A01;
            case 5:
            case 6:
                return AnonymousClass004.A08;
            case 7:
                return AnonymousClass004.A09;
            case 8:
            case 9:
            case 10:
            case 11:
            default:
                return AnonymousClass004.A06;
            case 12:
            case 13:
            case 14:
                return AnonymousClass004.A05;
            case 15:
            case 16:
                return AnonymousClass004.A07;
            case 17:
                return AnonymousClass004.A0A;
        }
    }

    public String A0H() throws IOException {
        char c;
        String A04;
        int A01 = A01(this);
        if (A01 == 14) {
            A04 = A03();
        } else {
            if (A01 == 12) {
                c = '\'';
            } else {
                if (A01 != 13) {
                    throw C03K.A01(this, "Expected a name but was ");
                }
                c = '\"';
            }
            A04 = A04(c);
        }
        this.A03 = 0;
        this.A0C[this.A06 - 1] = A04;
        return A04;
    }

    public String A0I() throws IOException {
        String str;
        int A01 = A01(this);
        if (A01 == 10) {
            str = A03();
        } else if (A01 == 8) {
            str = A04('\'');
        } else if (A01 == 9) {
            str = A04('\"');
        } else if (A01 == 11) {
            str = this.A0A;
            this.A0A = null;
        } else if (A01 == 15) {
            str = Long.toString(this.A07);
        } else {
            if (A01 != 16) {
                throw C03K.A01(this, "Expected a string but was ");
            }
            str = new String(this.A0D, this.A05, this.A04);
            this.A05 += this.A04;
        }
        A07(this);
        return str;
    }

    public void A0K() throws IOException {
        if (A01(this) != 3) {
            throw C03K.A01(this, "Expected BEGIN_ARRAY but was ");
        }
        A06(1);
        this.A09[this.A06 - 1] = 0;
        this.A03 = 0;
    }

    public void A0L() throws IOException {
        if (A01(this) != 1) {
            throw C03K.A01(this, "Expected BEGIN_OBJECT but was ");
        }
        A06(3);
        this.A03 = 0;
    }

    public void A0M() throws IOException {
        if (A01(this) != 4) {
            throw C03K.A01(this, "Expected END_ARRAY but was ");
        }
        int i = this.A06 - 1;
        this.A06 = i;
        AnonymousClass001.A1M(this.A09, i - 1);
        this.A03 = 0;
    }

    public void A0N() throws IOException {
        if (A01(this) != 2) {
            throw C03K.A01(this, "Expected END_OBJECT but was ");
        }
        int i = this.A06 - 1;
        this.A06 = i;
        this.A0C[i] = null;
        AnonymousClass001.A1M(this.A09, i - 1);
        this.A03 = 0;
    }

    public void A0O() throws IOException {
        if (A01(this) != 7) {
            throw C03K.A01(this, "Expected null but was ");
        }
        A07(this);
    }

    public boolean A0Q() throws IOException {
        int A01 = A01(this);
        return (A01 == 2 || A01 == 4) ? false : true;
    }

    public boolean A0R() throws IOException {
        int A01 = A01(this);
        if (A01 == 5) {
            this.A03 = 0;
            AnonymousClass001.A1M(this.A09, this.A06 - 1);
            return true;
        }
        if (A01 != 6) {
            throw C03K.A01(this, "Expected a boolean but was ");
        }
        this.A03 = 0;
        AnonymousClass001.A1M(this.A09, this.A06 - 1);
        return false;
    }

    public String toString() {
        return AnonymousClass001.A0Z(A0J(), AnonymousClass001.A0i(AnonymousClass001.A0T(this)));
    }
}
