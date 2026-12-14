package com.oculus.companion.gattble.phonenotifications.authentication;

import android.util.Log;
import com.oculus.companion.authentication.Authentication;
import com.oculus.companion.gattble.phonenotifications.NotificationPlatform;
import java.security.InvalidAlgorithmParameterException;

/* loaded from: classes.dex */
public class NotificationAuthenticationChannel {
    private static final String TAG = "NotificationAuthenticationChannel";
    private final Authentication mAuthenticationServer;
    private boolean mAuthenticationServerReady;
    private NotificationPlatform mPlatform;

    public NotificationAuthenticationChannel(NotificationPlatform notificationPlatform) {
        this.mPlatform = notificationPlatform;
        if (this.mPlatform.hasAuthentication()) {
            Authentication authentication = new Authentication();
            try {
                authentication.generateECDHKeysLS();
            } catch (InvalidAlgorithmParameterException e) {
                Log.e(TAG, "Unable to set up authentication.", e);
                authentication = null;
            }
            this.mAuthenticationServer = authentication;
        } else {
            this.mAuthenticationServer = null;
        }
        this.mAuthenticationServerReady = false;
    }

    public byte[] setRemotePublicKeyAndGetLocalPublicKey(byte[] bArr) {
        if (!this.mPlatform.hasAuthentication()) {
            throw new IllegalStateException("Setting keys for a platform without support.");
        }
        this.mAuthenticationServer.keyExchangeLS(bArr);
        this.mAuthenticationServerReady = true;
        return this.mAuthenticationServer.getPublickeyLS();
    }

    public boolean isReady() {
        return !this.mPlatform.hasAuthentication() || (this.mAuthenticationServer != null && this.mAuthenticationServerReady);
    }

    public byte[] decrypt(byte[] bArr) {
        return this.mPlatform.hasAuthentication() ? this.mAuthenticationServer.decryptLS(bArr) : bArr;
    }
}
