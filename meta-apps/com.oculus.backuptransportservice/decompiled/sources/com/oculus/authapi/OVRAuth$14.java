package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
class OVRAuth$14 extends AuthTaskReceiver<AuthFbLoginResult, AuthFbLoginError> {
    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthFbLoginResult createResultFromBundle(Bundle bundle) throws AuthFbLoginError {
        try {
            return new AuthFbLoginResult(bundle);
        } catch (AuthError e) {
            throw new AuthFbLoginError(e);
        }
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthFbLoginError createErrorFromBundle(Bundle bundle) {
        return new AuthFbLoginError(bundle);
    }
}
