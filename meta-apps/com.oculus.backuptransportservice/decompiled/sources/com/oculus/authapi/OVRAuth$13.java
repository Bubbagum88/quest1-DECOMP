package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
class OVRAuth$13 extends AuthTaskReceiver<AuthVerifyLoginForAccountLinkingResult, AuthLoginError> {
    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthVerifyLoginForAccountLinkingResult createResultFromBundle(Bundle bundle) {
        return new AuthVerifyLoginForAccountLinkingResult(bundle);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthLoginError createErrorFromBundle(Bundle bundle) {
        return new AuthLoginError(bundle);
    }
}
