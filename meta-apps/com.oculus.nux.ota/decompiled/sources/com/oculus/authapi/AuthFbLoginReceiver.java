package com.oculus.authapi;

import android.os.Bundle;
import android.os.Handler;

/* loaded from: classes.dex */
final class AuthFbLoginReceiver extends AuthTaskReceiver<AuthFbLoginResult, AuthError> {
    AuthFbLoginReceiver(AuthResultCallback<AuthFbLoginResult, AuthError> authResultCallback, Handler handler) {
        super(authResultCallback, handler);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthFbLoginResult createResultFromBundle(Bundle bundle) throws AuthError {
        return new AuthFbLoginResult(bundle);
    }
}
