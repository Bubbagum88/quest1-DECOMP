package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.net.ProtocolException;

/* renamed from: X.14k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C134914k {
    public final int A00;
    public final String A01;
    public final AnonymousClass153 A02;

    public static C134914k A00(String str) {
        AnonymousClass153 anonymousClass153;
        String str2;
        int i = 9;
        if (str.startsWith("HTTP/1.")) {
            if (str.length() < 9 || str.charAt(8) != ' ') {
                throw new ProtocolException(AnonymousClass002.A02("Unexpected status line: ", str));
            }
            int charAt = str.charAt(7) - '0';
            if (charAt == 0) {
                anonymousClass153 = AnonymousClass153.HTTP_1_0;
            } else {
                if (charAt != 1) {
                    throw new ProtocolException(AnonymousClass002.A02("Unexpected status line: ", str));
                }
                anonymousClass153 = AnonymousClass153.HTTP_1_1;
            }
        } else {
            if (!str.startsWith("ICY ")) {
                throw new ProtocolException(AnonymousClass002.A02("Unexpected status line: ", str));
            }
            anonymousClass153 = AnonymousClass153.HTTP_1_0;
            i = 4;
        }
        int length = str.length();
        int i2 = i + 3;
        if (length < i2) {
            throw new ProtocolException(AnonymousClass002.A02("Unexpected status line: ", str));
        }
        try {
            int parseInt = Integer.parseInt(str.substring(i, i2));
            if (length <= i2) {
                str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
            } else {
                if (str.charAt(i2) != ' ') {
                    throw new ProtocolException(AnonymousClass002.A02("Unexpected status line: ", str));
                }
                str2 = str.substring(i + 4);
            }
            return new C134914k(str2, anonymousClass153, parseInt);
        } catch (NumberFormatException unused) {
            throw new ProtocolException(AnonymousClass002.A02("Unexpected status line: ", str));
        }
    }

    public C134914k(String str, AnonymousClass153 anonymousClass153, int i) {
        this.A02 = anonymousClass153;
        this.A00 = i;
        this.A01 = str;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.A02 == AnonymousClass153.HTTP_1_0 ? "HTTP/1.0" : "HTTP/1.1");
        A0L.append(' ');
        A0L.append(this.A00);
        String str = this.A01;
        if (str != null) {
            A0L.append(' ');
            A0L.append(str);
        }
        return A0L.toString();
    }
}
