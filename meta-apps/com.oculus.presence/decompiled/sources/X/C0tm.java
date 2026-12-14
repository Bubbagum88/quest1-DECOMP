package X;

import androidx.core.graphics.drawable.IconCompat;
import androidx.core.view.MotionEventCompat;
import com.facebook.soloader.Elf64_Ehdr;
import javax.security.auth.x500.X500Principal;

/* renamed from: X.0tm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0tm {
    public int A00;
    public char[] A01;
    public final int A02;
    public final String A03;

    public static char A00(C0tm c0tm) {
        int i;
        int i2 = c0tm.A00 + 1;
        c0tm.A00 = i2;
        int i3 = c0tm.A02;
        if (i2 == i3) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0k(c0tm.A03, AnonymousClass000.A0n("Unexpected end of DN: ")));
        }
        char[] cArr = c0tm.A01;
        char c = cArr[i2];
        if (c != ' ' && c != '%' && c != '\\' && c != '_' && c != '\"' && c != '#') {
            switch (c) {
                default:
                    switch (c) {
                        case ';':
                        case '<':
                        case IconCompat.KEY_SHADOW_ALPHA /* 61 */:
                        case Elf64_Ehdr.e_shstrndx /* 62 */:
                            break;
                        default:
                            int A01 = A01(c0tm, i2);
                            int i4 = i2 + 1;
                            c0tm.A00 = i4;
                            if (A01 >= 128) {
                                if (A01 < 192 || A01 > 247) {
                                    return '?';
                                }
                                if (A01 <= 223) {
                                    A01 &= 31;
                                    i = 1;
                                } else if (A01 <= 239) {
                                    i = 2;
                                    A01 &= 15;
                                } else {
                                    i = 3;
                                    A01 &= 7;
                                }
                                int i5 = 0;
                                do {
                                    int i6 = i4 + 1;
                                    c0tm.A00 = i6;
                                    if (i6 == i3 || cArr[i6] != '\\') {
                                        return '?';
                                    }
                                    int i7 = i6 + 1;
                                    c0tm.A00 = i7;
                                    int A012 = A01(c0tm, i7);
                                    i4 = i7 + 1;
                                    c0tm.A00 = i4;
                                    if ((A012 & 192) != 128) {
                                        return '?';
                                    }
                                    A01 = (A01 << 6) + (A012 & 63);
                                    i5++;
                                } while (i5 < i);
                            }
                            return (char) A01;
                    }
                case '*':
                case MotionEventCompat.AXIS_GENERIC_12 /* 43 */:
                case ',':
                    return c;
            }
        }
        return c;
    }

    public static int A01(C0tm c0tm, int i) {
        char[] cArr;
        char c;
        int i2;
        int i3;
        int i4 = i + 1;
        if (i4 < c0tm.A02 && (c = (cArr = c0tm.A01)[i]) >= '0') {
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
        throw AnonymousClass000.A0Z(AnonymousClass000.A0k(c0tm.A03, AnonymousClass000.A0n("Malformed DN: ")));
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0047, code lost:
    
        if (r2 != r8) goto L65;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A02(X.C0tm r10) {
        /*
        L0:
            int r5 = r10.A00
            int r8 = r10.A02
            r7 = 32
            if (r5 >= r8) goto L13
            char[] r0 = r10.A01
            char r0 = r0[r5]
            if (r0 != r7) goto L13
            int r0 = r5 + 1
            r10.A00 = r0
            goto L0
        L13:
            if (r5 != r8) goto L17
            r1 = 0
            return r1
        L17:
            r0 = r5
            int r4 = r5 + 1
        L1a:
            r10.A00 = r4
            r2 = r4
            r9 = 61
            if (r4 >= r8) goto L2c
            char[] r1 = r10.A01
            char r1 = r1[r4]
            if (r1 == r9) goto L2c
            if (r1 == r7) goto L2c
            int r4 = r4 + 1
            goto L1a
        L2c:
            java.lang.String r6 = "Unexpected end of DN: "
            if (r4 >= r8) goto L8c
            char[] r3 = r10.A01
            char r1 = r3[r4]
            if (r1 != r7) goto L49
        L36:
            if (r2 >= r8) goto L43
            char r1 = r3[r2]
            if (r1 == r9) goto L43
            if (r1 != r7) goto L43
            int r2 = r2 + 1
            r10.A00 = r2
            goto L36
        L43:
            char r1 = r3[r2]
            if (r1 != r9) goto L8c
            if (r2 == r8) goto L8c
        L49:
            int r2 = r2 + 1
            r10.A00 = r2
            if (r2 >= r8) goto L54
            char r1 = r3[r2]
            if (r1 != r7) goto L54
            goto L49
        L54:
            int r2 = r4 - r5
            r1 = 4
            if (r2 <= r1) goto L85
            int r1 = r5 + 3
            char r2 = r3[r1]
            r1 = 46
            if (r2 != r1) goto L85
            char r2 = r3[r5]
            r1 = 79
            if (r2 == r1) goto L6b
            r1 = 111(0x6f, float:1.56E-43)
            if (r2 != r1) goto L85
        L6b:
            int r1 = r5 + 1
            char r2 = r3[r1]
            r1 = 73
            if (r2 == r1) goto L77
            r1 = 105(0x69, float:1.47E-43)
            if (r2 != r1) goto L85
        L77:
            int r1 = r5 + 2
            char r2 = r3[r1]
            r1 = 68
            if (r2 == r1) goto L83
            r1 = 100
            if (r2 != r1) goto L85
        L83:
            int r0 = r5 + 4
        L85:
            int r4 = r4 - r0
            java.lang.String r1 = new java.lang.String
            r1.<init>(r3, r0, r4)
            return r1
        L8c:
            java.lang.String r1 = r10.A03
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r6)
            java.lang.String r0 = X.AnonymousClass000.A0k(r1, r0)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0tm.A02(X.0tm):java.lang.String");
    }

    public C0tm(X500Principal x500Principal) {
        String name = x500Principal.getName("RFC2253");
        this.A03 = name;
        this.A02 = name.length();
        this.A01 = name.toCharArray();
    }
}
