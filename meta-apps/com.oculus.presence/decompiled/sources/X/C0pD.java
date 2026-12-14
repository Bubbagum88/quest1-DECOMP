package X;

import java.net.ProtocolException;

/* renamed from: X.0pD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pD {
    public final int A00;
    public final String A01;
    public final EnumC00900pj A02;

    public static C0pD A00(String str) {
        EnumC00900pj enumC00900pj;
        String str2;
        int i = 9;
        if (str.startsWith("HTTP/1.")) {
            if (str.length() < 9 || str.charAt(8) != ' ') {
                throw new ProtocolException(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unexpected status line: ")));
            }
            int charAt = str.charAt(7) - '0';
            if (charAt == 0) {
                enumC00900pj = EnumC00900pj.HTTP_1_0;
            } else {
                if (charAt != 1) {
                    throw new ProtocolException(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unexpected status line: ")));
                }
                enumC00900pj = EnumC00900pj.HTTP_1_1;
            }
        } else {
            if (!str.startsWith("ICY ")) {
                throw new ProtocolException(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unexpected status line: ")));
            }
            enumC00900pj = EnumC00900pj.HTTP_1_0;
            i = 4;
        }
        int length = str.length();
        int i2 = i + 3;
        if (length < i2) {
            throw new ProtocolException(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unexpected status line: ")));
        }
        try {
            int parseInt = Integer.parseInt(str.substring(i, i2));
            if (length <= i2) {
                str2 = "";
            } else {
                if (str.charAt(i2) != ' ') {
                    throw new ProtocolException(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unexpected status line: ")));
                }
                str2 = str.substring(i + 4);
            }
            return new C0pD(str2, enumC00900pj, parseInt);
        } catch (NumberFormatException unused) {
            throw new ProtocolException(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unexpected status line: ")));
        }
    }

    public C0pD(String str, EnumC00900pj enumC00900pj, int i) {
        this.A02 = enumC00900pj;
        this.A00 = i;
        this.A01 = str;
    }

    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(this.A02 == EnumC00900pj.HTTP_1_0 ? "HTTP/1.0" : "HTTP/1.1");
        A0z.append(' ');
        A0z.append(this.A00);
        String str = this.A01;
        if (str != null) {
            A0z.append(' ');
            A0z.append(str);
        }
        return A0z.toString();
    }
}
