package com.oculus.store;

import X.InterfaceC17130qB;
import com.oculus.react.ReactActivity;

/* loaded from: classes.dex */
public final class IAPActivity extends ReactActivity {
    public InterfaceC17130qB A00;

    /* JADX WARN: Removed duplicated region for block: B:14:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0024  */
    @Override // com.oculus.react.ReactActivity, androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onCreate(android.os.Bundle r8) {
        /*
            r7 = this;
            super.onCreate(r8)
            X.1WJ r1 = X.C11H.A01(r7)
            java.lang.String r0 = "oculus_store:enable_comet_prefetch"
            boolean r0 = r1.A0E(r0)
            if (r0 == 0) goto L8e
            com.oculus.store.StoreAccessTokenState.A00()
            android.content.Intent r0 = r7.getIntent()
            java.lang.String r0 = r0.getDataString()
            r5 = 0
            if (r0 == 0) goto L24
            r6 = 0
            android.net.Uri r6 = X.AbstractC05680Ns.A00(r0)     // Catch: java.lang.Throwable -> L22
        L22:
            if (r6 != 0) goto L6a
        L24:
            android.content.Intent r1 = r7.getIntent()
            java.lang.String r0 = "uri"
            java.lang.String r0 = r1.getStringExtra(r0)
            if (r0 == 0) goto L37
            r6 = 0
            android.net.Uri r6 = X.AbstractC05680Ns.A00(r0)     // Catch: java.lang.Throwable -> L35
        L35:
            if (r6 != 0) goto L6a
        L37:
            android.content.Intent r1 = r7.getIntent()
            java.lang.String r0 = "appId"
            java.lang.String r3 = r1.getStringExtra(r0)
            android.content.Intent r1 = r7.getIntent()
            java.lang.String r0 = "sku"
            java.lang.String r2 = r1.getStringExtra(r0)
            if (r3 == 0) goto L69
            int r0 = r3.length()
            if (r0 == 0) goto L69
            if (r2 == 0) goto L69
            int r0 = r2.length()
            if (r0 == 0) goto L69
            java.lang.String r1 = "/commerce/iap/create_order_sku/"
            java.lang.String r0 = "/"
            java.lang.String r0 = X.AbstractC10410d4.A0V(r1, r3, r0, r2)
            r6 = 0
            android.net.Uri r6 = X.AbstractC05680Ns.A00(r0)     // Catch: java.lang.Throwable -> L6a
            goto L6a
        L69:
            r6 = r5
        L6a:
            java.lang.String r3 = "IAPActivity"
            android.content.Context r4 = r7.getApplicationContext()
            X.1gH r2 = X.AbstractC32351gh.A00
            r1 = 21
            X.0rZ r0 = new X.0rZ
            r0.<init>(r1)
            X.0fh r3 = X.AbstractC17080q6.A00(r3, r2, r0)
            r0 = 24
            X.12k r2 = new X.12k
            r2.<init>(r4, r6, r5, r0)
            X.1fj r1 = X.C31781fj.A00
            java.lang.Integer r0 = X.C1VU.A00
            X.0qb r0 = X.AbstractC30911e2.A01(r0, r1, r2, r3)
            r7.A00 = r0
        L8e:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.IAPActivity.onCreate(android.os.Bundle):void");
    }

    @Override // com.oculus.react.ReactActivity, androidx.appcompat.app.AppCompatActivity, androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onDestroy() {
        InterfaceC17130qB interfaceC17130qB = this.A00;
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(null);
        }
        this.A00 = null;
        super.onDestroy();
    }
}
