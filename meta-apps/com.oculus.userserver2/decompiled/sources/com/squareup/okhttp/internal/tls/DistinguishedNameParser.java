package com.squareup.okhttp.internal.tls;

import javax.security.auth.x500.X500Principal;
import kotlin.C0122Wf;
import kotlin.C0228fR;

/* loaded from: classes2.dex */
public final class DistinguishedNameParser {
    public int beg;
    public char[] chars;
    public int cur;
    public final String dn;
    public int end;
    public final int length;
    public int pos;

    public String findMostSpecific(String str) {
        this.pos = 0;
        this.beg = 0;
        this.end = 0;
        this.cur = 0;
        this.chars = this.dn.toCharArray();
        String nextAT = nextAT();
        if (nextAT != null) {
            do {
                int i = this.pos;
                if (i != this.length) {
                    char c = this.chars[i];
                    String escapedAV = c != '\"' ? c != '#' ? (c == '+' || c == ',' || c == ';') ? "" : escapedAV() : hexAV() : quotedAV();
                    if (str.equalsIgnoreCase(nextAT)) {
                        return escapedAV;
                    }
                    int i2 = this.pos;
                    if (i2 < this.length) {
                        char c2 = this.chars[i2];
                        if (c2 != ',' && c2 != ';' && c2 != '+') {
                            break;
                        }
                        this.pos = i2 + 1;
                        nextAT = nextAT();
                    }
                }
            } while (nextAT != null);
            throw C0122Wf.A0A("Malformed DN: ", this.dn);
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x0062, code lost:
    
        r5 = r5 - r10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String escapedAV() {
        /*
            r12 = this;
            int r10 = r12.pos
            r12.beg = r10
            r6 = r10
            r12.end = r10
            r5 = r10
        L8:
            int r11 = r12.length
            char[] r7 = r12.chars
            if (r10 >= r11) goto L62
            char r1 = r7[r10]
            r9 = 44
            r8 = 43
            r4 = 59
            r3 = 32
            if (r1 == r3) goto L40
            if (r1 == r4) goto L62
            r0 = 92
            if (r1 == r0) goto L30
            if (r1 == r8) goto L62
            if (r1 == r9) goto L62
            r0 = r5
            int r5 = r5 + 1
            r12.end = r5
            r7[r0] = r1
            int r10 = r10 + 1
        L2d:
            r12.pos = r10
            goto L8
        L30:
            r1 = r5
            int r5 = r5 + 1
            r12.end = r5
            char r0 = r12.getEscaped()
            r7[r1] = r0
            int r0 = r12.pos
            int r10 = r0 + 1
            goto L2d
        L40:
            r0 = r5
            r12.cur = r5
            r2 = r5
            int r1 = r10 + 1
            r12.pos = r1
            r10 = r1
            int r5 = r5 + 1
            r12.end = r5
            r7[r0] = r3
        L4f:
            if (r1 >= r11) goto L64
            char r0 = r7[r1]
            if (r0 != r3) goto L64
            r0 = r5
            int r5 = r5 + 1
            r12.end = r5
            r7[r0] = r3
            int r1 = r1 + 1
            r12.pos = r1
            r10 = r1
            goto L4f
        L62:
            int r5 = r5 - r6
            goto L70
        L64:
            if (r1 == r11) goto L6e
            char r0 = r7[r1]
            if (r0 == r9) goto L6e
            if (r0 == r8) goto L6e
            if (r0 != r4) goto L8
        L6e:
            int r5 = r2 - r6
        L70:
            java.lang.String r0 = new java.lang.String
            r0.<init>(r7, r6, r5)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.tls.DistinguishedNameParser.escapedAV():java.lang.String");
    }

    private int getByte(int i) {
        char[] cArr;
        char c;
        int i2;
        int i3;
        int i4 = i + 1;
        if (i4 < this.length && (c = (cArr = this.chars)[i]) >= '0') {
            if (c <= '9') {
                i2 = c - '0';
            } else if (c >= 'a') {
                if (c <= 'f') {
                    i2 = c - 'W';
                }
            } else if (c >= 'A' && c <= 'F') {
                i2 = c - '7';
            }
            char c2 = cArr[i4];
            if (c2 >= '0') {
                if (c2 <= '9') {
                    i3 = c2 - '0';
                } else if (c2 >= 'a') {
                    if (c2 <= 'f') {
                        i3 = c2 - 'W';
                    }
                } else if (c2 >= 'A' && c2 <= 'F') {
                    i3 = c2 - '7';
                }
                return (i2 << 4) + i3;
            }
        }
        throw C0122Wf.A0A("Malformed DN: ", this.dn);
    }

    private char getEscaped() {
        int i = this.pos + 1;
        this.pos = i;
        if (i == this.length) {
            throw C0122Wf.A0A("Unexpected end of DN: ", this.dn);
        }
        char c = this.chars[i];
        if (c != ' ' && c != '%' && c != '\\' && c != '_' && c != '\"' && c != '#') {
            switch (c) {
                default:
                    switch (c) {
                        case C0228fR.A0t /* 59 */:
                        case C0228fR.A0u /* 60 */:
                        case C0228fR.A0v /* 61 */:
                        case '>':
                            break;
                        default:
                            return getUTF8();
                    }
                case C0228fR.A0d /* 42 */:
                case C0228fR.A0e /* 43 */:
                case C0228fR.A0f /* 44 */:
                    return c;
            }
        }
        return c;
    }

    private char getUTF8() {
        int i;
        int i2 = this.pos;
        int i3 = getByte(i2);
        int i4 = i2 + 1;
        this.pos = i4;
        if (i3 >= 128) {
            if (i3 >= 192 && i3 <= 247) {
                if (i3 <= 223) {
                    i3 &= 31;
                    i = 1;
                } else if (i3 <= 239) {
                    i = 2;
                    i3 &= 15;
                } else {
                    i = 3;
                    i3 &= 7;
                }
                int i5 = 0;
                do {
                    int i6 = i4 + 1;
                    this.pos = i6;
                    if (i6 != this.length && this.chars[i6] == '\\') {
                        int i7 = i6 + 1;
                        this.pos = i7;
                        int i8 = getByte(i7);
                        i4 = i7 + 1;
                        this.pos = i4;
                        if ((i8 & 192) == 128) {
                            i3 = (i3 << 6) + (i8 & 63);
                            i5++;
                        }
                    }
                } while (i5 < i);
            }
            return '?';
        }
        return (char) i3;
    }

    private String hexAV() {
        char[] cArr;
        char c;
        int i = this.pos;
        int i2 = i + 4;
        int i3 = this.length;
        if (i2 < i3) {
            this.beg = i;
            int i4 = i + 1;
            while (true) {
                this.pos = i4;
                if (i4 == i3 || (c = (cArr = this.chars)[i4]) == '+' || c == ',' || c == ';') {
                    break;
                }
                if (c == ' ') {
                    this.end = i4;
                    int i5 = i4 + 1;
                    while (true) {
                        this.pos = i5;
                        if (i5 >= i3 || cArr[i5] != ' ') {
                            break;
                        }
                        i5++;
                    }
                } else {
                    if (c >= 'A' && c <= 'F') {
                        cArr[i4] = (char) (c + ' ');
                    }
                    i4++;
                }
            }
            this.end = i4;
            int i6 = i4 - i;
            if (i6 >= 5 && (i6 & 1) != 0) {
                int i7 = i6 >> 1;
                int i8 = i + 1;
                for (int i9 = 0; i9 < i7; i9++) {
                    getByte(i8);
                    i8 += 2;
                }
                return new String(this.chars, i, i6);
            }
        }
        throw C0122Wf.A0A("Unexpected end of DN: ", this.dn);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x004b, code lost:
    
        if (r2 != r8) goto L65;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String nextAT() {
        /*
            r10 = this;
        L0:
            int r5 = r10.pos
            int r8 = r10.length
            r7 = 32
            if (r5 >= r8) goto L13
            char[] r0 = r10.chars
            char r0 = r0[r5]
            if (r0 != r7) goto L13
            int r0 = r5 + 1
            r10.pos = r0
            goto L0
        L13:
            if (r5 != r8) goto L17
            r1 = 0
            return r1
        L17:
            r10.beg = r5
            r0 = r5
            int r4 = r5 + 1
        L1c:
            r10.pos = r4
            r2 = r4
            r9 = 61
            if (r4 >= r8) goto L2e
            char[] r1 = r10.chars
            char r1 = r1[r4]
            if (r1 == r9) goto L2e
            if (r1 == r7) goto L2e
            int r4 = r4 + 1
            goto L1c
        L2e:
            java.lang.String r6 = "Unexpected end of DN: "
            if (r4 >= r8) goto L92
            r10.end = r4
            char[] r3 = r10.chars
            char r1 = r3[r4]
            if (r1 != r7) goto L4d
        L3a:
            if (r2 >= r8) goto L47
            char r1 = r3[r2]
            if (r1 == r9) goto L47
            if (r1 != r7) goto L47
            int r2 = r2 + 1
            r10.pos = r2
            goto L3a
        L47:
            char r1 = r3[r2]
            if (r1 != r9) goto L92
            if (r2 == r8) goto L92
        L4d:
            int r2 = r2 + 1
            r10.pos = r2
            if (r2 >= r8) goto L58
            char r1 = r3[r2]
            if (r1 != r7) goto L58
            goto L4d
        L58:
            int r2 = r4 - r5
            r1 = 4
            if (r2 <= r1) goto L8b
            int r1 = r5 + 3
            char r2 = r3[r1]
            r1 = 46
            if (r2 != r1) goto L8b
            char r2 = r3[r5]
            r1 = 79
            if (r2 == r1) goto L6f
            r1 = 111(0x6f, float:1.56E-43)
            if (r2 != r1) goto L8b
        L6f:
            int r1 = r5 + 1
            char r2 = r3[r1]
            r1 = 73
            if (r2 == r1) goto L7b
            r1 = 105(0x69, float:1.47E-43)
            if (r2 != r1) goto L8b
        L7b:
            int r1 = r5 + 2
            char r2 = r3[r1]
            r1 = 68
            if (r2 == r1) goto L87
            r1 = 100
            if (r2 != r1) goto L8b
        L87:
            int r0 = r5 + 4
            r10.beg = r0
        L8b:
            int r4 = r4 - r0
            java.lang.String r1 = new java.lang.String
            r1.<init>(r3, r0, r4)
            return r1
        L92:
            java.lang.String r0 = r10.dn
            java.lang.IllegalStateException r0 = kotlin.C0122Wf.A0A(r6, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.tls.DistinguishedNameParser.nextAT():java.lang.String");
    }

    private String quotedAV() {
        int i = this.pos + 1;
        this.pos = i;
        int i2 = i;
        this.beg = i;
        while (true) {
            this.end = i;
            int i3 = this.length;
            if (i2 == i3) {
                throw C0122Wf.A0A("Unexpected end of DN: ", this.dn);
            }
            char[] cArr = this.chars;
            char c = cArr[i2];
            if (c == '\"') {
                int i4 = i2 + 1;
                while (true) {
                    this.pos = i4;
                    if (i4 >= i3 || cArr[i4] != ' ') {
                        break;
                    }
                    i4++;
                }
                return new String(cArr, i, i - i);
            }
            if (c == '\\') {
                cArr[i] = getEscaped();
            } else {
                cArr[i] = c;
            }
            i2 = this.pos + 1;
            this.pos = i2;
            i++;
        }
    }

    public DistinguishedNameParser(X500Principal x500Principal) {
        String name = x500Principal.getName("RFC2253");
        this.dn = name;
        this.length = name.length();
    }
}
