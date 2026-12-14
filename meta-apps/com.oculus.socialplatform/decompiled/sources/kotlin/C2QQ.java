package kotlin;

import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.partyservice.PartyServiceManager;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2QQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2QQ extends C2QL<C2QT> {
    public int A00;
    public final C0OR A01;
    public final ExecutorService A02;

    public C2QQ(int i) {
        RealtimeSinceBootClock realtimeSinceBootClock = RealtimeSinceBootClock.A00;
        this.A02 = Executors.newFixedThreadPool(3);
        this.A01 = realtimeSinceBootClock;
        this.A00 = PartyServiceManager.ACCOUNT_MANAGER_AUTH_TIMEOUT_MS;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0019, code lost:
    
        if (r4 >= 300) goto L8;
     */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0063  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.net.HttpURLConnection A00(android.net.Uri r5, kotlin.C2QQ r6, int r7) throws java.io.IOException {
        /*
            if (r5 != 0) goto L1f
            r1 = 0
        L3:
            java.net.URLConnection r2 = r1.openConnection()
            java.net.HttpURLConnection r2 = (java.net.HttpURLConnection) r2
            int r0 = r6.A00
            r2.setConnectTimeout(r0)
            int r4 = r2.getResponseCode()
            r0 = 200(0xc8, float:2.8E-43)
            if (r4 < r0) goto L1b
            r1 = 300(0x12c, float:4.2E-43)
            r0 = 1
            if (r4 < r1) goto L1c
        L1b:
            r0 = 0
        L1c:
            if (r0 == 0) goto L29
            return r2
        L1f:
            java.lang.String r0 = r5.toString()     // Catch: java.net.MalformedURLException -> L99
            java.net.URL r1 = new java.net.URL     // Catch: java.net.MalformedURLException -> L99
            r1.<init>(r0)     // Catch: java.net.MalformedURLException -> L99
            goto L3
        L29:
            r0 = 307(0x133, float:4.3E-43)
            if (r4 == r0) goto L61
            r0 = 308(0x134, float:4.32E-43)
            if (r4 == r0) goto L61
            switch(r4) {
                case 300: goto L61;
                case 301: goto L61;
                case 302: goto L61;
                case 303: goto L61;
                default: goto L34;
            }     // Catch: java.net.MalformedURLException -> L99
        L34:
            r0 = 0
        L35:
            r3 = 1
            if (r0 == 0) goto L63
            java.lang.String r0 = "Location"
            java.lang.String r0 = r2.getHeaderField(r0)
            r2.disconnect()
            if (r0 != 0) goto L5c
            r2 = 0
        L44:
            java.lang.String r1 = r5.getScheme()
            if (r7 <= 0) goto L75
            if (r2 == 0) goto L8e
            java.lang.String r0 = r2.getScheme()
            boolean r0 = kotlin.C0Nn.A01(r0, r1)
            if (r0 != 0) goto L8e
            int r7 = r7 - r3
            java.net.HttpURLConnection r0 = A00(r2, r6, r7)
            return r0
        L5c:
            android.net.Uri r2 = android.net.Uri.parse(r0)
            goto L44
        L61:
            r0 = 1
            goto L35
        L63:
            r2.disconnect()
            java.lang.String r0 = r5.toString()
            java.lang.Object[] r1 = kotlin.AnonymousClass001.A1b(r0, r4)
            java.lang.String r0 = "Image URL %s returned HTTP code %d"
            java.lang.String r0 = java.lang.String.format(r0, r1)
            goto L89
        L75:
            if (r7 != 0) goto L8e
            java.lang.String r0 = r5.toString()
            java.lang.Object[] r2 = new java.lang.Object[]{r0}
            java.lang.String r1 = "URL %s follows too many redirects"
        L81:
            java.util.Locale r0 = java.util.Locale.getDefault()
            java.lang.String r0 = java.lang.String.format(r0, r1, r2)
        L89:
            java.io.IOException r0 = kotlin.AnonymousClass001.A0J(r0)
            throw r0
        L8e:
            java.lang.String r0 = r5.toString()
            java.lang.Object[] r2 = kotlin.AnonymousClass001.A1b(r0, r4)
            java.lang.String r1 = "URL %s returned %d without a valid redirect"
            goto L81
        L99:
            r0 = move-exception
            java.lang.RuntimeException r0 = kotlin.C1Gf.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2QQ.A00(android.net.Uri, X.2QQ, int):java.net.HttpURLConnection");
    }

    public C2QQ() {
        RealtimeSinceBootClock realtimeSinceBootClock = RealtimeSinceBootClock.A00;
        this.A02 = Executors.newFixedThreadPool(3);
        this.A01 = realtimeSinceBootClock;
    }
}
