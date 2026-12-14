package okhttp3.internal.tls;

import javax.security.auth.x500.X500Principal;
import kotlin.AnonymousClass001;

/* loaded from: classes.dex */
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
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(this.dn, AnonymousClass001.A0i("Malformed DN: ")));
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
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.tls.DistinguishedNameParser.escapedAV():java.lang.String");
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
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(this.dn, AnonymousClass001.A0i("Malformed DN: ")));
    }

    private char getEscaped() {
        int i = this.pos + 1;
        this.pos = i;
        if (i == this.length) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(this.dn, AnonymousClass001.A0i("Unexpected end of DN: ")));
        }
        char c = this.chars[i];
        if (c != ' ' && c != '%' && c != '\\' && c != '_' && c != '\"' && c != '#') {
            switch (c) {
                default:
                    switch (c) {
                        case ';':
                        case '<':
                        case '=':
                        case '>':
                            break;
                        default:
                            return getUTF8();
                    }
                case '*':
                case '+':
                case ',':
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
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(this.dn, AnonymousClass001.A0i("Unexpected end of DN: ")));
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x004a, code lost:
    
        if (r1 != r8) goto L65;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String nextAT() {
        /*
            r9 = this;
        L0:
            int r4 = r9.pos
            int r8 = r9.length
            r7 = 32
            if (r4 >= r8) goto L13
            char[] r0 = r9.chars
            char r0 = r0[r4]
            if (r0 != r7) goto L13
            int r0 = r4 + 1
            r9.pos = r0
            goto L0
        L13:
            if (r4 != r8) goto L17
            r0 = 0
            return r0
        L17:
            r9.beg = r4
            int r3 = r4 + 1
        L1b:
            r9.pos = r3
            r1 = r3
            r6 = 61
            if (r3 >= r8) goto L2d
            char[] r0 = r9.chars
            char r0 = r0[r3]
            if (r0 == r6) goto L2d
            if (r0 == r7) goto L2d
            int r3 = r3 + 1
            goto L1b
        L2d:
            java.lang.String r5 = "Unexpected end of DN: "
            if (r3 >= r8) goto L91
            r9.end = r3
            char[] r2 = r9.chars
            char r0 = r2[r3]
            if (r0 != r7) goto L4c
        L39:
            if (r1 >= r8) goto L46
            char r0 = r2[r1]
            if (r0 == r6) goto L46
            if (r0 != r7) goto L46
            int r1 = r1 + 1
            r9.pos = r1
            goto L39
        L46:
            char r0 = r2[r1]
            if (r0 != r6) goto L91
            if (r1 == r8) goto L91
        L4c:
            int r1 = r1 + 1
            r9.pos = r1
            if (r1 >= r8) goto L57
            char r0 = r2[r1]
            if (r0 != r7) goto L57
            goto L4c
        L57:
            int r1 = r3 - r4
            r0 = 4
            if (r1 <= r0) goto L8a
            int r0 = r4 + 3
            char r1 = r2[r0]
            r0 = 46
            if (r1 != r0) goto L8a
            char r1 = r2[r4]
            r0 = 79
            if (r1 == r0) goto L6e
            r0 = 111(0x6f, float:1.56E-43)
            if (r1 != r0) goto L8a
        L6e:
            int r0 = r4 + 1
            char r1 = r2[r0]
            r0 = 73
            if (r1 == r0) goto L7a
            r0 = 105(0x69, float:1.47E-43)
            if (r1 != r0) goto L8a
        L7a:
            int r0 = r4 + 2
            char r1 = r2[r0]
            r0 = 68
            if (r1 == r0) goto L86
            r0 = 100
            if (r1 != r0) goto L8a
        L86:
            int r4 = r4 + 4
            r9.beg = r4
        L8a:
            int r3 = r3 - r4
            java.lang.String r0 = new java.lang.String
            r0.<init>(r2, r4, r3)
            return r0
        L91:
            java.lang.String r1 = r9.dn
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r5)
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r1, r0)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.tls.DistinguishedNameParser.nextAT():java.lang.String");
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
                throw AnonymousClass001.A0N(AnonymousClass001.A0Z(this.dn, AnonymousClass001.A0i("Unexpected end of DN: ")));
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
