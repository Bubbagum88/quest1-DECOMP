package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
class OVRAuth$4 extends AuthTaskReceiver<Void, AuthLoginWithFbAuthError> {
    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public Void createResultFromBundle(Bundle bundle) {
        return null;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthLoginWithFbAuthError createErrorFromBundle(Bundle bundle) {
        return new AuthLoginWithFbAuthError(bundle);
    }
}
