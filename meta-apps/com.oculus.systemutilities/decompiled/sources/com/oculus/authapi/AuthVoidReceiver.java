package com.oculus.authapi;

import android.os.Bundle;
import android.os.Handler;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
final class AuthVoidReceiver extends AuthTaskReceiver<Void, AuthError> {
    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public final Void createResultFromBundle(Bundle bundle) {
        return null;
    }

    AuthVoidReceiver(AuthResultCallback<Void, AuthError> authResultCallback, @Nullable Handler handler) {
        super(authResultCallback, handler);
    }
}
