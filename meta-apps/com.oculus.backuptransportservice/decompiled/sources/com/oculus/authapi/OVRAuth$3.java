package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
class OVRAuth$3 extends AuthTaskReceiver<AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult, AuthLoginError> {
    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult createResultFromBundle(Bundle bundle) {
        return new AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult(bundle);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthLoginError createErrorFromBundle(Bundle bundle) {
        return new AuthLoginError(bundle);
    }
}
