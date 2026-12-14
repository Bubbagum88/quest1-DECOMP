package kotlin;

import com.facebook.acra.ErrorReporter;
import java.io.Closeable;
import java.io.IOException;
import java.io.Reader;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class hN implements Closeable {
    public static final char[] A0F = ")]}'\n".toCharArray();
    public int A04;
    public int A06;
    public long A07;
    public String A08;
    public int[] A0A;
    public int[] A0B;
    public String[] A0C;
    public final Reader A0E;
    public boolean A09 = false;
    public final char[] A0D = new char[ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE];
    public int A05 = 0;
    public int A00 = 0;
    public int A01 = 0;
    public int A02 = 0;
    public int A03 = 0;

    /* JADX WARN: Code restructure failed: missing block: B:58:0x0058, code lost:
    
        r6.A07();
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:54:0x0044. Please report as an issue. */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A05(kotlin.hN r6) throws java.io.IOException {
        /*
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
            boolean r0 = r6.A0D(r0)
            if (r0 == 0) goto L5b
            goto L3
        L58:
            r6.A07()
        L5b:
            r2 = r4
            if (r1 != 0) goto L82
            int r0 = r6.A05
            java.lang.String r1 = new java.lang.String
            r1.<init>(r3, r0, r4)
            goto L8b
        L66:
            if (r1 != 0) goto L73
            r0 = 16
            int r0 = java.lang.Math.max(r4, r0)
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>(r0)
        L73:
            r1.append(r3, r5, r4)
            int r0 = r6.A05
            int r0 = r0 + r4
            r6.A05 = r0
            r0 = 1
            boolean r0 = r6.A0D(r0)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.hN.A05(X.hN):java.lang.String");
    }

    public static void A0A(hN hNVar) {
        hNVar.A03 = 0;
        int[] iArr = hNVar.A0A;
        int i = hNVar.A06 - 1;
        iArr[i] = iArr[i] + 1;
    }

    private char A00() throws IOException {
        int i;
        int i2;
        if (this.A05 != this.A00 || A0D(1)) {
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
                A0B("Invalid escape sequence");
                throw null;
            }
            if (i4 + 4 <= this.A00 || A0D(4)) {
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
                    throw new NumberFormatException(C0Z.A02("\\u", new String(cArr, i5, 4)));
                }
                this.A05 = i6;
                return c2;
            }
        }
        A0B("Unterminated escape sequence");
        throw null;
    }

    public static int A01(hN hNVar) {
        int i = hNVar.A03;
        return i == 0 ? hNVar.A0G() : i;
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
        r1 = A0D(2);
        r3 = r8.A05 + 1;
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x004d, code lost:
    
        if (r1 != false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x004f, code lost:
    
        return r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0050, code lost:
    
        A07();
        r1 = r2[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0057, code lost:
    
        if (r1 == '*') goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0060, code lost:
    
        r0 = r3 + 1;
        r8.A05 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0066, code lost:
    
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x006b, code lost:
    
        if ((r0 + 2) <= r8.A00) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0071, code lost:
    
        if (A0D(2) != false) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0073, code lost:
    
        A0B("Unterminated comment");
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0079, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x007a, code lost:
    
        r3 = r8.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0080, code lost:
    
        if (r2[r3] != '\n') goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0082, code lost:
    
        r8.A01++;
        r8.A02 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x008c, code lost:
    
        r0 = r8.A05 + 1;
        r8.A05 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x009c, code lost:
    
        if (r2[r8.A05 + r6] != "*\/".charAt(r6)) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x009e, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00a0, code lost:
    
        if (r6 < 2) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0059, code lost:
    
        if (r1 != '/') goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x005b, code lost:
    
        r3 = r3 + 1;
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:?, code lost:
    
        return r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x00a8, code lost:
    
        r8.A05 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x00ac, code lost:
    
        if (r7 != '#') goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x00ae, code lost:
    
        A07();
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
            Method dump skipped, instructions count: 231
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.hN.A02(boolean):int");
    }

    public static IllegalStateException A03(hN hNVar, Integer num) {
        return new IllegalStateException("Expected NUMBER but was " + C0265jn.A00(num) + C0Z.A02(" at path ", hNVar.A0I()));
    }

    public static String A06(hN hNVar, char c) throws IOException {
        char[] cArr = hNVar.A0D;
        StringBuilder sb = null;
        while (true) {
            int i = hNVar.A05;
            int i2 = hNVar.A00;
            while (true) {
                if (i < i2) {
                    int i3 = i + 1;
                    char c2 = cArr[i];
                    if (c2 == c) {
                        hNVar.A05 = i3;
                        int i4 = (i3 - i) - 1;
                        if (sb == null) {
                            return new String(cArr, i, i4);
                        }
                        sb.append(cArr, i, i4);
                        return sb.toString();
                    }
                    if (c2 == '\\') {
                        hNVar.A05 = i3;
                        int i5 = (i3 - i) - 1;
                        if (sb == null) {
                            sb = new StringBuilder(Math.max((i5 + 1) << 1, 16));
                        }
                        sb.append(cArr, i, i5);
                        sb.append(hNVar.A00());
                    } else {
                        if (c2 == '\n') {
                            hNVar.A01++;
                            hNVar.A02 = i3;
                        }
                        i = i3;
                    }
                } else {
                    if (sb == null) {
                        sb = new StringBuilder(Math.max((i - i) << 1, 16));
                    }
                    sb.append(cArr, i, i - i);
                    hNVar.A05 = i;
                    if (!hNVar.A0D(1)) {
                        hNVar.A0B("Unterminated string");
                        throw null;
                    }
                }
            }
        }
    }

    private void A07() throws IOException {
        if (this.A09) {
            return;
        }
        A0B("Use JsonReader.setLenient(true) to accept malformed JSON");
        throw null;
    }

    private void A08(int i) {
        int i2 = this.A06;
        int[] iArr = this.A0B;
        if (i2 == iArr.length) {
            int i3 = i2 << 1;
            int[] iArr2 = new int[i3];
            int[] iArr3 = new int[i3];
            String[] strArr = new String[i3];
            System.arraycopy(iArr, 0, iArr2, 0, i2);
            System.arraycopy(this.A0A, 0, iArr3, 0, this.A06);
            System.arraycopy(this.A0C, 0, strArr, 0, this.A06);
            this.A0B = iArr2;
            iArr = iArr2;
            this.A0A = iArr3;
            this.A0C = strArr;
        }
        int i4 = this.A06;
        this.A06 = i4 + 1;
        iArr[i4] = i;
    }

    private boolean A0C(char c) throws IOException {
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
                        case C0228fR.A1O /* 91 */:
                        case C0228fR.A1Q /* 93 */:
                            return false;
                        case C0228fR.A1P /* 92 */:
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

    private boolean A0D(int i) throws IOException {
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

    public final double A0E() throws IOException {
        char c;
        String str;
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            Integer A0H = hOVar.A0H();
            if (A0H != AnonymousClass02.A06 && A0H != AnonymousClass02.A05) {
                throw A03(hOVar, A0H);
            }
            hT hTVar = (hT) hOVar.A02[hOVar.A00 - 1];
            double doubleValue = hTVar.A00 instanceof Number ? hTVar.A02().doubleValue() : Double.parseDouble(hTVar.A03());
            if (hOVar.A09 || !(Double.isNaN(doubleValue) || Double.isInfinite(doubleValue))) {
                A09(hOVar);
                return doubleValue;
            }
            StringBuilder A0N = AnonymousClass00.A0N("JSON forbids NaN and infinities: ");
            A0N.append(doubleValue);
            throw new NumberFormatException(A0N.toString());
        }
        int A01 = A01(this);
        if (A01 == 15) {
            A0A(this);
            return this.A07;
        }
        if (A01 == 16) {
            this.A08 = new String(this.A0D, this.A05, this.A04);
            this.A05 += this.A04;
        } else {
            if (A01 == 8) {
                c = '\'';
            } else if (A01 == 9) {
                c = '\"';
            } else if (A01 == 10) {
                str = A05(this);
                this.A08 = str;
            } else if (A01 != 11) {
                throw A04(this, "Expected a double but was ");
            }
            str = A06(this, c);
            this.A08 = str;
        }
        this.A03 = 11;
        double parseDouble = Double.parseDouble(this.A08);
        if (this.A09 || !(Double.isNaN(parseDouble) || Double.isInfinite(parseDouble))) {
            this.A08 = null;
            A0A(this);
            return parseDouble;
        }
        StringBuilder A0N2 = AnonymousClass00.A0N("JSON forbids NaN and infinities: ");
        A0N2.append(parseDouble);
        throw new l7(AnonymousClass00.A0G(A0L(), A0N2));
    }

    public final int A0F() throws IOException {
        char c;
        String A06;
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            Integer A0H = hOVar.A0H();
            if (A0H != AnonymousClass02.A06 && A0H != AnonymousClass02.A05) {
                throw A03(hOVar, A0H);
            }
            hT hTVar = (hT) hOVar.A02[hOVar.A00 - 1];
            int intValue = hTVar.A00 instanceof Number ? hTVar.A02().intValue() : Integer.parseInt(hTVar.A03());
            A09(hOVar);
            return intValue;
        }
        int A01 = A01(this);
        if (A01 == 15) {
            long j = this.A07;
            int i = (int) j;
            if (j == i) {
                A0A(this);
                return i;
            }
            StringBuilder A0M = AnonymousClass00.A0M("Expected an int but was ");
            A0M.append(j);
            throw new NumberFormatException(AnonymousClass00.A0G(A0L(), A0M));
        }
        if (A01 == 16) {
            A06 = new String(this.A0D, this.A05, this.A04);
            this.A08 = A06;
            this.A05 += this.A04;
        } else {
            try {
                if (A01 == 8) {
                    c = '\'';
                } else {
                    if (A01 != 9) {
                        if (A01 != 10) {
                            throw A04(this, "Expected an int but was ");
                        }
                        A06 = A05(this);
                        this.A08 = A06;
                        int parseInt = Integer.parseInt(A06);
                        A0A(this);
                        return parseInt;
                    }
                    c = '\"';
                }
                int parseInt2 = Integer.parseInt(A06);
                A0A(this);
                return parseInt2;
            } catch (NumberFormatException unused) {
            }
            A06 = A06(this, c);
            this.A08 = A06;
        }
        this.A03 = 11;
        double parseDouble = Double.parseDouble(A06);
        int i2 = (int) parseDouble;
        if (i2 != parseDouble) {
            throw new NumberFormatException(C0Z.A04("Expected an int but was ", A06, A0L()));
        }
        this.A08 = null;
        A0A(this);
        return i2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x007c, code lost:
    
        if (r1 != false) goto L48;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Integer A0H() throws java.io.IOException {
        /*
            r5 = this;
            boolean r0 = r5 instanceof kotlin.hO
            if (r0 == 0) goto L66
            r4 = r5
            X.hO r4 = (kotlin.hO) r4
            int r3 = r4.A00
            if (r3 == 0) goto L70
            java.lang.Object[] r1 = r4.A02
            int r0 = r3 + (-1)
            r2 = r1[r0]
            boolean r0 = r2 instanceof java.util.Iterator
            if (r0 == 0) goto L31
            int r0 = r3 + (-2)
            r0 = r1[r0]
            boolean r1 = r0 instanceof kotlin.C0263ja
            java.util.Iterator r2 = (java.util.Iterator) r2
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L7c
            if (r1 != 0) goto L73
            java.lang.Object r0 = r2.next()
            kotlin.hO.A07(r4, r0)
            java.lang.Integer r0 = r4.A0H()
            return r0
        L31:
            boolean r0 = r2 instanceof kotlin.C0263ja
            if (r0 != 0) goto L76
            boolean r0 = r2 instanceof kotlin.iZ
            if (r0 != 0) goto L79
            boolean r0 = r2 instanceof kotlin.hT
            if (r0 == 0) goto L52
            X.hT r2 = (kotlin.hT) r2
            java.lang.Object r1 = r2.A00
            boolean r0 = r1 instanceof java.lang.String
            if (r0 != 0) goto L6d
            boolean r0 = r1 instanceof java.lang.Boolean
            if (r0 != 0) goto L84
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 != 0) goto L87
            java.lang.AssertionError r0 = kotlin.C0122Wf.A06()
            throw r0
        L52:
            boolean r0 = r2 instanceof kotlin.C0272kU
            if (r0 != 0) goto L8a
            java.lang.Object r0 = kotlin.hO.A04
            if (r2 != r0) goto L61
            java.lang.String r0 = "JsonReader is closed"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A0A(r0)
            throw r0
        L61:
            java.lang.AssertionError r0 = kotlin.C0122Wf.A06()
            throw r0
        L66:
            int r0 = A01(r5)
            switch(r0) {
                case 1: goto L76;
                case 2: goto L7e;
                case 3: goto L79;
                case 4: goto L81;
                case 5: goto L84;
                case 6: goto L84;
                case 7: goto L8a;
                case 8: goto L6d;
                case 9: goto L6d;
                case 10: goto L6d;
                case 11: goto L6d;
                case 12: goto L73;
                case 13: goto L73;
                case 14: goto L73;
                case 15: goto L87;
                case 16: goto L87;
                case 17: goto L70;
                default: goto L6d;
            }
        L6d:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A05
            return r0
        L70:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A09
            return r0
        L73:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A04
            return r0
        L76:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A02
            return r0
        L79:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A00
            return r0
        L7c:
            if (r1 == 0) goto L81
        L7e:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A03
            return r0
        L81:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A01
            return r0
        L84:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A07
            return r0
        L87:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A06
            return r0
        L8a:
            java.lang.Integer r0 = kotlin.AnonymousClass02.A08
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.hN.A0H():java.lang.Integer");
    }

    public final String A0I() {
        StringBuilder A0N;
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            A0N = AnonymousClass00.A0N("$");
            int i = 0;
            while (i < hOVar.A00) {
                Object[] objArr = hOVar.A02;
                if (objArr[i] instanceof iZ) {
                    i++;
                    if (objArr[i] instanceof Iterator) {
                        A0N.append('[');
                        A0N.append(hOVar.A01[i]);
                        A0N.append(']');
                    }
                } else if (objArr[i] instanceof C0263ja) {
                    i++;
                    if (objArr[i] instanceof Iterator) {
                        A0N.append('.');
                        String[] strArr = hOVar.A03;
                        if (strArr[i] != null) {
                            A0N.append(strArr[i]);
                        }
                    }
                }
                i++;
            }
        } else {
            A0N = AnonymousClass00.A0N("$");
            int i2 = this.A06;
            for (int i3 = 0; i3 < i2; i3++) {
                int i4 = this.A0B[i3];
                if (i4 == 1 || i4 == 2) {
                    A0N.append('[');
                    A0N.append(this.A0A[i3]);
                    A0N.append(']');
                } else if (i4 == 3 || i4 == 4 || i4 == 5) {
                    A0N.append('.');
                    String[] strArr2 = this.A0C;
                    if (strArr2[i3] != null) {
                        A0N.append(strArr2[i3]);
                    }
                }
            }
        }
        return A0N.toString();
    }

    public final String A0J() throws IOException {
        char c;
        String A06;
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            hO.A02(hOVar, AnonymousClass02.A04);
            Map.Entry A0T = AnonymousClass00.A0T((Iterator) hOVar.A02[hOVar.A00 - 1]);
            String A0J = AnonymousClass00.A0J(A0T);
            hOVar.A03[hOVar.A00 - 1] = A0J;
            hO.A07(hOVar, A0T.getValue());
            return A0J;
        }
        int A01 = A01(this);
        if (A01 == 14) {
            A06 = A05(this);
        } else {
            if (A01 == 12) {
                c = '\'';
            } else {
                if (A01 != 13) {
                    throw A04(this, "Expected a name but was ");
                }
                c = '\"';
            }
            A06 = A06(this, c);
        }
        this.A03 = 0;
        this.A0C[this.A06 - 1] = A06;
        return A06;
    }

    public final String A0K() throws IOException {
        String str;
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            Integer A0H = hOVar.A0H();
            if (A0H != AnonymousClass02.A05 && A0H != AnonymousClass02.A06) {
                StringBuilder A0N = AnonymousClass00.A0N("Expected ");
                A0N.append("STRING");
                A0N.append(" but was ");
                A0N.append(C0265jn.A00(A0H));
                throw AnonymousClass00.A0A(AnonymousClass00.A0G(C0Z.A02(" at path ", hOVar.A0I()), A0N));
            }
            String A03 = ((hT) hO.A00(hOVar)).A03();
            int i = hOVar.A00;
            if (i > 0) {
                int[] iArr = hOVar.A01;
                int i2 = i - 1;
                iArr[i2] = iArr[i2] + 1;
            }
            return A03;
        }
        int A01 = A01(this);
        if (A01 == 10) {
            str = A05(this);
        } else if (A01 == 8) {
            str = A06(this, '\'');
        } else if (A01 == 9) {
            str = A06(this, '\"');
        } else if (A01 == 11) {
            str = this.A08;
            this.A08 = null;
        } else if (A01 == 15) {
            str = Long.toString(this.A07);
        } else {
            if (A01 != 16) {
                throw A04(this, "Expected a string but was ");
            }
            str = new String(this.A0D, this.A05, this.A04);
            this.A05 += this.A04;
        }
        A0A(this);
        return str;
    }

    public final String A0L() {
        int i = this.A01 + 1;
        int i2 = (this.A05 - this.A02) + 1;
        StringBuilder A0N = AnonymousClass00.A0N(" at line ");
        A0N.append(i);
        A0N.append(" column ");
        A0N.append(i2);
        A0N.append(" path ");
        return AnonymousClass00.A0G(A0I(), A0N);
    }

    public final void A0M() throws IOException {
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            hO.A02(hOVar, AnonymousClass02.A00);
            hO.A07(hOVar, ((iZ) hOVar.A02[hOVar.A00 - 1]).iterator());
            hOVar.A01[hOVar.A00 - 1] = 0;
            return;
        }
        if (A01(this) != 3) {
            throw A04(this, "Expected BEGIN_ARRAY but was ");
        }
        A08(1);
        this.A0A[this.A06 - 1] = 0;
        this.A03 = 0;
    }

    public final void A0N() throws IOException {
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            hO.A02(hOVar, AnonymousClass02.A02);
            hO.A07(hOVar, ((C0263ja) hOVar.A02[hOVar.A00 - 1]).A00.entrySet().iterator());
        } else {
            if (A01(this) != 1) {
                throw A04(this, "Expected BEGIN_OBJECT but was ");
            }
            A08(3);
            this.A03 = 0;
        }
    }

    public final void A0O() throws IOException {
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            hO.A02(hOVar, AnonymousClass02.A01);
            hO.A00(hOVar);
            A09(hOVar);
            return;
        }
        if (A01(this) != 4) {
            throw A04(this, "Expected END_ARRAY but was ");
        }
        int i = this.A06 - 1;
        this.A06 = i;
        int[] iArr = this.A0A;
        int i2 = i - 1;
        iArr[i2] = iArr[i2] + 1;
        this.A03 = 0;
    }

    public final void A0P() throws IOException {
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            hO.A02(hOVar, AnonymousClass02.A03);
            hO.A00(hOVar);
            A09(hOVar);
            return;
        }
        if (A01(this) != 2) {
            throw A04(this, "Expected END_OBJECT but was ");
        }
        int i = this.A06 - 1;
        this.A06 = i;
        this.A0C[i] = null;
        int[] iArr = this.A0A;
        int i2 = i - 1;
        iArr[i2] = iArr[i2] + 1;
        this.A03 = 0;
    }

    public final void A0Q() throws IOException {
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            hO.A02(hOVar, AnonymousClass02.A08);
            A09(hOVar);
        } else {
            if (A01(this) != 7) {
                throw A04(this, "Expected null but was ");
            }
            A0A(this);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:108:0x0119, code lost:
    
        A07();
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:105:0x0109. Please report as an issue. */
    /* JADX WARN: Removed duplicated region for block: B:11:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0R() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 306
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.hN.A0R():void");
    }

    public final boolean A0S() throws IOException {
        if (this instanceof hO) {
            Integer A0H = A0H();
            if (A0H != AnonymousClass02.A03 && A0H != AnonymousClass02.A01) {
                return true;
            }
        } else {
            int A01 = A01(this);
            if (A01 != 2 && A01 != 4) {
                return true;
            }
        }
        return false;
    }

    public final boolean A0T() throws IOException {
        boolean z;
        int[] iArr;
        int i;
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            hO.A02(hOVar, AnonymousClass02.A07);
            hT hTVar = (hT) hO.A00(hOVar);
            Object obj = hTVar.A00;
            z = obj instanceof Boolean ? ((Boolean) obj).booleanValue() : Boolean.parseBoolean(hTVar.A03());
            int i2 = hOVar.A00;
            if (i2 > 0) {
                iArr = hOVar.A01;
                i = i2 - 1;
            }
            return z;
        }
        int A01 = A01(this);
        z = false;
        if (A01 == 5) {
            this.A03 = 0;
            int[] iArr2 = this.A0A;
            int i3 = this.A06 - 1;
            iArr2[i3] = iArr2[i3] + 1;
            return true;
        }
        if (A01 != 6) {
            throw A04(this, "Expected a boolean but was ");
        }
        this.A03 = 0;
        iArr = this.A0A;
        i = this.A06 - 1;
        iArr[i] = iArr[i] + 1;
        return z;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this instanceof hO) {
            hO hOVar = (hO) this;
            hOVar.A02 = new Object[]{hO.A04};
            hOVar.A00 = 1;
        } else {
            this.A03 = 0;
            this.A0B[0] = 8;
            this.A06 = 1;
            this.A0E.close();
        }
    }

    public hN(Reader reader) {
        int[] iArr = new int[32];
        this.A0B = iArr;
        this.A06 = 0;
        this.A06 = 1;
        iArr[0] = 6;
        this.A0C = new String[32];
        this.A0A = new int[32];
        this.A0E = reader;
    }

    public static IllegalStateException A04(hN hNVar, String str) {
        return new IllegalStateException(C0Z.A04(str, C0265jn.A00(hNVar.A0H()), hNVar.A0L()));
    }

    public static void A09(hO hOVar) {
        hO.A00(hOVar);
        int i = hOVar.A00;
        if (i > 0) {
            int[] iArr = hOVar.A01;
            int i2 = i - 1;
            iArr[i2] = iArr[i2] + 1;
        }
    }

    private void A0B(String str) throws IOException {
        throw new l7(C0Z.A02(str, A0L()));
    }

    public String toString() {
        return C0Z.A02(AnonymousClass00.A0D(this), A0L());
    }

    /* JADX WARN: Code restructure failed: missing block: B:105:0x026f, code lost:
    
        if (A0C(r0) != false) goto L208;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x0208, code lost:
    
        if (r11 == 1) goto L158;
     */
    /* JADX WARN: Code restructure failed: missing block: B:232:0x025d, code lost:
    
        if (r11 != 5) goto L184;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0271, code lost:
    
        if (r11 != 2) goto L204;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0273, code lost:
    
        if (r20 == false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0279, code lost:
    
        if (r2 != Long.MIN_VALUE) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x027b, code lost:
    
        if (r19 == false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0281, code lost:
    
        if (r2 != 0) goto L202;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0283, code lost:
    
        if (r19 != false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0285, code lost:
    
        r2 = -r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x0286, code lost:
    
        r21.A07 = r2;
        r21.A05 += r12;
        r3 = 15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x0292, code lost:
    
        if (r19 == false) goto L198;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x029b, code lost:
    
        r21.A04 = r12;
        r3 = 16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0295, code lost:
    
        if (r11 == 2) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0297, code lost:
    
        if (r11 == 4) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0299, code lost:
    
        if (r11 != 7) goto L208;
     */
    /* JADX WARN: Removed duplicated region for block: B:120:0x010b  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x02a0 A[EDGE_INSN: B:122:0x02a0->B:54:0x02a0 BREAK  A[LOOP:0: B:28:0x0082->B:89:0x00e3], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x02aa  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x02b0  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x009e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A0G() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 695
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.hN.A0G():int");
    }
}
