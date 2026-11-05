package com.oculus.auth.authenticator.oculus;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.google.common.base.Verify;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class OculusAuthenticatorService extends Service {
    public static final String TAG = "OculusAuthenticatorService";

    @Nullable
    public OculusAuthenticator mAuthenticator;

    @Override // android.app.Service
    public void onDestroy() {
        this.mAuthenticator = null;
    }

    @Override // android.app.Service
    public void onCreate() {
        this.mAuthenticator = new OculusAuthenticator(this);
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        if (!"android.accounts.AccountAuthenticator".equals(intent.getAction())) {
            return null;
        }
        OculusAuthenticator oculusAuthenticator = this.mAuthenticator;
        Verify.verifyNotNull(oculusAuthenticator);
        return oculusAuthenticator.getIBinder();
    }
}
