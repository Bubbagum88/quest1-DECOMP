package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
class OVRAuth$16 extends AuthTaskReceiver<Boolean, AuthError> {
    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public Boolean createResultFromBundle(Bundle bundle) {
        return Boolean.valueOf(bundle.getBoolean("machine_approved"));
    }
}
