package okhttp3.internal.http;

import kotlin.AnonymousClass001;
import okhttp3.Protocol;
import okhttp3.Response;

/* loaded from: classes.dex */
public final class StatusLine {
    public static final int HTTP_CONTINUE = 100;
    public static final int HTTP_PERM_REDIRECT = 308;
    public static final int HTTP_TEMP_REDIRECT = 307;
    public final int code;
    public final String message;
    public final Protocol protocol;

    public static StatusLine get(Response response) {
        return new StatusLine(response.protocol, response.code, response.message);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0042 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static okhttp3.internal.http.StatusLine parse(java.lang.String r8) throws java.io.IOException {
        /*
            java.lang.String r0 = "HTTP/1."
            boolean r0 = r8.startsWith(r0)
            r6 = 32
            r7 = 9
            java.lang.String r5 = "Unexpected status line: "
            if (r0 == 0) goto L36
            int r0 = r8.length()
            if (r0 < r7) goto L67
            r0 = 8
            char r0 = r8.charAt(r0)
            if (r0 != r6) goto L67
            r0 = 7
            char r0 = r8.charAt(r0)
            int r1 = r0 + (-48)
            if (r1 != 0) goto L30
            okhttp3.Protocol r4 = okhttp3.Protocol.HTTP_1_0
        L27:
            int r3 = r8.length()
            int r1 = r7 + 3
            if (r3 < r1) goto L67
            goto L42
        L30:
            r0 = 1
            if (r1 != r0) goto L67
            okhttp3.Protocol r4 = okhttp3.Protocol.HTTP_1_1
            goto L27
        L36:
            java.lang.String r0 = "ICY "
            boolean r0 = r8.startsWith(r0)
            if (r0 == 0) goto L67
            okhttp3.Protocol r4 = okhttp3.Protocol.HTTP_1_0
            r7 = 4
            goto L27
        L42:
            java.lang.String r0 = r8.substring(r7, r1)     // Catch: java.lang.NumberFormatException -> L62
            int r2 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L62
            if (r3 <= r1) goto L4d
            goto L50
        L4d:
            java.lang.String r1 = ""
            goto L5c
        L50:
            char r0 = r8.charAt(r1)
            if (r0 != r6) goto L67
            int r0 = r7 + 4
            java.lang.String r1 = r8.substring(r0)
        L5c:
            okhttp3.internal.http.StatusLine r0 = new okhttp3.internal.http.StatusLine
            r0.<init>(r4, r2, r1)
            return r0
        L62:
            java.net.ProtocolException r0 = kotlin.C03K.A0J(r5, r8)
            throw r0
        L67:
            java.net.ProtocolException r0 = kotlin.C03K.A0J(r5, r8)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http.StatusLine.parse(java.lang.String):okhttp3.internal.http.StatusLine");
    }

    public StatusLine(Protocol protocol, int i, String str) {
        this.protocol = protocol;
        this.code = i;
        this.message = str;
    }

    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.protocol == Protocol.HTTP_1_0 ? "HTTP/1.0" : "HTTP/1.1");
        A0g.append(' ');
        A0g.append(this.code);
        String str = this.message;
        if (str != null) {
            A0g.append(' ');
            A0g.append(str);
        }
        return A0g.toString();
    }
}
