package com.oculus.store;

import X.AbstractC24991Gc;
import X.C12060fs;
import X.C2FA;
import X.InterfaceC17130qB;
import android.content.pm.PackageManager;
import android.content.res.Configuration;
import com.oculus.react.ReactActivity;

/* loaded from: classes.dex */
public class ContextualIAPActivity extends ReactActivity {
    public InterfaceC17130qB A00;

    @Override // com.oculus.react.ReactActivity, androidx.appcompat.app.AppCompatActivity, androidx.activity.ComponentActivity, android.app.Activity, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) throws PackageManager.NameNotFoundException {
        C12060fs.A0P(configuration, 0);
        super.onConfigurationChanged(configuration);
        if (((C2FA) A0A()).A02 != -100) {
            AbstractC24991Gc.A00(this);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:50:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    @Override // com.oculus.react.ReactActivity, androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onCreate(android.os.Bundle r8) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            r7 = this;
            android.content.Intent r1 = r7.getIntent()
            java.lang.String r0 = "theme_override"
            java.lang.String r1 = r1.getStringExtra(r0)
            java.lang.String r0 = "dark"
            boolean r0 = r0.equals(r1)
            r5 = 0
            if (r0 == 0) goto L52
            r0 = 2
        L14:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
        L18:
            java.lang.String r3 = "ContextualIAPActivity"
            if (r0 == 0) goto L34
            X.1GC r2 = r7.A0A()
            int r1 = r0.intValue()
            X.2FA r2 = (X.C2FA) r2
            int r0 = r2.A02
            if (r0 == r1) goto L34
            r2.A02 = r1
            boolean r0 = r2.A0R
            if (r0 == 0) goto L34
            r0 = 1
            X.C2FA.A0F(r2, r0, r0)
        L34:
            super.onCreate(r8)
            X.1WJ r1 = X.C11H.A01(r7)
            java.lang.String r0 = "oculus_store:enable_comet_prefetch"
            boolean r0 = r1.A0E(r0)
            if (r0 == 0) goto Lcc
            com.oculus.store.StoreAccessTokenState.A00()
            android.content.Intent r0 = r7.getIntent()
            java.lang.String r0 = r0.getDataString()
            if (r0 == 0) goto L64
            r6 = 0
            goto L5e
        L52:
            java.lang.String r0 = "light"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L5c
            r0 = 1
            goto L14
        L5c:
            r0 = r5
            goto L18
        L5e:
            android.net.Uri r6 = X.AbstractC05680Ns.A00(r0)     // Catch: java.lang.Throwable -> L62
        L62:
            if (r6 != 0) goto Laa
        L64:
            android.content.Intent r1 = r7.getIntent()
            java.lang.String r0 = "uri"
            java.lang.String r0 = r1.getStringExtra(r0)
            if (r0 == 0) goto L77
            r6 = 0
            android.net.Uri r6 = X.AbstractC05680Ns.A00(r0)     // Catch: java.lang.Throwable -> L75
        L75:
            if (r6 != 0) goto Laa
        L77:
            android.content.Intent r1 = r7.getIntent()
            java.lang.String r0 = "appId"
            java.lang.String r4 = r1.getStringExtra(r0)
            android.content.Intent r1 = r7.getIntent()
            java.lang.String r0 = "sku"
            java.lang.String r2 = r1.getStringExtra(r0)
            if (r4 == 0) goto La9
            int r0 = r4.length()
            if (r0 == 0) goto La9
            if (r2 == 0) goto La9
            int r0 = r2.length()
            if (r0 == 0) goto La9
            java.lang.String r1 = "/commerce/iap/create_order_sku/"
            java.lang.String r0 = "/"
            java.lang.String r0 = X.AbstractC10410d4.A0V(r1, r4, r0, r2)
            r6 = 0
            android.net.Uri r6 = X.AbstractC05680Ns.A00(r0)     // Catch: java.lang.Throwable -> Laa
            goto Laa
        La9:
            r6 = r5
        Laa:
            android.content.Context r4 = r7.getApplicationContext()
            X.1gH r2 = X.AbstractC32351gh.A00
            r1 = 21
            X.0rZ r0 = new X.0rZ
            r0.<init>(r1)
            X.0fh r3 = X.AbstractC17080q6.A00(r3, r2, r0)
            r0 = 23
            X.12k r2 = new X.12k
            r2.<init>(r4, r6, r5, r0)
            X.1fj r1 = X.C31781fj.A00
            java.lang.Integer r0 = X.C1VU.A00
            X.0qb r0 = X.AbstractC30911e2.A01(r0, r1, r2, r3)
            r7.A00 = r0
        Lcc:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.ContextualIAPActivity.onCreate(android.os.Bundle):void");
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
