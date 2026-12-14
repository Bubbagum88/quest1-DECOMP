package X;

import com.oculus.aidl.OVRServiceInterface;
import javax.security.auth.x500.X500Principal;

/* renamed from: X.0PS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PS {
    public int A00;
    public char[] A01;
    public final int A02;
    public final String A03;

    public static char A00(C0PS c0ps) {
        int i;
        int i2 = c0ps.A00 + 1;
        c0ps.A00 = i2;
        int i3 = c0ps.A02;
        if (i2 == i3) {
            throw AnonymousClass000.A0A(AnonymousClass000.A0G(c0ps.A03, AnonymousClass000.A0N("Unexpected end of DN: ")));
        }
        char[] cArr = c0ps.A01;
        char c = cArr[i2];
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
                            int A01 = A01(c0ps, i2);
                            int i4 = i2 + 1;
                            c0ps.A00 = i4;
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
                                    c0ps.A00 = i6;
                                    if (i6 == i3 || cArr[i6] != '\\') {
                                        return '?';
                                    }
                                    int i7 = i6 + 1;
                                    c0ps.A00 = i7;
                                    int A012 = A01(c0ps, i7);
                                    i4 = i7 + 1;
                                    c0ps.A00 = i4;
                                    if ((A012 & 192) != 128) {
                                        return '?';
                                    }
                                    A01 = (A01 << 6) + (A012 & 63);
                                    i5++;
                                } while (i5 < i);
                            }
                            return (char) A01;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_setRichPresence /* 42 */:
                case OVRServiceInterface.Stub.TRANSACTION_registerProcessToken /* 43 */:
                case OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                    return c;
            }
        }
        return c;
    }

    public static int A01(C0PS c0ps, int i) {
        char[] cArr;
        char c;
        int i2;
        int i3;
        int i4 = i + 1;
        if (i4 < c0ps.A02 && (c = (cArr = c0ps.A01)[i]) >= '0') {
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
        throw AnonymousClass000.A0A(AnonymousClass000.A0G(c0ps.A03, AnonymousClass000.A0N("Malformed DN: ")));
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0046, code lost:
    
        if (r1 != r8) goto L65;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A02(X.C0PS r9) {
        /*
        L0:
            int r4 = r9.A00
            int r8 = r9.A02
            r7 = 32
            if (r4 >= r8) goto L13
            char[] r0 = r9.A01
            char r0 = r0[r4]
            if (r0 != r7) goto L13
            int r0 = r4 + 1
            r9.A00 = r0
            goto L0
        L13:
            if (r4 != r8) goto L17
            r0 = 0
            return r0
        L17:
            int r3 = r4 + 1
        L19:
            r9.A00 = r3
            r1 = r3
            r6 = 61
            if (r3 >= r8) goto L2b
            char[] r0 = r9.A01
            char r0 = r0[r3]
            if (r0 == r6) goto L2b
            if (r0 == r7) goto L2b
            int r3 = r3 + 1
            goto L19
        L2b:
            java.lang.String r5 = "Unexpected end of DN: "
            if (r3 >= r8) goto L8b
            char[] r2 = r9.A01
            char r0 = r2[r3]
            if (r0 != r7) goto L48
        L35:
            if (r1 >= r8) goto L42
            char r0 = r2[r1]
            if (r0 == r6) goto L42
            if (r0 != r7) goto L42
            int r1 = r1 + 1
            r9.A00 = r1
            goto L35
        L42:
            char r0 = r2[r1]
            if (r0 != r6) goto L8b
            if (r1 == r8) goto L8b
        L48:
            int r1 = r1 + 1
            r9.A00 = r1
            if (r1 >= r8) goto L53
            char r0 = r2[r1]
            if (r0 != r7) goto L53
            goto L48
        L53:
            int r1 = r3 - r4
            r0 = 4
            if (r1 <= r0) goto L84
            int r0 = r4 + 3
            char r1 = r2[r0]
            r0 = 46
            if (r1 != r0) goto L84
            char r1 = r2[r4]
            r0 = 79
            if (r1 == r0) goto L6a
            r0 = 111(0x6f, float:1.56E-43)
            if (r1 != r0) goto L84
        L6a:
            int r0 = r4 + 1
            char r1 = r2[r0]
            r0 = 73
            if (r1 == r0) goto L76
            r0 = 105(0x69, float:1.47E-43)
            if (r1 != r0) goto L84
        L76:
            int r0 = r4 + 2
            char r1 = r2[r0]
            r0 = 68
            if (r1 == r0) goto L82
            r0 = 100
            if (r1 != r0) goto L84
        L82:
            int r4 = r4 + 4
        L84:
            int r3 = r3 - r4
            java.lang.String r0 = new java.lang.String
            r0.<init>(r2, r4, r3)
            return r0
        L8b:
            java.lang.String r1 = r9.A03
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0N(r5)
            java.lang.String r0 = X.AnonymousClass000.A0G(r1, r0)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0PS.A02(X.0PS):java.lang.String");
    }

    public C0PS(X500Principal x500Principal) {
        String name = x500Principal.getName("RFC2253");
        this.A03 = name;
        this.A02 = name.length();
        this.A01 = name.toCharArray();
    }
}
