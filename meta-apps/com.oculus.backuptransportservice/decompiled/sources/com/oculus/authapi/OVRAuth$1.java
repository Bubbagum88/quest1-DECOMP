package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
class OVRAuth$1 extends AuthTaskReceiver<Void, AuthLoginError> {
    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public Void createResultFromBundle(Bundle bundle) {
        return null;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthLoginError createErrorFromBundle(Bundle bundle) {
        return new AuthLoginError(bundle);
    }
}
