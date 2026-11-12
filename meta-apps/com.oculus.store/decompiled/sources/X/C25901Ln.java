package X;

import com.facebook.common.time.RealtimeSinceBootClock;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* renamed from: X.1Ln, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25901Ln extends AbstractC40291vF<C25951Ls> {
    public int A00;
    public final C1ZD A01;
    public final ExecutorService A02;

    public C25901Ln(int i) {
        RealtimeSinceBootClock realtimeSinceBootClock = RealtimeSinceBootClock.A00;
        this.A02 = Executors.newFixedThreadPool(3);
        this.A01 = realtimeSinceBootClock;
        this.A00 = 30000;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.net.HttpURLConnection A00(android.net.Uri r5, X.C25901Ln r6, int r7) throws java.io.IOException {
        /*
            android.net.Uri r0 = X.AbstractC19160uP.A00
            java.lang.String r1 = r5.toString()     // Catch: java.net.MalformedURLException -> L9b
            java.net.URL r0 = new java.net.URL     // Catch: java.net.MalformedURLException -> L9b
            r0.<init>(r1)     // Catch: java.net.MalformedURLException -> L9b
            java.net.URLConnection r2 = r0.openConnection()
            java.net.HttpURLConnection r2 = (java.net.HttpURLConnection) r2
            int r0 = r6.A00
            r2.setConnectTimeout(r0)
            int r4 = r2.getResponseCode()
            r0 = 200(0xc8, float:2.8E-43)
            if (r4 < r0) goto L23
            r1 = 300(0x12c, float:4.2E-43)
            r0 = 1
            if (r4 < r1) goto L24
        L23:
            r0 = 0
        L24:
            if (r0 == 0) goto L27
            return r2
        L27:
            r0 = 307(0x133, float:4.3E-43)
            if (r4 == r0) goto L5f
            r0 = 308(0x134, float:4.32E-43)
            if (r4 == r0) goto L5f
            switch(r4) {
                case 300: goto L5f;
                case 301: goto L5f;
                case 302: goto L5f;
                case 303: goto L5f;
                default: goto L32;
            }
        L32:
            r0 = 0
        L33:
            r3 = 1
            if (r0 == 0) goto L85
            java.lang.String r0 = "Location"
            java.lang.String r0 = r2.getHeaderField(r0)
            r2.disconnect()
            if (r0 != 0) goto L5a
            r2 = 0
        L42:
            java.lang.String r1 = r5.getScheme()
            if (r7 <= 0) goto L61
            if (r2 == 0) goto L7a
            java.lang.String r0 = r2.getScheme()
            boolean r0 = X.C2BI.A00(r0, r1)
            if (r0 != 0) goto L7a
            int r7 = r7 - r3
            java.net.HttpURLConnection r0 = A00(r2, r6, r7)
            return r0
        L5a:
            android.net.Uri r2 = android.net.Uri.parse(r0)
            goto L42
        L5f:
            r0 = 1
            goto L33
        L61:
            if (r7 != 0) goto L7a
            java.lang.String r0 = r5.toString()
            java.lang.Object[] r2 = new java.lang.Object[]{r0}
            java.lang.String r1 = "URL %s follows too many redirects"
        L6d:
            java.util.Locale r0 = java.util.Locale.getDefault()
            java.lang.String r0 = java.lang.String.format(r0, r1, r2)
            java.io.IOException r0 = X.AnonymousClass000.A0T(r0)
            throw r0
        L7a:
            java.lang.String r0 = r5.toString()
            java.lang.Object[] r2 = X.AnonymousClass001.A1Z(r0, r4)
            java.lang.String r1 = "URL %s returned %d without a valid redirect"
            goto L6d
        L85:
            r2.disconnect()
            java.lang.String r0 = r5.toString()
            java.lang.Object[] r1 = X.AnonymousClass001.A1Z(r0, r4)
            java.lang.String r0 = "Image URL %s returned HTTP code %d"
            java.lang.String r0 = java.lang.String.format(r0, r1)
            java.io.IOException r0 = X.AnonymousClass000.A0T(r0)
            throw r0
        L9b:
            r0 = move-exception
            java.lang.RuntimeException r0 = X.AnonymousClass000.A0f(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C25901Ln.A00(android.net.Uri, X.1Ln, int):java.net.HttpURLConnection");
    }

    public C25901Ln() {
        RealtimeSinceBootClock realtimeSinceBootClock = RealtimeSinceBootClock.A00;
        this.A02 = Executors.newFixedThreadPool(3);
        this.A01 = realtimeSinceBootClock;
    }
}
