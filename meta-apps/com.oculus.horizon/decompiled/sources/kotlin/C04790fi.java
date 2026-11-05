package kotlin;

import java.io.IOException;
import java.net.ProtocolException;

/* renamed from: X.0fi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04790fi {
    public final int A00;
    public final String A01;
    public final C0fG A02;

    public static C04790fi A00(String str) throws NumberFormatException, IOException {
        C0fG c0fG;
        String strSubstring;
        int i = 9;
        if (str.startsWith("HTTP/1.")) {
            if (str.length() < 9 || str.charAt(8) != ' ') {
                throw new ProtocolException(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected status line: ")));
            }
            int iCharAt = str.charAt(7) - '0';
            if (iCharAt == 0) {
                c0fG = C0fG.HTTP_1_0;
            } else {
                if (iCharAt != 1) {
                    throw new ProtocolException(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected status line: ")));
                }
                c0fG = C0fG.HTTP_1_1;
            }
        } else {
            if (!str.startsWith("ICY ")) {
                throw new ProtocolException(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected status line: ")));
            }
            c0fG = C0fG.HTTP_1_0;
            i = 4;
        }
        int length = str.length();
        int i2 = i + 3;
        if (length < i2) {
            throw new ProtocolException(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected status line: ")));
        }
        try {
            int i3 = Integer.parseInt(str.substring(i, i2));
            if (length <= i2) {
                strSubstring = "";
            } else {
                if (str.charAt(i2) != ' ') {
                    throw new ProtocolException(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected status line: ")));
                }
                strSubstring = str.substring(i + 4);
            }
            return new C04790fi(strSubstring, c0fG, i3);
        } catch (NumberFormatException unused) {
            throw new ProtocolException(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected status line: ")));
        }
    }

    public C04790fi(String str, C0fG c0fG, int i) {
        this.A02 = c0fG;
        this.A00 = i;
        this.A01 = str;
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this.A02 == C0fG.HTTP_1_0 ? "HTTP/1.0" : "HTTP/1.1");
        sbA0b.append(' ');
        sbA0b.append(this.A00);
        String str = this.A01;
        if (str != null) {
            sbA0b.append(' ');
            sbA0b.append(str);
        }
        return sbA0b.toString();
    }
}
