package com.facebook.ssl.verification;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.security.auth.x500.X500Principal;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DistinguishedNameParser {
    public int beg;
    public char[] chars;
    public int cur;
    public final String dn;
    public int end;
    public final int length;
    public int pos;

    public DistinguishedNameParser(X500Principal x500Principal) {
        String name = x500Principal.getName("RFC2253");
        this.dn = name;
        this.length = name.length();
        this.chars = name.toCharArray();
    }

    @Nullable
    public String findMostSpecific(String str) {
        String quotedAV;
        char c;
        this.pos = 0;
        this.beg = 0;
        this.end = 0;
        this.cur = 0;
        String nextAT = nextAT();
        if (nextAT == null) {
            return null;
        }
        do {
            int i = this.pos;
            int i2 = this.length;
            if (i == i2) {
                return null;
            }
            char[] cArr = this.chars;
            char c2 = cArr[i];
            if (c2 == '\"') {
                quotedAV = quotedAV();
            } else if (c2 == '#') {
                quotedAV = hexAV();
            } else if (c2 != '+' && c2 != ',' && c2 != ';') {
                int i3 = i;
                this.beg = i;
                this.end = i;
                int i4 = i;
                while (i3 < i2) {
                    char c3 = cArr[i3];
                    if (c3 != ' ') {
                        if (c3 != ';') {
                            if (c3 == '\\') {
                                int i5 = i4;
                                i4++;
                                this.end = i4;
                                cArr[i5] = getEscaped();
                                i3 = this.pos + 1;
                                this.pos = i3;
                            } else if (c3 != '+' && c3 != ',') {
                                int i6 = i4;
                                i4++;
                                this.end = i4;
                                cArr[i6] = c3;
                                i3++;
                                this.pos = i3;
                            }
                        }
                        quotedAV = new String(cArr, i, i4 - i);
                        break;
                    }
                    int i7 = i4;
                    this.cur = i4;
                    int i8 = i4;
                    i3++;
                    this.pos = i3;
                    i4++;
                    this.end = i4;
                    cArr[i7] = ' ';
                    while (i3 < i2 && cArr[i3] == ' ') {
                        int i9 = i4;
                        i4++;
                        this.end = i4;
                        cArr[i9] = ' ';
                        i3++;
                        this.pos = i3;
                    }
                    if (i3 == i2 || (c = cArr[i3]) == ',' || c == '+' || c == ';') {
                        quotedAV = new String(cArr, i, i8 - i);
                        break;
                    }
                }
                quotedAV = new String(cArr, i, i4 - i);
            } else {
                quotedAV = "";
            }
            if (str.equalsIgnoreCase(nextAT)) {
                return quotedAV;
            }
            int i10 = this.pos;
            if (i10 >= i2) {
                return null;
            }
            char c4 = cArr[i10];
            if (c4 != ',' && c4 != ';' && c4 != '+') {
                throw new IllegalStateException("Malformed DN: " + this.dn);
            }
            this.pos = i10 + 1;
            nextAT = nextAT();
        } while (nextAT != null);
        throw new IllegalStateException("Malformed DN: " + this.dn);
    }

    private int getByte(int i) {
        int i2;
        int i3;
        int i4 = i + 1;
        if (i4 < this.length) {
            char[] cArr = this.chars;
            char c = cArr[i];
            if (c >= '0' && c <= '9') {
                i2 = c - '0';
            } else if (c >= 'a' && c <= 'f') {
                i2 = c - 'W';
            } else {
                if (c < 'A' || c > 'F') {
                    throw new IllegalStateException("Malformed DN: " + this.dn);
                }
                i2 = c - '7';
            }
            char c2 = cArr[i4];
            if (c2 >= '0' && c2 <= '9') {
                i3 = c2 - '0';
            } else if (c2 >= 'a' && c2 <= 'f') {
                i3 = c2 - 'W';
            } else {
                if (c2 < 'A' || c2 > 'F') {
                    throw new IllegalStateException("Malformed DN: " + this.dn);
                }
                i3 = c2 - '7';
            }
            return (i2 << 4) + i3;
        }
        throw new IllegalStateException("Malformed DN: " + this.dn);
    }

    private char getEscaped() {
        int i;
        int i2;
        int i3 = this.pos + 1;
        this.pos = i3;
        int i4 = this.length;
        if (i3 != i4) {
            char[] cArr = this.chars;
            char c = cArr[i3];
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
                                int i5 = getByte(i3);
                                int i6 = i3 + 1;
                                this.pos = i6;
                                if (i5 < 128) {
                                    return (char) i5;
                                }
                                if (i5 < 192 || i5 > 247) {
                                    return '?';
                                }
                                if (i5 <= 223) {
                                    i2 = i5 & 31;
                                    i = 1;
                                } else if (i5 <= 239) {
                                    i = 2;
                                    i2 = i5 & 15;
                                } else {
                                    i = 3;
                                    i2 = i5 & 7;
                                }
                                for (int i7 = 0; i7 < i; i7++) {
                                    int i8 = i6 + 1;
                                    this.pos = i8;
                                    if (i8 == i4 || cArr[i8] != '\\') {
                                        return '?';
                                    }
                                    int i9 = i8 + 1;
                                    this.pos = i9;
                                    int i10 = getByte(i9);
                                    i6 = i9 + 1;
                                    this.pos = i6;
                                    if ((i10 & 192) != 128) {
                                        return '?';
                                    }
                                    i2 = (i2 << 6) + (i10 & 63);
                                }
                                return (char) i2;
                        }
                    case '*':
                    case '+':
                    case ',':
                        return c;
                }
            }
            return c;
        }
        throw new IllegalStateException("Unexpected end of DN: " + this.dn);
    }

    private String hexAV() {
        int i;
        int i2 = this.pos;
        int i3 = i2 + 4;
        int i4 = this.length;
        if (i3 < i4) {
            this.beg = i2;
            int i5 = i2 + 1;
            this.pos = i5;
            while (i5 != i4) {
                char[] cArr = this.chars;
                char c = cArr[i5];
                if (c == '+' || c == ',' || c == ';') {
                    break;
                }
                if (c == ' ') {
                    this.end = i5;
                    int i6 = i5 + 1;
                    this.pos = i6;
                    while (i6 < i4 && cArr[i6] == ' ') {
                        i6++;
                        this.pos = i6;
                    }
                    i = i5 - i2;
                    if (i < 5 && (i & 1) != 0) {
                        int i7 = i / 2;
                        byte[] bArr = new byte[i7];
                        int i8 = i2 + 1;
                        for (int i9 = 0; i9 < i7; i9++) {
                            bArr[i9] = (byte) getByte(i8);
                            i8 += 2;
                        }
                        return new String(this.chars, i2, i);
                    }
                    throw new IllegalStateException("Unexpected end of DN: " + this.dn);
                }
                if (c >= 'A' && c <= 'F') {
                    cArr[i5] = (char) (c + ' ');
                }
                i5++;
                this.pos = i5;
            }
            this.end = i5;
            i = i5 - i2;
            if (i < 5) {
            }
            throw new IllegalStateException("Unexpected end of DN: " + this.dn);
        }
        throw new IllegalStateException("Unexpected end of DN: " + this.dn);
    }

    @Nullable
    private String nextAT() {
        int i;
        int i2;
        int i3;
        char c;
        char c2;
        char c3;
        char c4;
        while (true) {
            i = this.pos;
            i2 = this.length;
            if (i >= i2 || this.chars[i] != ' ') {
                break;
            }
            this.pos = i + 1;
        }
        if (i == i2) {
            return null;
        }
        this.beg = i;
        int i4 = i + 1;
        this.pos = i4;
        while (true) {
            i3 = i4;
            if (i4 >= i2 || (c4 = this.chars[i4]) == '=' || c4 == ' ') {
                break;
            }
            i4++;
            this.pos = i4;
        }
        if (i4 < i2) {
            this.end = i4;
            char[] cArr = this.chars;
            if (cArr[i4] == ' ') {
                while (i4 < i2) {
                    char c5 = cArr[i4];
                    if (c5 == '=' || c5 != ' ') {
                        break;
                    }
                    i4++;
                    this.pos = i4;
                }
                if (cArr[i4] != '=' || i4 == i2) {
                    throw new IllegalStateException("Unexpected end of DN: " + this.dn);
                }
            }
            int i5 = i4 + 1;
            this.pos = i5;
            while (i5 < i2 && cArr[i5] == ' ') {
                i5++;
                this.pos = i5;
            }
            if (i3 - i > 4 && cArr[i + 3] == '.' && (((c = cArr[i]) == 'O' || c == 'o') && (((c2 = cArr[i + 1]) == 'I' || c2 == 'i') && ((c3 = cArr[i + 2]) == 'D' || c3 == 'd')))) {
                i += 4;
                this.beg = i;
            }
            return new String(cArr, i, i3 - i);
        }
        throw new IllegalStateException("Unexpected end of DN: " + this.dn);
    }

    private String quotedAV() {
        int i = this.pos + 1;
        this.pos = i;
        this.beg = i;
        this.end = i;
        int i2 = i;
        while (true) {
            int i3 = this.length;
            if (i != i3) {
                char[] cArr = this.chars;
                char c = cArr[i];
                if (c == '\"') {
                    int i4 = i + 1;
                    this.pos = i4;
                    while (i4 < i3 && cArr[i4] == ' ') {
                        i4++;
                        this.pos = i4;
                    }
                    return new String(cArr, i, i2 - i);
                }
                if (c == '\\') {
                    cArr[i2] = getEscaped();
                } else {
                    cArr[i2] = c;
                }
                i = this.pos + 1;
                this.pos = i;
                i2++;
                this.end = i2;
            } else {
                throw new IllegalStateException("Unexpected end of DN: " + this.dn);
            }
        }
    }
}
