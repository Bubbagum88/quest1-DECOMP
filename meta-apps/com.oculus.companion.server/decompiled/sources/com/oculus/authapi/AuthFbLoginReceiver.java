package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
final class AuthFbLoginReceiver extends AuthTaskReceiver<AuthFbLoginResult, AuthError> {
    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthFbLoginResult createResultFromBundle(Bundle bundle) throws AuthError {
        return new AuthFbLoginResult(bundle);
    }
}
