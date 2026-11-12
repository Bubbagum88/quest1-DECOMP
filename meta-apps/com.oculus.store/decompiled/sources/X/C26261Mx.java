package X;

import java.net.ProtocolException;

/* renamed from: X.1Mx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26261Mx {
    public final int A00;
    public final String A01;
    public final C1N8 A02;

    public C26261Mx(String str, C1N8 c1n8, int i) {
        this.A02 = c1n8;
        this.A00 = i;
        this.A01 = str;
    }

    public static C26261Mx A00(String str) throws ProtocolException, NumberFormatException {
        C1N8 c1n8;
        int i;
        String strSubstring;
        if (str.startsWith("HTTP/1.")) {
            i = 9;
            if (str.length() < 9 || str.charAt(8) != ' ') {
                throw new ProtocolException(AbstractC10410d4.A0G("Unexpected status line: ", str));
            }
            int iCharAt = str.charAt(7) - '0';
            if (iCharAt == 0) {
                c1n8 = C1N8.HTTP_1_0;
            } else {
                if (iCharAt != 1) {
                    throw new ProtocolException(AbstractC10410d4.A0G("Unexpected status line: ", str));
                }
                c1n8 = C1N8.HTTP_1_1;
            }
        } else {
            if (!str.startsWith("ICY ")) {
                throw new ProtocolException(AbstractC10410d4.A0G("Unexpected status line: ", str));
            }
            c1n8 = C1N8.HTTP_1_0;
            i = 4;
        }
        int length = str.length();
        int i2 = i + 3;
        if (length < i2) {
            throw new ProtocolException(AbstractC10410d4.A0G("Unexpected status line: ", str));
        }
        try {
            int i3 = Integer.parseInt(str.substring(i, i2));
            if (length <= i2) {
                strSubstring = "";
            } else {
                if (str.charAt(i2) != ' ') {
                    throw new ProtocolException(AbstractC10410d4.A0G("Unexpected status line: ", str));
                }
                strSubstring = str.substring(i + 4);
            }
            return new C26261Mx(strSubstring, c1n8, i3);
        } catch (NumberFormatException unused) {
            throw new ProtocolException(AbstractC10410d4.A0G("Unexpected status line: ", str));
        }
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A02 == C1N8.HTTP_1_0 ? "HTTP/1.0" : "HTTP/1.1");
        sbA0l.append(' ');
        sbA0l.append(this.A00);
        String str = this.A01;
        if (str != null) {
            sbA0l.append(' ');
            sbA0l.append(str);
        }
        return sbA0l.toString();
    }
}
