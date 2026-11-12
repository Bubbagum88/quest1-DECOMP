package com.facebook.analytics2.uploader.okhttp3;

import X.C12470gv;
import X.C18U;

/* loaded from: classes.dex */
public abstract class OkHttp3AnalyticsUploader implements C18U {
    public static final C12470gv A01 = C12470gv.A00("application/x-www-form-urlencoded");
    public String A00;

    /* JADX WARN: Removed duplicated region for block: B:31:0x00d9  */
    @Override // X.C18U
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AO3(X.C18f r8, X.C18O r9, X.C235818b r10) throws java.io.IOException {
        /*
            r7 = this;
            X.17s r2 = r10.A00
            X.1K4 r6 = new X.1K4
            r6.<init>()
            java.lang.String r1 = "User-Agent"
            r5 = r7
            com.facebook.catalyst.modules.analytics.ReactNativeAnalyticsUploader r5 = (com.facebook.catalyst.modules.analytics.ReactNativeAnalyticsUploader) r5
            android.content.Context r3 = r5.A00
            r4 = 0
            X.C12060fs.A0P(r3, r4)
            java.lang.String r0 = "http.agent"
            java.lang.String r0 = java.lang.System.getProperty(r0)
            java.lang.String r0 = X.C15240mH.A00(r3, r0)
            r6.A03(r1, r0)
            java.lang.String r1 = "fb_api_req_friendly_name"
            java.lang.String r0 = "sendAnalyticsLog"
            r6.A03(r1, r0)
            java.lang.String r1 = "fb_api_caller_class"
            java.lang.String r0 = r7.A00
            if (r0 != 0) goto L36
            java.lang.Class r0 = r7.getClass()
            java.lang.String r0 = r0.getName()
            r7.A00 = r0
        L36:
            r6.A03(r1, r0)
            java.lang.String r1 = X.AbstractC20660xL.A00(r3)
            X.17L r0 = new X.17L
            r0.<init>(r2, r1)
            X.1KG r3 = new X.1KG
            r3.<init>(r0)
            java.lang.String r1 = "Content-Encoding"
            java.lang.String r0 = "gzip"
            r6.A03(r1, r0)
            X.1K0 r2 = new X.1K0
            r2.<init>()
            java.lang.String r0 = "https://graph.facebook.com/logging_client_events"
            r2.A02(r0)
            java.lang.Class<java.lang.Object> r1 = java.lang.Object.class
            java.util.Map<java.lang.Class<?>, java.lang.Object> r0 = r2.A01
            r0.remove(r1)
            X.1K1 r0 = new X.1K1
            r0.<init>(r6)
            X.1K4 r0 = r0.A05()
            r2.A02 = r0
            java.lang.String r0 = "POST"
            r2.A03(r0, r3)
            X.1K2 r1 = r2.A01()
            X.1M2 r0 = r5.A01     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            X.1M4 r0 = X.C1M4.A00(r0, r1, r4)     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            X.1MK r0 = r0.A01()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            int r2 = r0.A00     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            X.1K6 r0 = r0.A0B     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            X.1Mt r0 = r0.A04()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            java.io.InputStream r3 = r0.AB9()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            java.lang.String r1 = "Unexpected HTTP code "
            r0 = 200(0xc8, float:2.8E-43)
            if (r2 != r0) goto L9a
            X.18Z r1 = r9.A00     // Catch: java.io.IOException -> La4 java.lang.Throwable -> Lb9
            r1.ACW()     // Catch: java.io.IOException -> La4 java.lang.Throwable -> Lb9
            X.18Y r0 = r9.A01     // Catch: java.io.IOException -> La4 java.lang.Throwable -> Lb9
            r0.onSuccess()     // Catch: java.io.IOException -> La4 java.lang.Throwable -> Lb9
            goto Lac
        L9a:
            java.lang.String r1 = X.AbstractC10410d4.A0C(r1, r2)     // Catch: java.io.IOException -> La4 java.lang.Throwable -> Lb9
            X.18X r0 = new X.18X     // Catch: java.io.IOException -> La4 java.lang.Throwable -> Lb9
            r0.<init>(r2, r1)     // Catch: java.io.IOException -> La4 java.lang.Throwable -> Lb9
            throw r0     // Catch: java.io.IOException -> La4 java.lang.Throwable -> Lb9
        La4:
            r1 = move-exception
            X.18Y r0 = r9.A01     // Catch: java.lang.Throwable -> Lb9
            r0.AEP(r1)     // Catch: java.lang.Throwable -> Lb9
            X.18Z r1 = r9.A00     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
        Lac:
            boolean r0 = r1.AAm()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            if (r0 == 0) goto Lb5
            r1.unlock()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
        Lb5:
            r3.close()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            return
        Lb9:
            r2 = move-exception
            X.18Z r1 = r9.A00     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            boolean r0 = r1.AAm()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            if (r0 == 0) goto Lc5
            r1.unlock()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
        Lc5:
            r3.close()     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
            throw r2     // Catch: java.io.IOException -> Lc9 java.util.NoSuchElementException -> Lcb
        Lc9:
            r2 = move-exception
            goto Ld1
        Lcb:
            r0 = move-exception
            java.io.IOException r2 = new java.io.IOException
            r2.<init>(r0)
        Ld1:
            X.18Z r1 = r9.A00
            boolean r0 = r1.AAm()
            if (r0 == 0) goto Ldc
            r1.unlock()
        Ldc:
            X.18Y r0 = r9.A01
            r0.AEP(r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.analytics2.uploader.okhttp3.OkHttp3AnalyticsUploader.AO3(X.18f, X.18O, X.18b):void");
    }
}
