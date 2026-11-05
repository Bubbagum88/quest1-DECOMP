package com.oculus.auth.authenticator.facebook;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.google.common.base.Verify;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class FacebookAuthenticatorService extends Service {
    public static final String TAG = "FacebookAuthenticatorService";

    @Nullable
    public FacebookAuthenticator mAuthenticator;

    @Override // android.app.Service
    public void onDestroy() {
        this.mAuthenticator = null;
    }

    @Override // android.app.Service
    public void onCreate() {
        this.mAuthenticator = new FacebookAuthenticator(this);
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        if (!"android.accounts.AccountAuthenticator".equals(intent.getAction())) {
            return null;
        }
        FacebookAuthenticator facebookAuthenticator = this.mAuthenticator;
        Verify.verifyNotNull(facebookAuthenticator);
        return facebookAuthenticator.getIBinder();
    }
}
