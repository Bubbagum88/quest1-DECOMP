package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
class OVRAuth$5 extends AuthTaskReceiver<AuthFetchFbInfoForAccountLinkingResult, AuthFetchFbInfoForAccountLinkingError> {
    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthFetchFbInfoForAccountLinkingResult createResultFromBundle(Bundle bundle) {
        return new AuthFetchFbInfoForAccountLinkingResult(bundle);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthFetchFbInfoForAccountLinkingError createErrorFromBundle(Bundle bundle) {
        return new AuthFetchFbInfoForAccountLinkingError(bundle);
    }
}
