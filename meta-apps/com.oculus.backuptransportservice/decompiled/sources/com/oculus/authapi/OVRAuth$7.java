package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
class OVRAuth$7 extends AuthTaskReceiver<AuthCredentials, AuthError> {
    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthCredentials createResultFromBundle(Bundle bundle) {
        return new AuthCredentials(bundle);
    }
}
